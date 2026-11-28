/*
 * XREFs of TraceLoggingProviderEnabled @ 0x1C013EF84
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C0042C18 (WfpAleProcessSocketOption.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0055D60 (WfpAlepAuthorizeConnect.c)
 *     TcpTraceConnectionSummary @ 0x1C013D694 (TcpTraceConnectionSummary.c)
 *     AlePostProcessClassify @ 0x1C015BD30 (AlePostProcessClassify.c)
 *     AleQueryConnectionRedirectState @ 0x1C015C180 (AleQueryConnectionRedirectState.c)
 *     WfpAlepAuthTelemetry @ 0x1C016318C (WfpAlepAuthTelemetry.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01BA7F8 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C00BE3C4 (_TlgKeywordOn.c)
 */

BOOLEAN __stdcall TraceLoggingProviderEnabled(
        TraceLoggingHProvider hProvider,
        UCHAR eventLevel,
        ULONGLONG eventKeyword)
{
  BOOLEAN v3; // r9
  BOOLEAN v4; // al

  v3 = 0;
  if ( (unsigned int)eventLevel < *(_DWORD *)hProvider )
  {
    v4 = TlgKeywordOn(hProvider, eventKeyword);
    if ( v4 != v3 )
      return 1;
  }
  return v3;
}
