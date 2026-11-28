/*
 * XREFs of ?CloseReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802076A8
 * Callers:
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180207568 (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OpenReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020B7A4 (-OpenReadAdpiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?FinalizeDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18020A43C (-FinalizeDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FinalizeStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18020A8C4 (-FinalizeStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z @ 0x18020FBC8 (-VerifySqlCall@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::CloseReadAdpiConnection(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  int v4; // eax
  int v5; // eax
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1728);
  v3 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1728));
  if ( v3 )
    std::_Throw_C_error(v3);
  Microsoft::Diagnostics::EventTranscriptManager::FinalizeDynamicReadStatements(this);
  Microsoft::Diagnostics::EventTranscriptManager::FinalizeStaticReadStatements(this);
  v4 = _Mtx_unlock(v2);
  if ( v4 )
    std::_Throw_C_error(v4);
  v5 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1640));
  if ( v5 )
    std::_Throw_C_error(v5);
  v6 = *((_QWORD *)this + 215);
  if ( v6 )
  {
    v8 = *((_QWORD *)this + 7);
    if ( v8 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64))(v8 + 128))(v6);
      v10 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCall(this, v9);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3132LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v10);
    }
    *((_QWORD *)this + 215) = 0LL;
    v11 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1640));
    if ( v11 )
      std::_Throw_C_error(v11);
  }
  else
  {
    v7 = _Mtx_unlock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1640));
    if ( v7 )
      std::_Throw_C_error(v7);
  }
  return 0LL;
}
