/*
 * XREFs of ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180208D34
 * Callers:
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802101F8 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180207568 (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N0@Z @ 0x1802092C4 (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N0@Z.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18020F928 (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::EventTranscriptManager::DoShutdown(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  bool v2; // bp
  bool v3; // si
  struct _Mtx_internal_imp_t *v4; // rbx
  int v5; // eax
  char v6; // cl
  char v7; // al
  int v8; // eax
  int v9; // eax
  const struct _TlgProvider_t *v10; // rcx
  const GUID *v11; // r8
  const GUID *v12; // r9
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = 0;
  v3 = 1;
  v4 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1304);
  v5 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1304));
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( *((_BYTE *)this + 1492) )
  {
    v6 = *((_BYTE *)this + 1488);
    if ( v6 )
    {
      *((_BYTE *)this + 1212) = 0;
      v7 = 0;
    }
    else
    {
      v7 = *((_BYTE *)this + 1212);
    }
    v2 = v7 != 0;
    v3 = *((_BYTE *)this + 1491) && !v6;
  }
  v8 = _Mtx_unlock(v4);
  if ( v8 )
    std::_Throw_C_error(v8);
  if ( v2 )
  {
    v9 = Microsoft::Diagnostics::EventTranscriptManager::EndTransaction(this, 1, 1);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2263LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v9);
  }
  Microsoft::Diagnostics::EventTranscriptManager::Cleanup(this);
  if ( !v3 && (int)Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(this) < 0 && hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      TlgWrite(v10, &unk_1802BAFDF, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
