/*
 * XREFs of _InetDereferenceAf @ 0x1C002360C
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001270 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C000182C (TcpTcbProcessNotificationChannelSetup.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1C000E700 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C000EAC0 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateEndpoint @ 0x1C000F344 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C000FAAC (UdpCreateEndpoint.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C0022C40 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrToAf @ 0x1C0022D38 (InetResolveSockAddrToAf.c)
 *     TcpGetConnectionObject @ 0x1C00231CC (TcpGetConnectionObject.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0045E60 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0047AA0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C0047FE8 (UdpCloseEndpoint.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C004FA10 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004FFE0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0051380 (TcpBindEndpointInspectComplete.c)
 *     TcpCreateAndConnectTcb @ 0x1C0052BA8 (TcpCreateAndConnectTcb.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0073270 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetCleanupSs @ 0x1C0073448 (InetCleanupSs.c)
 *     UdpBindEndpointInspectComplete @ 0x1C007C470 (UdpBindEndpointInspectComplete.c)
 *     TcpCreateListener @ 0x1C007F838 (TcpCreateListener.c)
 *     TcpSetConnectionObject @ 0x1C0080110 (TcpSetConnectionObject.c)
 *     RawBindEndpointInspectComplete @ 0x1C008AA20 (RawBindEndpointInspectComplete.c)
 *     RawSendMessagesOnPathCreation @ 0x1C008CF50 (RawSendMessagesOnPathCreation.c)
 *     RawCreateEndpoint @ 0x1C008DA00 (RawCreateEndpoint.c)
 *     RawCleanupEndpoint @ 0x1C008E488 (RawCleanupEndpoint.c)
 *     UdpSetDestinationEndpoint @ 0x1C0091910 (UdpSetDestinationEndpoint.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C0091D4C (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0092ED0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpGetAllGlobalParameters @ 0x1C0095DE0 (TcpGetAllGlobalParameters.c)
 *     InetNlNotifyAttachProvider @ 0x1C00F4BB0 (InetNlNotifyAttachProvider.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C00F523C (InetResolveSockAddrPairToPathAndAf.c)
 *     TcpCountConnectionsForFamily @ 0x1C00F6CF4 (TcpCountConnectionsForFamily.c)
 *     TcpCountRejectedConnections @ 0x1C00F6D64 (TcpCountRejectedConnections.c)
 *     TcpEnumerateConnections @ 0x1C00F7378 (TcpEnumerateConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C00F8050 (TcpGetAllGlobalExParameters.c)
 *     TcpGetAllRecoveryStatsParameters @ 0x1C00F8330 (TcpGetAllRecoveryStatsParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00F887C (TcpGetTcbConnectionParameters.c)
 *     TcpQueryRscPerformanceCounters @ 0x1C00F974C (TcpQueryRscPerformanceCounters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C00F9970 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C00F9A80 (TcpSetAllGlobalParameters.c)
 *     TcpSetAllRecoveryStatsParameters @ 0x1C00F9CD0 (TcpSetAllRecoveryStatsParameters.c)
 *     OlmDereferenceAfInfo @ 0x1C00FAEE0 (OlmDereferenceAfInfo.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C0101B8C (TcpAcquireAndInspectWildcardPort.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C0103820 (TcpInspectFindAndReferenceTcb.c)
 *     TcpUnlinkNcmContext @ 0x1C0108D90 (TcpUnlinkNcmContext.c)
 *     TcpTlProviderIoControl @ 0x1C010C0C0 (TcpTlProviderIoControl.c)
 *     TcpCleanupSynTcb @ 0x1C010F690 (TcpCleanupSynTcb.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C0110E30 (TcpCleanupTimeWaitTcb.c)
 *     TcpMppEvaluateFootprint @ 0x1C0112C6C (TcpMppEvaluateFootprint.c)
 *     UdpCountEndpoints @ 0x1C011A7F0 (UdpCountEndpoints.c)
 *     UdpQueryUroPerformanceCounters @ 0x1C011AC74 (UdpQueryUroPerformanceCounters.c)
 *     UdpSetAllGlobalParameters @ 0x1C011AD70 (UdpSetAllGlobalParameters.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C011B860 (UdpCloseEndpointWorkQueueRoutine.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C011E1C8 (RawContinueSetDestinationEndpoint.c)
 *     RawGetAllGlobalParameters @ 0x1C011F9C0 (RawGetAllGlobalParameters.c)
 * Callees:
 *     CarReleaseCacheAwareReference @ 0x1C0024BE0 (CarReleaseCacheAwareReference.c)
 *     InetCleanupAf @ 0x1C00F4F20 (InetCleanupAf.c)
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
