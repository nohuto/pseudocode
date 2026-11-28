/*
 * XREFs of _tlgKeywordOn @ 0x1C00060D8
 * Callers:
 *     WfpAlepReAuthTelemetry @ 0x1C0007898 (WfpAlepReAuthTelemetry.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C000BEB0 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpContinueCreateAndConnect @ 0x1C0015084 (TcpContinueCreateAndConnect.c)
 *     IpNlpSetSessionInfo @ 0x1C0031950 (IpNlpSetSessionInfo.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00462D0 (TcpCreateAndAcceptTcb.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0048070 (Ipv4pFragmentPacketHelper.c)
 *     TcpRetransmitTcbSend @ 0x1C005079C (TcpRetransmitTcbSend.c)
 *     TcpTcbExtractDatagram @ 0x1C005AFD0 (TcpTcbExtractDatagram.c)
 *     TcpShutdownTcb @ 0x1C0068030 (TcpShutdownTcb.c)
 *     IppLogRouteDgdStateChange @ 0x1C007DF08 (IppLogRouteDgdStateChange.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0081370 (Ipv6pFragmentPacketHelper.c)
 *     TcpCreateAndConnectTcb @ 0x1C0082578 (TcpCreateAndConnectTcb.c)
 *     IppCreateLocalAddress @ 0x1C008E8EC (IppCreateLocalAddress.c)
 *     RawCreateEndpoint @ 0x1C00949F0 (RawCreateEndpoint.c)
 *     NetioHistogramUpload @ 0x1C00A491C (NetioHistogramUpload.c)
 *     TraceVailGuestPortFailure @ 0x1C00F4488 (TraceVailGuestPortFailure.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C00FC0B0 (OlmNotifyRscIncompatibleCallout.c)
 *     TcpTraceConnectionSummary @ 0x1C0107FA8 (TcpTraceConnectionSummary.c)
 *     WfpAlepAuthTelemetry @ 0x1C013832C (WfpAlepAuthTelemetry.c)
 *     IpFlcAddInterface @ 0x1C014F290 (IpFlcAddInterface.c)
 *     IpFlcDeleteInterface @ 0x1C014FF00 (IpFlcDeleteInterface.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0166774 (IppRemoveLocalAddressUnderLock.c)
 *     FallbackCheck @ 0x1C017D46C (FallbackCheck.c)
 *     FallbackLoad @ 0x1C017D660 (FallbackLoad.c)
 *     FallbackUpdate @ 0x1C017D838 (FallbackUpdate.c)
 *     FlpOpenAdapterComplete @ 0x1C01A12F8 (FlpOpenAdapterComplete.c)
 *     FlpTraceWakeStatistics @ 0x1C01A3114 (FlpTraceWakeStatistics.c)
 *     FlpNdisDirectRequestUnderReference @ 0x1C01A6C90 (FlpNdisDirectRequestUnderReference.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01B3C70 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     RssControlAddInterface @ 0x1C02352A0 (RssControlAddInterface.c)
 *     RssControlSetGlobalConfig @ 0x1C0235CE0 (RssControlSetGlobalConfig.c)
 *     RssFindOrCreateAdapter @ 0x1C0235F90 (RssFindOrCreateAdapter.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C023769C (RssUpdateAdapterProcessorInfo.c)
 *     LookUpTableFlushComplete @ 0x1C02385C8 (LookUpTableFlushComplete.c)
 * Callees:
 *     <none>
 */

char __fastcall tlgKeywordOn(__int64 a1, __int64 a2)
{
  char v2; // r8

  v2 = 0;
  if ( !a2 || (a2 & *(_QWORD *)(a1 + 16)) != 0 && (a2 & *(_QWORD *)(a1 + 24)) == *(_QWORD *)(a1 + 24) )
    return 1;
  return v2;
}
