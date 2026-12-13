/**
  ******************************************************************************
  * @file    network_data_params.c
  * @author  AST Embedded Analytics Research Platform
  * @date    Sat Dec 21 11:24:03 2024
  * @brief   AI Tool Automatic Code Generator for Embedded NN computing
  ******************************************************************************
  * Copyright (c) 2024 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  ******************************************************************************
  */

#include "network_data_params.h"


/**  Activations Section  ****************************************************/
ai_handle g_network_activations_table[1 + 2] = {
  AI_HANDLE_PTR(AI_MAGIC_MARKER),
  AI_HANDLE_PTR(NULL),
  AI_HANDLE_PTR(AI_MAGIC_MARKER),
};




/**  Weights Section  ********************************************************/
AI_ALIGNED(32)
const ai_u64 s_network_weights_array_u64[371] = {
  0x3f2455113f268243U, 0x3e56837b3db341ffU, 0xbea32cfe3f203a92U, 0xbf4aafb63f539285U,
  0xbeca31e43ef85e2aU, 0xbe7c6b15befa81deU, 0xbf5dc24f3f00ab98U, 0xbeb52373bd89a8acU,
  0x3ee83d0ebf5aa58cU, 0x3f297e623a7f5c88U, 0x3eeaf1103ec10ac6U, 0x3e4efae7bf4556b7U,
  0xbee21bf9bf018922U, 0x3f1375edbc2f6bf9U, 0xbd1910b3bdbef070U, 0xbf079398beb547fcU,
  0x3f1aa2813e72c206U, 0x3e541ccbbcf1c4faU, 0xbe4d086d3ec263a6U, 0x3ed004913df6f543U,
  0xbee47da13db6d421U, 0x3f0b8c57bf3fd4d6U, 0x3f17d0cd3bdc2490U, 0x3cd130e5be053853U,
  0xbeb25c153ed2d032U, 0x3e55b434be577b98U, 0xba26f01abe3c596cU, 0x3f2e64ff3e8421daU,
  0x3e2a6bb3bca81a3eU, 0x3d2bea6fbf186955U, 0xbf1757c6bf3986fcU, 0x3df0a93abe1b45ebU,
  0xbddb8cbd3f44bbabU, 0xbec1cb38bf1cd699U, 0xbee4b04abdec0decU, 0x3efc1693be4b5529U,
  0x3f17489abee17195U, 0x3f35cdc9be09e787U, 0x3f0325013ed98314U, 0xbf11ad2dbec3e7a6U,
  0xbeae17423ef011aaU, 0x3e8baa163ef46135U, 0xbf321c11bee3942fU, 0xbf1d37c3be5dd411U,
  0xbecc1f973ec59518U, 0x3f12f4883efe1de3U, 0x3f07f94d3e913b34U, 0x3e091781bf45a910U,
  0x3db261c93ebb42abU, 0x3def6a4b3e457f90U, 0x3e7973083e5c74beU, 0x3ce678633e17e51aU,
  0x3aaad6c1bd7375aaU, 0x3e6003433e422ee8U, 0xbcb70ce53e041afeU, 0xbd2715273ebacbecU,
  0x3b7176f43e25ef88U, 0xbdf397c93e8cdae1U, 0x3d250bcf3cd93ae0U, 0x3e262a4f3b8e9cf0U,
  0x3dbd827d3ea838c2U, 0x3e61cf6a3e8849deU, 0x3e6e10ec3d03882bU, 0x3eb84c353e4b471cU,
  0x3d586de93e9fa52bU, 0x3d45bb04bea30527U, 0xbec1bced3d8220ffU, 0x3e98f2d33e72fcafU,
  0xbe1ff57d3d8047adU, 0xbec6faa43e9594d4U, 0xbddb3116be9355baU, 0xbe8978633ea02a5cU,
  0xbc637b773e3157f6U, 0x3ecc0f633e838efcU, 0x3f1075ba3e28ecb0U, 0xbe91a8cf3e75c48fU,
  0xbe6d64703eb89eb2U, 0x3ede9c1f3e184d56U, 0x3e14c7853f10a3daU, 0xbe0d9d40be1ee3cbU,
  0x39f87d3b3d65d193U, 0xbe534449be5348c4U, 0x3d5192103daba811U, 0x3dd0ac8fbe40e6bcU,
  0xbe9c2cb4be3e19a0U, 0xbdfd8c2cbdbbaa4eU, 0x3e0753453ed59dbbU, 0xbe737dba3dfbd017U,
  0x3e068286be873364U, 0x3eac22483e84625aU, 0xbe0e4579bdaa8c7dU, 0x3c9cc0d7beb3c54bU,
  0xbe62bc65bcbc1360U, 0xbd4c326b3e235766U, 0x3d4095783e1dd8fcU, 0xbe3faebcbdd8bbd4U,
  0xbf58399dbeaf712cU, 0x3eab7b983f15ab67U, 0x3ec780753f06b831U, 0x3ee88021bf0df9d3U,
  0xbe45445e3e65dedcU, 0x3eda547c3eae5345U, 0xbf1316b83dcaa4c2U, 0xbe1a4350bded4e84U,
  0x3dea491b3ee7ad31U, 0x3f083affbf33d0e2U, 0x3d38ffa3bd7f892bU, 0xbe32dd58be895e31U,
  0xbd0c83fcbf13ddcaU, 0xbeddadbb3ed9d1c5U, 0xbf2760573a89200cU, 0x3d9ab70bba81256bU,
  0xbe1152b63f124e48U, 0xbe9b34013e87c2aaU, 0xbe0d66113afde218U, 0x3e950dbf3de59f39U,
  0x3ea0725fbf0733c5U, 0x3eed3a96bef4b87aU, 0x3ecec83d3f1e235fU, 0x3e43b94ebf4a9e7dU,
  0x3cf1befb3dcffa0eU, 0xbe13d0553eb9c193U, 0xbd74637dbf2f7fb5U, 0xbe988312bf2770c9U,
  0x3e105fb0befcda30U, 0xbe91584e3da6e55cU, 0xbe8a4498be89544cU, 0x3ef29ef93e5e297aU,
  0x3e3501693e50f3f7U, 0x3eb854f9bdb09c2aU, 0xbc7d46dabde56693U, 0xbeb92dd23f15fc08U,
  0xbdfc223b3e48da8dU, 0x3e803fd9be3c8231U, 0x3d934f38be4148d0U, 0x3dbaa02e3f0511c0U,
  0xbec5eb4bbe6387d4U, 0xbda9bf6c3f1d1ebcU, 0x3ed8f4d4bd20f2d3U, 0xbcde939abe229bfbU,
  0x3eaf69a93f11342dU, 0x3dd596a73e35ae69U, 0x3e9f65a9be32cdb1U, 0xbc39339f3f0d627fU,
  0xbf2c79b5be2f94eaU, 0x3ef947d83e9d3310U, 0x3eebe643bd8da3f6U, 0x3e883a753e2db8dbU,
  0xbe8f26a3be08dde0U, 0x3e6913ef3f3a3b9aU, 0x3c279f153e32313bU, 0xbe92bb573f4204c0U,
  0xbe1603aabd8c94bdU, 0xbe88d2d6bee7f2a3U, 0xbf06b4723e3a19ccU, 0x3f24aec23ecff0e1U,
  0xbe0c32ba3e093e50U, 0x3efe1b1a3f088b33U, 0xbe32868f3dad4fd8U, 0x3ec4cbc4bd5addebU,
  0x3e93dc5b3eade9d8U, 0x3eb8aeb1be19ff43U, 0xbe6f6b273d01e6f2U, 0xbde065453d9488bfU,
  0x3eaf456b3f1356a1U, 0x3e44a6833ce8baf9U, 0xbdc42c823db195e1U, 0x3da96eda3ec97d37U,
  0x3e5172033e4d0087U, 0xbea8485dbe597e21U, 0xbe1d5824bdcd4472U, 0x3eb455ba3f1f3365U,
  0xbe3faf953e3181e7U, 0x3e0b3f103e050519U, 0xbc43396abdfe85c7U, 0xbdee628f3eccd3eeU,
  0xbe6bd098be7d12b2U, 0x3f3555c23d03b366U, 0x3e8de7fb3e8b103eU, 0xbd97e906beb109afU,
  0x3e2e44ed3ec3f550U, 0xbeff9b253eb44b2aU, 0xbecdaedebe8351f1U, 0x3d6aa8e33e975811U,
  0x3dd8b61b3e72fa74U, 0x3ecb73e8becd128dU, 0x3bebf8773efb62a7U, 0x3e90a3193d539c86U,
  0xbed895b53e8b1bd5U, 0xbd051f253e118138U, 0xbda4e0c53f1b08d2U, 0xbe062583befc9c7aU,
  0xbe29550bbedeb570U, 0x3d47e841bf095d55U, 0x3ef1f43bbefbdf63U, 0xbf181b1d3ed7845bU,
  0xbc8d8e6c3e12bd0aU, 0xbee55f473ebd5c00U, 0xbe19d033bf021f27U, 0x3def0e433e17f967U,
  0xbef4c6fabed71ce6U, 0xbde19e4cbe29789cU, 0xbebe644b3f0fe258U, 0x3f00bf693cf32fc0U,
  0xbea46f043e0159f0U, 0x3ea2351d3ef59951U, 0x3f0926c83ec0c3f5U, 0xbf02efbebf07732fU,
  0x3e34f51c3e00dc90U, 0x3e70ec2c3e9d8f57U, 0x3e7984e93ebcad5aU, 0xbd2c6bc4be5d004fU,
  0xbe140547bd11442bU, 0x3ea76bc03e0bc83fU, 0xbe07c4483e16f328U, 0x3a055191bf46041fU,
  0x3ee02c023e17a582U, 0x3e528833becc79fcU, 0xbd2291ee3ed2740eU, 0x3e71e3203d95ebf5U,
  0xbe8bf80dbe20baa9U, 0xbec430df3eeb9064U, 0xbe9abb673efe45bfU, 0x3f1cd5043d83730dU,
  0x3e9c2c6d3f0acedaU, 0xbd577251be992e3bU, 0xbf52ceb3be8dea06U, 0xbf067f393e9da58cU,
  0xbe674ffdbcaf1496U, 0x3e6448c7bf36682bU, 0x3e89dfb1bed15f63U, 0xbe9331c93eeb8816U,
  0xbf0cb985bd9a9978U, 0x3e42d0293e1ffe2bU, 0x3ebfbdebb9d8df97U, 0xbe6a6ac63b8863cdU,
  0x3e3f7fb93e9c07f3U, 0x3e52563fbf1de854U, 0x3d3155fdbe1bce23U, 0xbeff3d9e3e358fafU,
  0x3e1848f13e30ae8cU, 0xbd949b483ef31057U, 0x3ed7f6ea3e62d893U, 0xbcf6302ebe26dc35U,
  0x3efa9a2e3d35527bU, 0x3ecc64da3ee9380dU, 0x3de34b0d3ef2cdefU, 0x3f04a7693e2d47ecU,
  0x3ea35b4f3dbdb3ccU, 0x3a94d34fbe97c872U, 0xbe0e1fa63ec000b0U, 0x3dabb0b23dc3dc5dU,
  0x3f0a46a2bec417aeU, 0xbc934ed33e48e114U, 0xbe75ce8bbeab57efU, 0x3e87a1cc3de054c5U,
  0xbe5e5bd5bf50f55fU, 0x3f06df3ebefb2be9U, 0x3d0de6c7bf2d0f15U, 0xbf242717be1a73faU,
  0xbea16e3f3d326d3fU, 0xbf543165babbc89cU, 0xbe625baabeb002c3U, 0xbe2c006e3f233a6dU,
  0x3e2d0ebebc714155U, 0xbd10a3d6be682e08U, 0xbc999c6a3f12ed8dU, 0x3eca09653f208c68U,
  0xbf3100863f055792U, 0x3ed177193e275d5dU, 0x3effda4a3d0d9b98U, 0xbe48d85fbdf9e88dU,
  0xbdb7c3fd3f5d99aeU, 0xbef11c693ed6b413U, 0xbdf0a64f3e50bc33U, 0x3d73a1bd3ec1da09U,
  0xbd6a4d13be86c880U, 0x3f04f368bd65361cU, 0x3df143f43f03193dU, 0x3b5245183e858ceaU,
  0xbd11d6b93f010ebaU, 0xbe7576f23efd6820U, 0x3f1584c5bd5d14f6U, 0x3d98e3bebf38e93dU,
  0x3ea69ebf3de88674U, 0x3e3eb9b4bd895e82U, 0xbdc7f102be5031b2U, 0x3d4aa8763f2b5392U,
  0xbf7187053efe4282U, 0xbf489cbdbd777f66U, 0x3dc941e6bc915c12U, 0x3c543b8b3ede9d01U,
  0x3da68e21bf177d4bU, 0x3c4970803ec50267U, 0xbf294bc13e6a9372U, 0xbe8711f83e4b1a95U,
  0x3e18bc07bdf87778U, 0xbe9d11e13f05b6f5U, 0xbe17be3abf20a2f4U, 0x3ed5e402bf3afe33U,
  0x3ed079cc3eb22ca4U, 0x3e6859313f011ce1U, 0xbf04058abed4dd0dU, 0xbdd8084b3eb78221U,
  0x3dcdfccdbdc9c68bU, 0x3f16ec3e3e28169dU, 0x3d72f3ef3e83a45bU, 0x3ef64de8bcb4d82fU,
  0x3ea4377e3e9bc324U, 0xbe00620a3ead3549U, 0x3f3cc5683eaaebe0U, 0x3dd0eb01bf46163bU,
  0x3f068ab23ee55a15U, 0x3f26148a3d37c013U, 0x3ee50bf33db323e7U, 0x3ca7ac893eb794e2U,
  0x3cbb5012be993da2U, 0xbee609ca3d60e024U, 0xbe8c4eb93f21cb48U, 0x3dd34d7bbe5e3353U,
  0xbd64345c3d4ddd0aU, 0x3e11b62f3db855c3U, 0x3e4b06003e82e478U, 0xbd219bb83e251c47U,
  0x3d9f2c3c3e7f1295U, 0x3e2b6bd13e01ab92U, 0x3e8d78043e765f07U, 0x3bdf42643e8dcf40U,
  0xbe954e313f4c77c6U, 0xbece14e4bf23e032U, 0xbf88ec2f3f3ba81cU, 0xbd66f32c3e035d1dU,
  0xbf816c88be668001U, 0xbf2010a03f838b95U, 0x3e8dfa58bd8d8640U, 0x3e77ae0c3de0469cU,
  0x3eabe7553e9899c5U, 0xbf08386a3f0ecda1U, 0x3ee489e6bf317e9eU, 0x3ef0cf69bee9b3c4U,
  0x3f3bc749be7f969aU, 0x3e33f4e63dd2e83fU, 0xbf74a0c1bec7f702U, 0x3f37edbebf5b907bU,
  0xbeddfcca3eb5e5ffU, 0xbe92c1cebf664e69U, 0x3f02c860bcd90ab0U, 0x3f3849453f2441c9U,
  0xbe3de80a3f54a380U, 0x3e23a10ebeea4f03U, 0xbf83d90a3f661778U, 0xbe377424bf50f05bU,
  0xbebb2c29bf54db73U, 0x3f233b14bebafc50U, 0xbf4691de3de8db58U, 0xbd880bae3f18f007U,
  0xbcdca09bbf00c48bU, 0x3f21866bbf5147efU, 0x3e80fcdfbeef910dU, 0x3ea12211be0b4489U,
  0xbeced5cdbeac38fdU, 0xbe18fb3fbe389a36U, 0x3f532e6f3dbd9e58U, 0xbf00ea753db5c344U,
  0xbea0acecbd2ba9b7U, 0x3e73c865bf8a6e26U, 0x3ecf753fbeb33f8cU, 0xbf390a533f405487U,
  0xbe14fa01bd6c0bd7U, 0x3d95842cbdb15c6fU, 0x3e1a32aaU,
};


ai_handle g_network_weights_table[1 + 2] = {
  AI_HANDLE_PTR(AI_MAGIC_MARKER),
  AI_HANDLE_PTR(s_network_weights_array_u64),
  AI_HANDLE_PTR(AI_MAGIC_MARKER),
};

