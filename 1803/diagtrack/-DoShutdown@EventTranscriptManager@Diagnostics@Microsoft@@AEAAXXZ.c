/*
 * XREFs of ?DoShutdown@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801ADE88
 * Callers:
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B4430 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AC74C (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N0@Z @ 0x1801AE4AC (-EndTransaction@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJ_N0@Z.c)
 *     ?TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B3C24 (-TryDeleteStoreFiles@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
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
  const GUID *v10; // r8
  const GUID *v11; // r9
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = 0;
  v3 = 1;
  v4 = (Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1288);
  v5 = _Mtx_lock((Microsoft::Diagnostics::EventTranscriptManager *)((char *)this + 1288));
  if ( v5 )
    std::_Throw_C_error(v5);
  if ( *((_BYTE *)this + 1476) )
  {
    v6 = *((_BYTE *)this + 1472);
    if ( v6 )
    {
      *((_BYTE *)this + 1204) = 0;
      v7 = 0;
    }
    else
    {
      v7 = *((_BYTE *)this + 1204);
    }
    v2 = v7 != 0;
    v3 = *((_BYTE *)this + 1475) && !v6;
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
        2139LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)v9);
  }
  Microsoft::Diagnostics::EventTranscriptManager::Cleanup(this);
  if ( !v3
    && (int)Microsoft::Diagnostics::EventTranscriptManager::TryDeleteStoreFiles(this) < 0
    && (unsigned int)hProvider > 5
    && (qword_1802D0100 & 0x100000) != 0
    && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180238D7F, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
