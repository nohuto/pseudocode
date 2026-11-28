/*
 * XREFs of _InetDereferenceAf @ 0x1C00816B0
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001254 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C00016C4 (TcpTcbProcessNotificationChannelSetup.c)
 *     TcpCreateAndConnectTcb @ 0x1C00023F8 (TcpCreateAndConnectTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0003C20 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0004F34 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0018A20 (TcpBindEndpointInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0018B90 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C001AF50 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointInspectComplete @ 0x1C001C660 (UdpBindEndpointInspectComplete.c)
 *     UdpCreateEndpoint @ 0x1C0022544 (UdpCreateEndpoint.c)
 *     TcpCreateEndpoint @ 0x1C0022EF0 (TcpCreateEndpoint.c)
 *     UdpCloseEndpoint @ 0x1C004B5C0 (UdpCloseEndpoint.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C004DEE0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpGetConnectionObject @ 0x1C005D56C (TcpGetConnectionObject.c)
 *     TcpUnlinkNcmContext @ 0x1C0065E80 (TcpUnlinkNcmContext.c)
 *     TcpCreateListener @ 0x1C007FAB4 (TcpCreateListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C007FF50 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0081420 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetCleanupSs @ 0x1C0081710 (InetCleanupSs.c)
 *     TcpGetAllGlobalParameters @ 0x1C0086BD0 (TcpGetAllGlobalParameters.c)
 *     RawCleanupEndpoint @ 0x1C008B16C (RawCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C008B6D0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     RawBindEndpointInspectComplete @ 0x1C008DFB0 (RawBindEndpointInspectComplete.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C008E308 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrToAf @ 0x1C008E440 (InetResolveSockAddrToAf.c)
 *     RawCreateEndpoint @ 0x1C008E7FC (RawCreateEndpoint.c)
 *     RawSendMessagesOnPathCreation @ 0x1C008F790 (RawSendMessagesOnPathCreation.c)
 *     TcpEnumerateConnections @ 0x1C00A07DC (TcpEnumerateConnections.c)
 *     TcpSetConnectionObject @ 0x1C00C0ECC (TcpSetConnectionObject.c)
 *     UdpSetDestinationEndpoint @ 0x1C00C2508 (UdpSetDestinationEndpoint.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C00C2944 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     OlmDereferenceAfInfo @ 0x1C00C5AD8 (OlmDereferenceAfInfo.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00C8770 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetNlNotifyAttachProvider @ 0x1C00CD180 (InetNlNotifyAttachProvider.c)
 *     TcpCountRejectedConnections @ 0x1C0133FD4 (TcpCountRejectedConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C01344D0 (TcpGetAllGlobalExParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0134AF4 (TcpGetTcbConnectionParameters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C0135310 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C0135420 (TcpSetAllGlobalParameters.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C0139DE4 (TcpAcquireAndInspectWildcardPort.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C013BA28 (TcpInspectFindAndReferenceTcb.c)
 *     TcpTlProviderIoControl @ 0x1C0142C70 (TcpTlProviderIoControl.c)
 *     TcpCleanupSynTcb @ 0x1C0144DF8 (TcpCleanupSynTcb.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C01462CC (TcpCleanupTimeWaitTcb.c)
 *     TcpMppEvaluateFootprint @ 0x1C014841C (TcpMppEvaluateFootprint.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C014EAB0 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpCountEndpoints @ 0x1C014FC84 (UdpCountEndpoints.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C0150AB8 (RawContinueSetDestinationEndpoint.c)
 *     RawGetAllGlobalParameters @ 0x1C0151D60 (RawGetAllGlobalParameters.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01BEAD0 (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     CarReleaseCacheAwareReference @ 0x1C00816D4 (CarReleaseCacheAwareReference.c)
 *     InetCleanupAf @ 0x1C01BE91C (InetCleanupAf.c)
 */

__int64 __fastcall InetDereferenceAf(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // r8

  result = CarReleaseCacheAwareReference(*(_QWORD *)(a1 + 16));
  if ( (_BYTE)result )
    return InetCleanupAf(v2);
  return result;
}
