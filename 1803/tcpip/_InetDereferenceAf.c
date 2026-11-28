/*
 * XREFs of _InetDereferenceAf @ 0x1C006B99C
 * Callers:
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C0001C50 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C000245C (TcpTcbProcessNotificationChannelSetup.c)
 *     TcpCreateListener @ 0x1C0004A44 (TcpCreateListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0004CB0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcb @ 0x1C0042A88 (TcpCreateAndConnectTcb.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0047AE0 (TcpBindEndpointInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0047CE0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00482C0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpGetConnectionObject @ 0x1C005C7E8 (TcpGetConnectionObject.c)
 *     UdpCreateEndpoint @ 0x1C005F088 (UdpCreateEndpoint.c)
 *     UdpCloseEndpoint @ 0x1C005F7A4 (UdpCloseEndpoint.c)
 *     TcpCreateEndpoint @ 0x1C00603DC (TcpCreateEndpoint.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0060910 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpSetConnectionObject @ 0x1C006A774 (TcpSetConnectionObject.c)
 *     UdpContinueSetDestinationEndpoint @ 0x1C006BD1C (UdpContinueSetDestinationEndpoint.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C006BFE8 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C006C338 (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrToAf @ 0x1C006C42C (InetResolveSockAddrToAf.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C00743A4 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpEnumerateConnections @ 0x1C007B060 (TcpEnumerateConnections.c)
 *     TcpTlProviderIoControl @ 0x1C007C440 (TcpTlProviderIoControl.c)
 *     RawBindEndpointInspectComplete @ 0x1C0083E50 (RawBindEndpointInspectComplete.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0085320 (RawSendMessagesOnPathCreation.c)
 *     RawCreateEndpoint @ 0x1C008662C (RawCreateEndpoint.c)
 *     RawCleanupEndpoint @ 0x1C0086E48 (RawCleanupEndpoint.c)
 *     TcpGetAllGlobalParameters @ 0x1C0088880 (TcpGetAllGlobalParameters.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C008AC10 (TcpCleanupListenerWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008D310 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetCleanupSs @ 0x1C008D4DC (InetCleanupSs.c)
 *     TcpCountRejectedConnections @ 0x1C00EB728 (TcpCountRejectedConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C00EBC00 (TcpGetAllGlobalExParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C00EC284 (TcpGetTcbConnectionParameters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C00ED190 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C00ED2A0 (TcpSetAllGlobalParameters.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C00F2678 (TcpAcquireAndInspectWildcardPort.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C00F516C (TcpInspectFindAndReferenceTcb.c)
 *     TcpUnlinkNcmContext @ 0x1C00FA430 (TcpUnlinkNcmContext.c)
 *     OlmDereferenceAfInfo @ 0x1C0101070 (OlmDereferenceAfInfo.c)
 *     TcpCleanupSynTcb @ 0x1C0105460 (TcpCleanupSynTcb.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C010686C (TcpCleanupTimeWaitTcb.c)
 *     TcpMppEvaluateFootprint @ 0x1C0108724 (TcpMppEvaluateFootprint.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0114A50 (UdpBindEndpointInspectComplete.c)
 *     UdpUnbindEndpoint @ 0x1C0116150 (UdpUnbindEndpoint.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C0117100 (RawContinueSetDestinationEndpoint.c)
 *     RawGetAllGlobalParameters @ 0x1C0118B50 (RawGetAllGlobalParameters.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01A44C8 (InetResolveSockAddrPairToPathAndAf.c)
 *     InetNlNotifyAttachProvider @ 0x1C01A75F0 (InetNlNotifyAttachProvider.c)
 * Callees:
 *     CarReleaseCacheAwareReference @ 0x1C006B9C0 (CarReleaseCacheAwareReference.c)
 *     InetCleanupAf @ 0x1C01A3EF0 (InetCleanupAf.c)
 */

__int64 __fastcall InetDereferenceAf(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  result = CarReleaseCacheAwareReference(*(_QWORD *)(a1 + 16), a2);
  if ( (_BYTE)result )
    return InetCleanupAf(v3);
  return result;
}
