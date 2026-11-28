/*
 * XREFs of _tlgKeywordOn @ 0x1C0045E2C
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C000BF34 (TcpContinueCreateAndConnect.c)
 *     IpNlpSetSessionInfo @ 0x1C0024DD0 (IpNlpSetSessionInfo.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0039DF0 (TcpCreateAndAcceptTcb.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C003BB90 (Ipv4pFragmentPacketHelper.c)
 *     WfpAlepReAuthTelemetry @ 0x1C0044A38 (WfpAlepReAuthTelemetry.c)
 *     TcpShutdownTcb @ 0x1C0049D80 (TcpShutdownTcb.c)
 *     TcpCreateAndConnectTcb @ 0x1C0052BA8 (TcpCreateAndConnectTcb.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C005CA7C (TcpCheckAndThrottleInitialCwndTcb.c)
 *     TcpRetransmitTcbSend @ 0x1C005FA9C (TcpRetransmitTcbSend.c)
 *     TcpTcbExtractDatagram @ 0x1C0069FC0 (TcpTcbExtractDatagram.c)
 *     IppLogRouteDgdStateChange @ 0x1C0076658 (IppLogRouteDgdStateChange.c)
 *     Ipv6pFragmentPacketHelper @ 0x1C0079A30 (Ipv6pFragmentPacketHelper.c)
 *     IppCreateLocalAddress @ 0x1C0087A3C (IppCreateLocalAddress.c)
 *     RawCreateEndpoint @ 0x1C008DA00 (RawCreateEndpoint.c)
 *     NetioHistogramUpload @ 0x1C009D81C (NetioHistogramUpload.c)
 *     TraceVailGuestPortFailure @ 0x1C00F3C78 (TraceVailGuestPortFailure.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C00FB880 (OlmNotifyRscIncompatibleCallout.c)
 *     TcpTraceConnectionSummary @ 0x1C0107748 (TcpTraceConnectionSummary.c)
 *     WfpAlepAuthTelemetry @ 0x1C013784C (WfpAlepAuthTelemetry.c)
 *     IpFlcAddInterface @ 0x1C014E670 (IpFlcAddInterface.c)
 *     IpFlcDeleteInterface @ 0x1C014F2E0 (IpFlcDeleteInterface.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C01659F4 (IppRemoveLocalAddressUnderLock.c)
 *     FallbackCheck @ 0x1C017C62C (FallbackCheck.c)
 *     FallbackLoad @ 0x1C017C820 (FallbackLoad.c)
 *     FallbackUpdate @ 0x1C017C9F8 (FallbackUpdate.c)
 *     FlpOpenAdapterComplete @ 0x1C01A0508 (FlpOpenAdapterComplete.c)
 *     FlpTraceWakeStatistics @ 0x1C01A2324 (FlpTraceWakeStatistics.c)
 *     FlpNdisDirectRequestUnderReference @ 0x1C01A5EA0 (FlpNdisDirectRequestUnderReference.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C01B2E80 (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     RssControlAddInterface @ 0x1C0233270 (RssControlAddInterface.c)
 *     RssControlSetGlobalConfig @ 0x1C0233CB0 (RssControlSetGlobalConfig.c)
 *     RssFindOrCreateAdapter @ 0x1C0233F60 (RssFindOrCreateAdapter.c)
 *     RssUpdateAdapterProcessorInfo @ 0x1C023566C (RssUpdateAdapterProcessorInfo.c)
 *     LookUpTableFlushComplete @ 0x1C0236598 (LookUpTableFlushComplete.c)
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
