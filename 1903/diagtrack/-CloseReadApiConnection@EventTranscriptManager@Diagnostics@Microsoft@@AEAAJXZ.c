/*
 * XREFs of ?CloseReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180212F04
 * Callers:
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180212D78 (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021B834 (-OpenReadApiConnection@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?FinalizeDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180218980 (-FinalizeDynamicReadAnalyticsStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FinalizeDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180218B20 (-FinalizeDynamicReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FinalizeStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180219018 (-FinalizeStaticReadStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z @ 0x180221734 (-VerifySqlCallHelper@EventTranscriptManager@Diagnostics@Microsoft@@AEBAJHPEAUsqlite3@@@Z.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::CloseReadApiConnection(struct sqlite3 **this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  int v4; // eax
  int v5; // eax
  struct sqlite3 *v6; // rcx
  int v7; // eax
  struct sqlite3 *v9; // rax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (struct _Mtx_internal_imp_t *)(this + 246);
  v3 = _Mtx_lock((_Mtx_t)(this + 246));
  if ( v3 )
    std::_Throw_C_error(v3);
  Microsoft::Diagnostics::EventTranscriptManager::FinalizeDynamicReadStatements((Microsoft::Diagnostics::EventTranscriptManager *)this);
  Microsoft::Diagnostics::EventTranscriptManager::FinalizeStaticReadStatements((Microsoft::Diagnostics::EventTranscriptManager *)this);
  Microsoft::Diagnostics::EventTranscriptManager::FinalizeDynamicReadAnalyticsStatements((Microsoft::Diagnostics::EventTranscriptManager *)this);
  v4 = _Mtx_unlock(v2);
  if ( v4 )
    std::_Throw_C_error(v4);
  v5 = _Mtx_lock((_Mtx_t)(this + 235));
  if ( v5 )
    std::_Throw_C_error(v5);
  v6 = this[245];
  if ( v6 )
  {
    v9 = this[7];
    if ( v9 )
    {
      v10 = (*((__int64 (__fastcall **)(struct sqlite3 *))v9 + 16))(v6);
      v11 = Microsoft::Diagnostics::EventTranscriptManager::VerifySqlCallHelper(
              (Microsoft::Diagnostics::EventTranscriptManager *)this,
              v10,
              this[245]);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3806LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
          (const char *)(unsigned int)v11);
    }
    this[245] = 0LL;
    v12 = _Mtx_unlock((_Mtx_t)(this + 235));
    if ( v12 )
      std::_Throw_C_error(v12);
    return 0LL;
  }
  else
  {
    v7 = _Mtx_unlock((_Mtx_t)(this + 235));
    if ( v7 )
      std::_Throw_C_error(v7);
    return 0LL;
  }
}
