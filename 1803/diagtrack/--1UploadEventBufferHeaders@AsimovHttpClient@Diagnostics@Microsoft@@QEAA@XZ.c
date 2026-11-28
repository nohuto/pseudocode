/*
 * XREFs of ??1UploadEventBufferHeaders@AsimovHttpClient@Diagnostics@Microsoft@@QEAA@XZ @ 0x180062B18
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@AEAVHeartBeat@23@@Z @ 0x180065D84 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::UploadBuffer_::_1_::dtor$10 @ 0x180066185 (_Microsoft--Diagnostics--AsimovUploadWorkItem--UploadBuffer_--_1_--dtor$10.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovHttpClient::UploadEventBufferHeaders::~UploadEventBufferHeaders(
        Microsoft::Diagnostics::AsimovHttpClient::UploadEventBufferHeaders *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 160);
  std::wstring::_Tidy_deallocate((__int64)this + 128);
  std::wstring::_Tidy_deallocate((__int64)this + 96);
  std::wstring::_Tidy_deallocate((__int64)this + 64);
  std::wstring::_Tidy_deallocate((__int64)this + 32);
  std::wstring::_Tidy_deallocate((__int64)this);
}
