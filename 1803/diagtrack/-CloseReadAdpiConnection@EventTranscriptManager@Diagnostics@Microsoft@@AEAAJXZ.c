/*
 * XREFs of ?CloseReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AC878
 * Callers:
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AC74C (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?FinalizeDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AF420 (-FinalizeDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FinalizeStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AF85C (-FinalizeStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x1801B3E48 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::CloseReadAdpiConnection(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1616);
  v3 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1616));
  if ( v3 )
    std::_Throw_C_error(v3);
  Microsoft::Diagnostics::EventTranscriptManager::FinalizeDynamicReadStatements(this);
  Microsoft::Diagnostics::EventTranscriptManager::FinalizeStaticReadStatements(this);
  v4 = *((_QWORD *)this + 212);
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 6);
    if ( v5 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(v5 + 128))(v4);
      v7 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v6);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2871LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v7);
    }
    *((_QWORD *)this + 212) = 0LL;
  }
  v8 = _Mtx_unlock(v2);
  if ( v8 )
    std::_Throw_C_error(v8);
  return 0LL;
}
