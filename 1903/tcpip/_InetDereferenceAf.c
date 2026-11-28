/*
 * XREFs of _InetDereferenceAf @ 0x1C0080700
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001254 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C00016C4 (TcpTcbProcessNotificationChannelSetup.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0009240 (TcpBindEndpointInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00093B0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C000B770 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointInspectComplete @ 0x1C000CE80 (UdpBindEndpointInspectComplete.c)
 *     UdpCreateEndpoint @ 0x1C0012D64 (UdpCreateEndpoint.c)
 *     TcpCreateEndpoint @ 0x1C0013590 (TcpCreateEndpoint.c)
 *     TcpGetConnectionObject @ 0x1C003886C (TcpGetConnectionObject.c)
 *     TcpUnlinkNcmContext @ 0x1C0040D70 (TcpUnlinkNcmContext.c)
 *     TcpCreateAndConnectTcb @ 0x1C004DFD8 (TcpCreateAndConnectTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C004F800 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0050B14 (TcpResolveConnectRequestToPathAndAf.c)
 *     UdpCloseEndpoint @ 0x1C00646D0 (UdpCloseEndpoint.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C0066FF0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCreateListener @ 0x1C007EB04 (TcpCreateListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C007EFA0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0080470 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetCleanupSs @ 0x1C0080760 (InetCleanupSs.c)
 *     TcpGetAllGlobalParameters @ 0x1C0085BE0 (TcpGetAllGlobalParameters.c)
 *     RawCleanupEndpoint @ 0x1C0089A9C (RawCleanupEndpoint.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C008A000 (TcpCleanupListenerWorkQueueRoutine.c)
 *     RawBindEndpointInspectComplete @ 0x1C008C8E0 (RawBindEndpointInspectComplete.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C008CC38 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrToAf @ 0x1C008CD70 (InetResolveSockAddrToAf.c)
 *     RawCreateEndpoint @ 0x1C008D12C (RawCreateEndpoint.c)
 *     RawSendMessagesOnPathCreation @ 0x1C008E0C0 (RawSendMessagesOnPathCreation.c)
 *     TcpEnumerateConnections @ 0x1C009F10C (TcpEnumerateConnections.c)
 *     TcpSetConnectionObject @ 0x1C00BEF8C (TcpSetConnectionObject.c)
 *     UdpSetDestinationEndpoint @ 0x1C00C05C8 (UdpSetDestinationEndpoint.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C00C0A04 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     OlmDereferenceAfInfo @ 0x1C00C3B98 (OlmDereferenceAfInfo.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00C60C0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetNlNotifyAttachProvider @ 0x1C00CA830 (InetNlNotifyAttachProvider.c)
 *     TcpCountRejectedConnections @ 0x1C0134664 (TcpCountRejectedConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C0134B60 (TcpGetAllGlobalExParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0135184 (TcpGetTcbConnectionParameters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C01359A0 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C0135AB0 (TcpSetAllGlobalParameters.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C013A454 (TcpAcquireAndInspectWildcardPort.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C013C098 (TcpInspectFindAndReferenceTcb.c)
 *     TcpTlProviderIoControl @ 0x1C01432E0 (TcpTlProviderIoControl.c)
 *     TcpCleanupSynTcb @ 0x1C0145468 (TcpCleanupSynTcb.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C014693C (TcpCleanupTimeWaitTcb.c)
 *     TcpMppEvaluateFootprint @ 0x1C0148A8C (TcpMppEvaluateFootprint.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C014F0E0 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpCountEndpoints @ 0x1C01502B4 (UdpCountEndpoints.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C01510E8 (RawContinueSetDestinationEndpoint.c)
 *     RawGetAllGlobalParameters @ 0x1C0152390 (RawGetAllGlobalParameters.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01BF010 (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     CarReleaseCacheAwareReference @ 0x1C0080724 (CarReleaseCacheAwareReference.c)
 *     InetCleanupAf @ 0x1C01BEE5C (InetCleanupAf.c)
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
