/*
 * XREFs of wil::details::ScopeExitFn__lambda_f7e0bc673a0836f5088b58448748cb6e___::_ScopeExitFn__lambda_f7e0bc673a0836f5088b58448748cb6e___ @ 0x1801AAFC8
 * Callers:
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoTrimStore_::_1_::dtor$2 @ 0x1801AE34B (_Microsoft--Diagnostics--EventTranscriptManager--DoTrimStore_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::InitializeStore_::_1_::dtor$3 @ 0x1801B033C (_Microsoft--Diagnostics--EventTranscriptManager--InitializeStore_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PrePopulateProviderGroups_::_1_::dtor$6 @ 0x1801B1206 (_Microsoft--Diagnostics--EventTranscriptManager--PrePopulateProviderGroups_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::SetExistingStoreConfiguration_::_1_::dtor$0 @ 0x1801B357B (_Microsoft--Diagnostics--EventTranscriptManager--SetExistingStoreConfiguration_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::SetNewStoreConfiguration_::_1_::dtor$0 @ 0x1801B38BC (_Microsoft--Diagnostics--EventTranscriptManager--SetNewStoreConfiguration_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_f7e0bc673a0836f5088b58448748cb6e___::_ScopeExitFn__lambda_f7e0bc673a0836f5088b58448748cb6e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)a1 + 48LL) + 464LL))(**(_QWORD **)(a1 + 8));
  }
  return result;
}
