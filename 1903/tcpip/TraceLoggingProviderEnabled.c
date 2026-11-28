/*
 * XREFs of TraceLoggingProviderEnabled @ 0x1C004070C
 * Callers:
 *     TcpShutdownTcb @ 0x1C0062410 (TcpShutdownTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00AFDC0 (TcpCreateAndAcceptTcb.c)
 *     TcpTraceConnectionSummary @ 0x1C013F64C (TcpTraceConnectionSummary.c)
 *     WfpAlepAuthTelemetry @ 0x1C0164F8C (WfpAlepAuthTelemetry.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01BE590 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C004073C (_TlgKeywordOn.c)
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
