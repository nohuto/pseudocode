/*
 * XREFs of ?StopAllRunnersMain@@YAXXZ @ 0x180044D58
 * Callers:
 *     RunDll32Main @ 0x180046300 (RunDll32Main.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _lambda_d17a7fa9c40d9cb043c8f9cf6a25492e_::operator() @ 0x180042748 (_lambda_d17a7fa9c40d9cb043c8f9cf6a25492e_--operator().c)
 *     ?CreateDiagTrackShutdownEvent@@YAJ_N@Z @ 0x180042898 (-CreateDiagTrackShutdownEvent@@YAJ_N@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800438BC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?SignalDiagTrackShutdown@@YAJXZ @ 0x180044998 (-SignalDiagTrackShutdown@@YAJXZ.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

void StopAllRunnersMain(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  int DiagTrackShutdownEvent; // eax
  __int64 v4; // rdx
  int v5; // [rsp+30h] [rbp-38h] BYREF
  int *pData; // [rsp+38h] [rbp-30h] BYREF
  char v7; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10uLL) )
    TlgWrite(v0, &unk_1802D8701, v1, v2, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  v5 = 0;
  pData = &v5;
  DiagTrackShutdownEvent = CreateDiagTrackShutdownEvent(1);
  v5 = DiagTrackShutdownEvent;
  if ( DiagTrackShutdownEvent < 0 )
  {
    v4 = 861LL;
LABEL_8:
    wil::details::in1diag3::Log_Hr(
      retaddr,
      v4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      (const char *)(unsigned int)DiagTrackShutdownEvent);
    goto LABEL_9;
  }
  DiagTrackShutdownEvent = SignalDiagTrackShutdown();
  v5 = DiagTrackShutdownEvent;
  if ( DiagTrackShutdownEvent < 0 )
  {
    v4 = 868LL;
    goto LABEL_8;
  }
LABEL_9:
  v7 = 0;
  lambda_d17a7fa9c40d9cb043c8f9cf6a25492e_::operator()();
}
