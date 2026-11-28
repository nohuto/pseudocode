/*
 * XREFs of TraceLoggingProviderEnabled @ 0x1C0002378
 * Callers:
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B5360 (TcpCreateAndAcceptTcb.c)
 *     TcpTraceConnectionSummary @ 0x1C013EFDC (TcpTraceConnectionSummary.c)
 *     WfpAlepAuthTelemetry @ 0x1C016497C (WfpAlepAuthTelemetry.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01BE050 (MicrosoftTelemetryAssertTriggeredWorker.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C00023A8 (_TlgKeywordOn.c)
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
