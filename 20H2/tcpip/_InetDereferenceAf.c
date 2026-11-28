/*
 * XREFs of _InetDereferenceAf @ 0x1C0030160
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001270 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C000182C (TcpTcbProcessNotificationChannelSetup.c)
 *     TcpCreateListener @ 0x1C00044F4 (TcpCreateListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0004750 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C0018630 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C00189F0 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateEndpoint @ 0x1C0019274 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C001994C (UdpCreateEndpoint.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C002F690 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrToAf @ 0x1C002F788 (InetResolveSockAddrToAf.c)
 *     TcpGetConnectionObject @ 0x1C002FC1C (TcpGetConnectionObject.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0063D10 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetCleanupSs @ 0x1C0063EE8 (InetCleanupSs.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0065D50 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0066298 (UdpCloseEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C006DCC0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C006E290 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C006FB10 (TcpBindEndpointInspectComplete.c)
 *     TcpCreateAndConnectTcb @ 0x1C0082578 (TcpCreateAndConnectTcb.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0084930 (UdpBindEndpointInspectComplete.c)
 *     TcpSetConnectionObject @ 0x1C0087250 (TcpSetConnectionObject.c)
 *     RawBindEndpointInspectComplete @ 0x1C00918D0 (RawBindEndpointInspectComplete.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0093F40 (RawSendMessagesOnPathCreation.c)
 *     RawCreateEndpoint @ 0x1C00949F0 (RawCreateEndpoint.c)
 *     RawCleanupEndpoint @ 0x1C0095478 (RawCleanupEndpoint.c)
 *     UdpSetDestinationEndpoint @ 0x1C00988F0 (UdpSetDestinationEndpoint.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C0098D2C (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0099EB0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpGetAllGlobalParameters @ 0x1C009CBA0 (TcpGetAllGlobalParameters.c)
 *     InetNlNotifyAttachProvider @ 0x1C00F53E0 (InetNlNotifyAttachProvider.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C00F5A6C (InetResolveSockAddrPairToPathAndAf.c)
 *     TcpCountConnectionsForFamily @ 0x1C00F7524 (TcpCountConnectionsForFamily.c)
 *     TcpCountRejectedConnections @ 0x1C00F7594 (TcpCountRejectedConnections.c)
 *     TcpEnumerateConnections @ 0x1C00F7BA8 (TcpEnumerateConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C00F8880 (TcpGetAllGlobalExParameters.c)
 *     TcpGetAllRecoveryStatsParameters @ 0x1C00F8B60 (TcpGetAllRecoveryStatsParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00F90AC (TcpGetTcbConnectionParameters.c)
 *     TcpQueryRscPerformanceCounters @ 0x1C00F9F7C (TcpQueryRscPerformanceCounters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C00FA1A0 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C00FA2B0 (TcpSetAllGlobalParameters.c)
 *     TcpSetAllRecoveryStatsParameters @ 0x1C00FA500 (TcpSetAllRecoveryStatsParameters.c)
 *     OlmDereferenceAfInfo @ 0x1C00FB710 (OlmDereferenceAfInfo.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C01023EC (TcpAcquireAndInspectWildcardPort.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C0104080 (TcpInspectFindAndReferenceTcb.c)
 *     TcpUnlinkNcmContext @ 0x1C01095F0 (TcpUnlinkNcmContext.c)
 *     TcpTlProviderIoControl @ 0x1C010C920 (TcpTlProviderIoControl.c)
 *     TcpCleanupSynTcb @ 0x1C010FEF0 (TcpCleanupSynTcb.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C0111690 (TcpCleanupTimeWaitTcb.c)
 *     TcpMppEvaluateFootprint @ 0x1C01134CC (TcpMppEvaluateFootprint.c)
 *     UdpCountEndpoints @ 0x1C011B300 (UdpCountEndpoints.c)
 *     UdpQueryUroPerformanceCounters @ 0x1C011B784 (UdpQueryUroPerformanceCounters.c)
 *     UdpSetAllGlobalParameters @ 0x1C011B880 (UdpSetAllGlobalParameters.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C011C370 (UdpCloseEndpointWorkQueueRoutine.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C011ECD8 (RawContinueSetDestinationEndpoint.c)
 *     RawGetAllGlobalParameters @ 0x1C01204D0 (RawGetAllGlobalParameters.c)
 * Callees:
 *     CarReleaseCacheAwareReference @ 0x1C0031758 (CarReleaseCacheAwareReference.c)
 *     InetCleanupAf @ 0x1C00F5750 (InetCleanupAf.c)
 */

__int64 __fastcall InetDereferenceAf(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  result = CarReleaseCacheAwareReference(*(_QWORD *)(a1 + 16), a2, a1);
  if ( (_BYTE)result )
    return InetCleanupAf(v3);
  return result;
}
