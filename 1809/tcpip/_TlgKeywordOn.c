/*
 * XREFs of _TlgKeywordOn @ 0x1C00BE3C4
 * Callers:
 *     TcpTcbExtractDatagram @ 0x1C002BA30 (TcpTcbExtractDatagram.c)
 *     TcpRetransmitTcbSend @ 0x1C0039FC0 (TcpRetransmitTcbSend.c)
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     TcpCreateAndConnectTcb @ 0x1C0058C88 (TcpCreateAndConnectTcb.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C0060188 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     IpNlpConfirmForwardReachability @ 0x1C008CA40 (IpNlpConfirmForwardReachability.c)
 *     IppCreateLocalAddress @ 0x1C00A1698 (IppCreateLocalAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B2DC4 (IppRemoveLocalAddressUnderLock.c)
 *     FlpOpenAdapterComplete @ 0x1C00BBB58 (FlpOpenAdapterComplete.c)
 *     IpFlcAddInterface @ 0x1C00BC860 (IpFlcAddInterface.c)
 *     FallbackLoad @ 0x1C00DB4E8 (FallbackLoad.c)
 *     TcpTraceConnectionSummary @ 0x1C013D694 (TcpTraceConnectionSummary.c)
 *     TraceLoggingProviderEnabled @ 0x1C013EF84 (TraceLoggingProviderEnabled.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0145A60 (OlmNotifyRscIncompatibleCallout.c)
 *     WfpAlepAuthTelemetry @ 0x1C016318C (WfpAlepAuthTelemetry.c)
 *     IpFlcDeleteInterface @ 0x1C0175EC0 (IpFlcDeleteInterface.c)
 *     IppUpdateRouteDgdState @ 0x1C017CC90 (IppUpdateRouteDgdState.c)
 *     FallbackCheck @ 0x1C01966A8 (FallbackCheck.c)
 *     FallbackUpdate @ 0x1C0196820 (FallbackUpdate.c)
 *     FlpTraceWakeStatistics @ 0x1C01B00D0 (FlpTraceWakeStatistics.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01BA7F8 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     LookUpTableFlushComplete @ 0x1C0227460 (LookUpTableFlushComplete.c)
 *     RssFindOrCreateAdapter @ 0x1C0228210 (RssFindOrCreateAdapter.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C02286A0 (RssUpdateAdapterProcessorInfo.c)
 *     RssControlAddInterface @ 0x1C02289F0 (RssControlAddInterface.c)
 *     RssControlSetGlobalConfig @ 0x1C0233480 (RssControlSetGlobalConfig.c)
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
