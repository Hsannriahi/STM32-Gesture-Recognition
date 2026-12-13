# Gesture recognition on STM32F407

![STM32F407](https://img.shields.io/badge/STM32F407-Cortex--M4-123D64) ![Sensor](https://img.shields.io/badge/LIS3DSH-SPI-007E83) ![X-CUBE-AI](https://img.shields.io/badge/X--CUBE--AI-9.0.0-145AA4) ![Keras](https://img.shields.io/badge/TensorFlow-Keras-CE5714)

We developed this embedded gesture classifier as a team project at the **École Nationale d’Ingénieurs de Tunis (ENIT)**. A neural network uses a single three-axis accelerometer reading to distinguish **forward, backward, left, right and stable**. The STM32 runs inference locally and sends the readings, class scores and predicted motion to a serial terminal.

| Recorded test accuracy | Trainable parameters | Weight storage | Activation buffer |
| --- | --- | --- | --- |
| **93.33%** (112/120) | **741** | **2,964 bytes** | **192 bytes** |

The test score comes from the original Keras experiment. Memory figures come from the [X-CUBE-AI generation report](firmware/X-CUBE-AI/App/network_generate_report.txt) and cover the network only.

## From acceleration to a prediction

```mermaid
flowchart TD
    A["LIS3DSH · X, Y, Z"] -->|SPI1| B["Calibrate and standardize each axis"]
    B --> C["STM32F407 · X-CUBE-AI inference"]
    C --> D["Five softmax scores"]
    D --> E["Select the highest score"]
    E --> F["USART2 · 115200 baud"]
```

The [firmware](firmware/Core/Src/main.c) configures the LIS3DSH for a 25 Hz output data rate and a ±4 g range. The application adds a one-second delay before inference, so the sensor rate differs from the prediction rate.

The [training notebook](training/gesture_recognition.ipynb) uses two ReLU layers with 32 and 16 units, 20% dropout after the first layer and a five-unit softmax output. Training used Adam at 0.001, batches of eight and 50 epochs. The deployment path goes from Keras to TensorFlow Lite and then to [generated C and weights](firmware/X-CUBE-AI/App).

## Test results

The original experiment used 600 labeled readings. It reserved 120 for testing and used 20% of the remaining 480 for validation. Each row below is the true class and each column is the prediction.

| Actual ↓ / Predicted → | Backward | Forward | Left | Right | Stable |
| --- | ---: | ---: | ---: | ---: | ---: |
| Backward | **23** | 0 | 0 | 0 | 0 |
| Forward | 0 | **26** | 0 | 0 | 0 |
| Left | 0 | 0 | **21** | 0 | 0 |
| Right | 0 | 0 | 0 | **24** | 1 |
| Stable | 1 | 0 | 0 | 6 | **18** |

Six of the eight errors were stable readings classified as right. Run the first two code cells of the notebook to reproduce this table from the [recorded predictions](training/test_predictions.csv) using the Python standard library.

## Build the firmware

1. Extract [STM32-dependencies.zip](firmware/STM32-dependencies.zip) directly into `firmware/`. The `Drivers/` and `Middlewares/` directories should sit alongside `Core/`.
2. Import `firmware/` as an existing STM32CubeIDE project named `accelerometer`. Build the Debug configuration with the supplied generated network. The project uses STM32CubeF4 1.28.1 and X-CUBE-AI 9.0.0.
3. On compatible STM32F407VG hardware, connect the LIS3DSH over SPI1 and monitor USART2 at 115200 baud, 8N1. See the [pin configuration](firmware/accelerometer.ioc).

**Check class order before interpreting UART output.** The original firmware labels indices 2 and 3 as RIGHT and LEFT. The notebook's LabelEncoder orders them as LEFT and RIGHT. Verify the mapping with known orientations and align the labels with the deployed model. The recorded test score does not establish accuracy on the board.

## Train and export

Install the [Python dependencies](training/requirements.txt) and place a file named `DATA.csv` in `training/`. Each row needs numeric `X`, `Y`, `Z` values and a lowercase `label` from the five classes above. Run the notebook to export `accelerometer.tflite` and `preprocessing.json`. Use the exported class order, means and scales when updating the firmware.

The raw training dataset and original standalone TFLite file are unavailable here. The generated weights are included. Regenerating the network requires a TFLite file.

## Credits

The [LIS3DSH driver](firmware/Core/Src/MY_LIS3DSH.c) is by Mohamed Yaqoob and carries a [GPLv3 notice](firmware/Core/GPL-3.0.txt). The ST components retain their [X-CUBE-AI terms](firmware/X-CUBE-AI/LICENSE.txt) and the license files included with the dependencies.
