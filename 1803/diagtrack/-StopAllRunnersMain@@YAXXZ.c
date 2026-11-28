/*
 * XREFs of ?StopAllRunnersMain@@YAXXZ @ 0x180037130
 * Callers:
 *     RunDll32Main @ 0x180038220 (RunDll32Main.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _lambda_8c0e4549e2f98bf91481c01adea4ceb6_::operator() @ 0x180035074 (_lambda_8c0e4549e2f98bf91481c01adea4ceb6_--operator().c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x1800352F4 (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180036370 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?SignalDiagTrackShutdown@@YAJXZ @ 0x180036EB4 (-SignalDiagTrackShutdown@@YAJXZ.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

void __fastcall StopAllRunnersMain(__int64 a1, __int64 a2, const GUID *a3, const GUID *a4)
{
  int DiagTrackShutdownEvent; // eax
  __int64 v5; // rdx
  __int64 v6; // rdx
  const GUID *v7; // r8
  const GUID *v8; // r9
  int v9; // [rsp+30h] [rbp-38h] BYREF
  int *pData; // [rsp+38h] [rbp-30h] BYREF
  char v11; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x10) != 0 && (qword_1802D0108 & 0x10) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180229D13, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  v9 = 0;
  pData = &v9;
  DiagTrackShutdownEvent = CreateDiagTrackShutdownEvent(1);
  v9 = DiagTrackShutdownEvent;
  if ( DiagTrackShutdownEvent < 0 )
  {
    v5 = 812LL;
LABEL_9:
    wil::details::in1diag3::Log_Hr(
      retaddr,
      v5,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)DiagTrackShutdownEvent);
    goto LABEL_10;
  }
  DiagTrackShutdownEvent = SignalDiagTrackShutdown();
  v9 = DiagTrackShutdownEvent;
  if ( DiagTrackShutdownEvent < 0 )
  {
    v5 = 819LL;
    goto LABEL_9;
  }
LABEL_10:
  v11 = 0;
  lambda_8c0e4549e2f98bf91481c01adea4ceb6_::operator()((__int64 *)&pData, v6, v7, v8);
}
