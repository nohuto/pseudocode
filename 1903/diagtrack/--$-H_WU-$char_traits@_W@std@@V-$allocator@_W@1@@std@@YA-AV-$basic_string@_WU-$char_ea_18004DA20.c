/*
 * XREFs of ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x18004DA20
 * Callers:
 *     _lambda_b059956073497159fd0f31f208d301d0_::operator() @ 0x18001AF88 (_lambda_b059956073497159fd0f31f208d301d0_--operator().c)
 *     _lambda_ea79aead839df240fb52114d5a5cc7c6_::operator() @ 0x180050B6C (_lambda_ea79aead839df240fb52114d5a5cc7c6_--operator().c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180056E48 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x180060B14 (-HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEA.c)
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x180060EE0 (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     ?GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800698B8 (-GenerateClientVersionString@AsimovHttpClient@Diagnostics@Microsoft@@CA-AV-$basic_string@_WU-$ch.c)
 *     _lambda_4f24afa8f8ab957d6e06eabe7b1f9464_::operator() @ 0x18008A850 (_lambda_4f24afa8f8ab957d6e06eabe7b1f9464_--operator().c)
 *     _lambda_72c669464d8c6c40bcb34488ddf34d43_::operator() @ 0x18008AB58 (_lambda_72c669464d8c6c40bcb34488ddf34d43_--operator().c)
 *     _lambda_7a9b7b45bab98f9b4dfab05c5064c74b_::operator() @ 0x18008ADE0 (_lambda_7a9b7b45bab98f9b4dfab05c5064c74b_--operator().c)
 *     _lambda_a6103bf0fa617ab9fdfb183b2bc9b97c_::operator() @ 0x18008B06C (_lambda_a6103bf0fa617ab9fdfb183b2bc9b97c_--operator().c)
 *     _lambda_dd3e10ad22d1f8561eee7b1eebb1c790_::operator() @ 0x18008B2C8 (_lambda_dd3e10ad22d1f8561eee7b1eebb1c790_--operator().c)
 *     ?OnTransportError@Agent@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800BC2C0 (-OnTransportError@Agent@Diagnostics@Microsoft@@UEAAJJAEAV-$shared_ptr@VIoRequest@Diagnostics@Mic.c)
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18021F370 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x180054DE8 (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 */

__int64 std::operator+<wchar_t>(__int64 a1, __int64 a2, void *a3, ...)
{
  __int64 v3; // r9
  __int64 v5; // rax

  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)(a2 + 2 * v3) );
  v5 = std::wstring::insert(a3);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_OWORD *)a1 = *(_OWORD *)v5;
  *(_OWORD *)(a1 + 16) = *(_OWORD *)(v5 + 16);
  *(_QWORD *)(v5 + 16) = 0LL;
  *(_QWORD *)(v5 + 24) = 7LL;
  *(_WORD *)v5 = 0;
  return a1;
}
