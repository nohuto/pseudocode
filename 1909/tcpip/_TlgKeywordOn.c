/*
 * XREFs of _TlgKeywordOn @ 0x1C00023A8
 * Callers:
 *     OlmIncrementRscConnectionCount @ 0x1C0001B80 (OlmIncrementRscConnectionCount.c)
 *     TraceLoggingProviderEnabled @ 0x1C0002378 (TraceLoggingProviderEnabled.c)
 *     TcpCreateAndConnectTcb @ 0x1C00023F8 (TcpCreateAndConnectTcb.c)
 *     TcpContinueCreateAndConnect @ 0x1C0003DB8 (TcpContinueCreateAndConnect.c)
 *     TcpRetransmitTcbSend @ 0x1C003CEA4 (TcpRetransmitTcbSend.c)
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C00505D0 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     IppLogRouteDgdStateChange @ 0x1C005F014 (IppLogRouteDgdStateChange.c)
 *     FlpNdisRequestUnderReference @ 0x1C008C7E0 (FlpNdisRequestUnderReference.c)
 *     IppCreateLocalAddress @ 0x1C009C744 (IppCreateLocalAddress.c)
 *     FlpOpenAdapterComplete @ 0x1C00AC558 (FlpOpenAdapterComplete.c)
 *     IpFlcAddInterface @ 0x1C00AD420 (IpFlcAddInterface.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00BA560 (IppRemoveLocalAddressUnderLock.c)
 *     FallbackLoad @ 0x1C00CFCF4 (FallbackLoad.c)
 *     TcpTraceConnectionSummary @ 0x1C013EFDC (TcpTraceConnectionSummary.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0147780 (OlmNotifyRscIncompatibleCallout.c)
 *     WfpAlepAuthTelemetry @ 0x1C016497C (WfpAlepAuthTelemetry.c)
 *     IpFlcDeleteInterface @ 0x1C0177330 (IpFlcDeleteInterface.c)
 *     FallbackCheck @ 0x1C0197838 (FallbackCheck.c)
 *     FallbackUpdate @ 0x1C01979B0 (FallbackUpdate.c)
 *     FlpTraceWakeStatistics @ 0x1C01B17E0 (FlpTraceWakeStatistics.c)
 *     FlpNdisDirectRequestUnderReference @ 0x1C01B488C (FlpNdisDirectRequestUnderReference.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01BE050 (MicrosoftTelemetryAssertTriggeredWorker.c)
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
