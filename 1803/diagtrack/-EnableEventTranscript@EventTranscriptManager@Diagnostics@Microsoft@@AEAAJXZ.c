/*
 * XREFs of ?EnableEventTranscript@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AE364
 * Callers:
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B4430 (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801AC74C (-Cleanup@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801AFE2C (-InitializeStore@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PrepareStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B1EEC (-PrepareStatements@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EventTranscriptManager::EnableEventTranscript(
        Microsoft::Diagnostics::EventTranscriptManager *this)
{
  char v2; // si
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  const GUID *v6; // r8
  const GUID *v7; // r9
  _BYTE pData[32]; // [rsp+50h] [rbp-58h] BYREF
  char *v10; // [rsp+70h] [rbp-38h]
  int v11; // [rsp+78h] [rbp-30h]
  int v12; // [rsp+7Ch] [rbp-2Ch]
  char *v13; // [rsp+80h] [rbp-28h]
  int v14; // [rsp+88h] [rbp-20h]
  int v15; // [rsp+8Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v2 = 1;
  v3 = Microsoft::Diagnostics::EventTranscriptManager::InitializeStore(this);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1512LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_11;
  }
  v3 = Microsoft::Diagnostics::EventTranscriptManager::PrepareStatements(this);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = 1513LL;
    goto LABEL_5;
  }
  if ( (unsigned int)hProvider > 5
    && (qword_1802D0100 & 0x100000) != 0
    && (qword_1802D0108 & 0x100000) == qword_1802D0108 )
  {
    v10 = (char *)this + 1192;
    v11 = 4;
    v12 = 0;
    v13 = (char *)this + 1196;
    v14 = 4;
    v15 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802390A9, v6, v7, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v4 = 0;
  v2 = 0;
LABEL_11:
  if ( v2 )
    Microsoft::Diagnostics::EventTranscriptManager::Cleanup(this);
  return v4;
}
