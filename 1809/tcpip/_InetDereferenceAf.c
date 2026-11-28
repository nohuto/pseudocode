/*
 * XREFs of _InetDereferenceAf @ 0x1C005E1F0
 * Callers:
 *     UdpCloseEndpoint @ 0x1C003E3D0 (UdpCloseEndpoint.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C00408C0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCreateListener @ 0x1C0046D44 (TcpCreateListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0047240 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0048570 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0048FC0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0049650 (TcpBindEndpointInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004DF90 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCreateAndConnectTcb @ 0x1C0058C88 (TcpCreateAndConnectTcb.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C005BDA0 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpSetConnectionObject @ 0x1C005DC54 (TcpSetConnectionObject.c)
 *     InetResolveSockAddrToLocalAddressAndAf @ 0x1C005E2CC (InetResolveSockAddrToLocalAddressAndAf.c)
 *     InetResolveSockAddrToAf @ 0x1C005E3C0 (InetResolveSockAddrToAf.c)
 *     TcpCreateEndpoint @ 0x1C0090444 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C0090CC4 (UdpCreateEndpoint.c)
 *     TcpGetConnectionObject @ 0x1C00920FC (TcpGetConnectionObject.c)
 *     UdpBindEndpointInspectComplete @ 0x1C009D630 (UdpBindEndpointInspectComplete.c)
 *     TcpGetAllGlobalParameters @ 0x1C00A8AA0 (TcpGetAllGlobalParameters.c)
 *     RawCleanupEndpoint @ 0x1C00A9960 (RawCleanupEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C00A9B00 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C00AA3C0 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetCleanupSs @ 0x1C00AA680 (InetCleanupSs.c)
 *     RawBindEndpointInspectComplete @ 0x1C00AE0A0 (RawBindEndpointInspectComplete.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00AF294 (RawSendMessagesOnPathCreation.c)
 *     RawCreateEndpoint @ 0x1C00B12DC (RawCreateEndpoint.c)
 *     TcpEnumerateConnections @ 0x1C00C5CEC (TcpEnumerateConnections.c)
 *     TcpCountConnectionsForFamily @ 0x1C00C66B4 (TcpCountConnectionsForFamily.c)
 *     UdpContinueSetDestinationEndpoint @ 0x1C00CD0FC (UdpContinueSetDestinationEndpoint.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C00CD3C8 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     OlmDereferenceAfInfo @ 0x1C00CF420 (OlmDereferenceAfInfo.c)
 *     InetNlNotifyAttachProvider @ 0x1C00D0980 (InetNlNotifyAttachProvider.c)
 *     TcpCleanupTimeWaitTcb @ 0x1C00DF250 (TcpCleanupTimeWaitTcb.c)
 *     TcpCountRejectedConnections @ 0x1C0131BCC (TcpCountRejectedConnections.c)
 *     TcpGetAllGlobalExParameters @ 0x1C01320A0 (TcpGetAllGlobalExParameters.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0132708 (TcpGetTcbConnectionParameters.c)
 *     TcpSetAllGlobalExParameters @ 0x1C0132F80 (TcpSetAllGlobalExParameters.c)
 *     TcpSetAllGlobalParameters @ 0x1C0133090 (TcpSetAllGlobalParameters.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C013789C (TcpAcquireAndInspectWildcardPort.c)
 *     TcpInspectFindAndReferenceTcb @ 0x1C01397A0 (TcpInspectFindAndReferenceTcb.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C013C738 (TcpTcbProcessNotificationChannelSetup.c)
 *     TcpTcbProcessNotificationChannelSetupRequest @ 0x1C013C904 (TcpTcbProcessNotificationChannelSetupRequest.c)
 *     TcpUnlinkNcmContext @ 0x1C013ED90 (TcpUnlinkNcmContext.c)
 *     TcpTlProviderIoControl @ 0x1C0141320 (TcpTlProviderIoControl.c)
 *     TcpCleanupSynTcb @ 0x1C0143478 (TcpCleanupSynTcb.c)
 *     TcpMppEvaluateFootprint @ 0x1C01466FC (TcpMppEvaluateFootprint.c)
 *     UdpCloseEndpointWorkQueueRoutine @ 0x1C014D9B0 (UdpCloseEndpointWorkQueueRoutine.c)
 *     UdpCountEndpoints @ 0x1C014EBB4 (UdpCountEndpoints.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C014F4E8 (RawContinueSetDestinationEndpoint.c)
 *     RawGetAllGlobalParameters @ 0x1C0150770 (RawGetAllGlobalParameters.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01BB180 (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     InetCleanupAf @ 0x1C01BAE70 (InetCleanupAf.c)
 */

__int64 __fastcall InetDereferenceAf(__int64 a1)
{
  __int64 v1; // r9
  __int64 result; // rax
  signed __int64 v3; // rdx

  v1 = *(_QWORD *)(a1 + 16);
  result = _InterlockedExchangeAdd64(
             (volatile signed __int64 *)(*(_QWORD *)v1
                                       + (unsigned int)(*(_DWORD *)(v1 + 16)
                                                      * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v1 + 20)))),
             0xFFFFFFFFFFFFFFFEuLL);
  if ( (result & 1) != 0 )
  {
    v3 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 24), 0xFFFFFFFFFFFFFFFEuLL);
    result = v3 - 2;
    if ( v3 == 2 )
      return InetCleanupAf(a1);
  }
  return result;
}
