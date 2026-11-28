/*
 * XREFs of InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0
 * Callers:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0001108 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C000215C (TcpEndTcbRcvWndTuning.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C0002A38 (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpInsertTcb @ 0x1C00038F0 (TcpInsertTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C000412C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpEnqueueTcbSend @ 0x1C0006470 (TcpEnqueueTcbSend.c)
 *     TcpContinueCreateAndConnect @ 0x1C000BF34 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C000E510 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C000E88C (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C000EAC0 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C000EF20 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpListenerReceive @ 0x1C0011B40 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0019380 (TcpCreateAndAcceptTcbComplete.c)
 *     UdpSendMessages @ 0x1C0021090 (UdpSendMessages.c)
 *     UdpSendMessagesOnPath @ 0x1C00219B0 (UdpSendMessagesOnPath.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0039DF0 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0045E60 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0046170 (TcpCreateListenerInspectComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C00468C8 (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortTcb @ 0x1C0047540 (TcpAbortTcb.c)
 *     TcpTlEndpointCloseEndpoint @ 0x1C00476E0 (TcpTlEndpointCloseEndpoint.c)
 *     UdpCloseEndpoint @ 0x1C0047FE8 (UdpCloseEndpoint.c)
 *     TcpCloseTcb @ 0x1C00493C0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0049D80 (TcpShutdownTcb.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C004FA10 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004FFE0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0051380 (TcpBindEndpointInspectComplete.c)
 *     TcpRetransmitTcbSend @ 0x1C005FA9C (TcpRetransmitTcbSend.c)
 *     TcpRetransmitTimeout @ 0x1C0060EB8 (TcpRetransmitTimeout.c)
 *     TcpDeliverDataToClient @ 0x1C0065130 (TcpDeliverDataToClient.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     RawReceiveDatagrams @ 0x1C0076D3C (RawReceiveDatagrams.c)
 *     UdpBindEndpointInspectComplete @ 0x1C007C470 (UdpBindEndpointInspectComplete.c)
 *     TcpDisconnectTcbComplete @ 0x1C007DB44 (TcpDisconnectTcbComplete.c)
 *     TcpKeepAliveTimeout @ 0x1C007FDD4 (TcpKeepAliveTimeout.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C008047C (TcpBeginTcbRcvWndTuning.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1C008A7E0 (RawBindEndpointRequestInspectComplete.c)
 *     RawBindEndpointInspectComplete @ 0x1C008AA20 (RawBindEndpointInspectComplete.c)
 *     RawBeginMessageIndication @ 0x1C008BF08 (RawBeginMessageIndication.c)
 *     RawSendMessages @ 0x1C008CD18 (RawSendMessages.c)
 *     RawSendMessagesOnPathCreation @ 0x1C008CF50 (RawSendMessagesOnPathCreation.c)
 *     RawCloseEndpoint @ 0x1C008E388 (RawCloseEndpoint.c)
 *     TcpNlClientLocalAddressChange @ 0x1C008ECE0 (TcpNlClientLocalAddressChange.c)
 *     TcpCloseEndpoint @ 0x1C008EF8C (TcpCloseEndpoint.c)
 *     UdpQueryOffloadSupport @ 0x1C00970CC (UdpQueryOffloadSupport.c)
 *     TcpResetSend @ 0x1C00FF420 (TcpResetSend.c)
 *     TcpAbortLoopbackTcb @ 0x1C0101784 (TcpAbortLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C01019C4 (TcpAbortTcbComplete.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C0101B8C (TcpAcquireAndInspectWildcardPort.c)
 *     TcpConnectTimeout @ 0x1C0102174 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C0102300 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C0102CB4 (TcpDisconnectTimeout.c)
 *     TcpFinishDeferredPortSelection @ 0x1C0103098 (TcpFinishDeferredPortSelection.c)
 *     TcpReleaseDelayedConnection @ 0x1C0104438 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C0104BBC (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0105308 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0105D5C (TcpShutdownLoopbackTcb.c)
 *     TcpSystemAbortTcb @ 0x1C0106FC4 (TcpSystemAbortTcb.c)
 *     TcpTraceConnectionSummary @ 0x1C0107748 (TcpTraceConnectionSummary.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C010BC40 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpInspectBindEndpoint @ 0x1C0111B90 (TcpInspectBindEndpoint.c)
 *     TcpInspectListenerReceive @ 0x1C0114974 (TcpInspectListenerReceive.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C011562C (TcpTryToStartSynOrRstValidation.c)
 * Callees:
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C007DF30 (InetFormatSockAddrAtDispatchLevel.c)
 */

__int64 __fastcall InetFormatLocalSockAddrAtDispatchLevel(__int64 a1, int a2, __int64 a3, __int16 a4)
{
  int v4; // ecx
  __int64 v6; // rax
  void *v7; // r9
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v8; // eax

  v4 = *(unsigned __int16 *)(a1 + 24);
  if ( a3 )
  {
    v6 = *(_QWORD *)(a3 + 16);
    v7 = *(void **)v6;
    v8 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v6 + 8);
  }
  else
  {
    v8 = scopeid_unspecified.0;
    v7 = (void *)&in6addr_any;
    if ( (_WORD)v4 != 23 )
      v7 = (void *)&in4addr_any;
  }
  return ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, __int16))InetFormatSockAddrAtDispatchLevel)(
           v4,
           a2,
           0,
           (_DWORD)v7,
           v8,
           a4);
}
