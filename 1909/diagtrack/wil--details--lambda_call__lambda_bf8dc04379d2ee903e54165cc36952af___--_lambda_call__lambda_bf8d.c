/*
 * XREFs of wil::details::lambda_call__lambda_bf8dc04379d2ee903e54165cc36952af___::_lambda_call__lambda_bf8dc04379d2ee903e54165cc36952af___ @ 0x1802168C0
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore_::_1_::dtor$2 @ 0x18021AE31 (_Microsoft--Diagnostics--EventTranscriptManager--DoTrimStore_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::dtor$3 @ 0x1802203BD (_Microsoft--Diagnostics--EventTranscriptManager--InitializeStore_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrePopulateProviderGroups_::_1_::dtor$7 @ 0x1802218D8 (_Microsoft--Diagnostics--EventTranscriptManager--PrePopulateProviderGroups_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::SetExistingStoreConfiguration_::_1_::dtor$0 @ 0x1802259E8 (_Microsoft--Diagnostics--EventTranscriptManager--SetExistingStoreConfiguration_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::SetNewStoreConfiguration_::_1_::dtor$0 @ 0x180225DD0 (_Microsoft--Diagnostics--EventTranscriptManager--SetNewStoreConfiguration_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_bf8dc04379d2ee903e54165cc36952af___::_lambda_call__lambda_bf8dc04379d2ee903e54165cc36952af___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)a1 + 56LL) + 464LL))(**(_QWORD **)(a1 + 8));
  }
  return result;
}
