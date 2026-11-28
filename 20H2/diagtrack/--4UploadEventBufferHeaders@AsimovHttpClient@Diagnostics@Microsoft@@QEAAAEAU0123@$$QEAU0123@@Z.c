/*
 * XREFs of ??4UploadEventBufferHeaders@AsimovHttpClient@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1801721E4
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x180173650 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovHttpClient::UploadEventBufferHeaders::operator=(
        __int64 a1,
        __int64 a2)
{
  std::wstring::operator=(a1, a2);
  std::wstring::operator=(a1 + 32, a2 + 32);
  std::wstring::operator=(a1 + 64, a2 + 64);
  std::wstring::operator=(a1 + 96, a2 + 96);
  std::wstring::operator=(a1 + 128, a2 + 128);
  std::wstring::operator=(a1 + 160, a2 + 160);
  std::wstring::operator=(a1 + 192, a2 + 192);
  std::wstring::operator=(a1 + 224, a2 + 224);
  return a1;
}
