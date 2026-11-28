/*
 * XREFs of _TlgKeywordOn @ 0x1C004073C
 * Callers:
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C002DD50 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     IppLogRouteDgdStateChange @ 0x1C003A314 (IppLogRouteDgdStateChange.c)
 *     OlmIncrementRscConnectionCount @ 0x1C0040610 (OlmIncrementRscConnectionCount.c)
 *     TraceLoggingProviderEnabled @ 0x1C004070C (TraceLoggingProviderEnabled.c)
 *     TcpCreateAndConnectTcb @ 0x1C004DFD8 (TcpCreateAndConnectTcb.c)
 *     TcpContinueCreateAndConnect @ 0x1C004F998 (TcpContinueCreateAndConnect.c)
 *     TcpRetransmitTcbSend @ 0x1C0056678 (TcpRetransmitTcbSend.c)
 *     TcpShutdownTcb @ 0x1C0062410 (TcpShutdownTcb.c)
 *     FlpNdisRequestUnderReference @ 0x1C008B110 (FlpNdisRequestUnderReference.c)
 *     IppCreateLocalAddress @ 0x1C009B074 (IppCreateLocalAddress.c)
 *     FlpOpenAdapterComplete @ 0x1C00AAEB8 (FlpOpenAdapterComplete.c)
 *     IpFlcAddInterface @ 0x1C00ABD00 (IpFlcAddInterface.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B8620 (IppRemoveLocalAddressUnderLock.c)
 *     FallbackLoad @ 0x1C00CD3A4 (FallbackLoad.c)
 *     TcpTraceConnectionSummary @ 0x1C013F64C (TcpTraceConnectionSummary.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0147DF0 (OlmNotifyRscIncompatibleCallout.c)
 *     WfpAlepAuthTelemetry @ 0x1C0164F8C (WfpAlepAuthTelemetry.c)
 *     IpFlcDeleteInterface @ 0x1C0177940 (IpFlcDeleteInterface.c)
 *     FallbackCheck @ 0x1C0197E48 (FallbackCheck.c)
 *     FallbackUpdate @ 0x1C0197FC0 (FallbackUpdate.c)
 *     FlpTraceWakeStatistics @ 0x1C01B1D20 (FlpTraceWakeStatistics.c)
 *     FlpNdisDirectRequestUnderReference @ 0x1C01B4DCC (FlpNdisDirectRequestUnderReference.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01BE590 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     RssFindOrCreateAdapter @ 0x1C022C51C (RssFindOrCreateAdapter.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C022C9EC (RssUpdateAdapterProcessorInfo.c)
 *     RssControlAddInterface @ 0x1C022CD40 (RssControlAddInterface.c)
 *     LookUpTableFlushComplete @ 0x1C022D5B0 (LookUpTableFlushComplete.c)
 *     RssControlSetGlobalConfig @ 0x1C02374F0 (RssControlSetGlobalConfig.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall TlgKeywordOn(TraceLoggingHProvider hProvider, ULONGLONG keyword)
{
  BOOLEAN v2; // r8

  v2 = 0;
  if ( !keyword
    || (keyword & *((_QWORD *)hProvider + 2)) != 0
    && (keyword & *((_QWORD *)hProvider + 3)) == *((_QWORD *)hProvider + 3) )
  {
    return 1;
  }
  return v2;
}
