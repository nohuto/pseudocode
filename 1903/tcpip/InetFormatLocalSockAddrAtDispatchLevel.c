/*
 * XREFs of InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078
 * Callers:
 *     TcpBindEndpointInspectComplete @ 0x1C0009240 (TcpBindEndpointInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00093B0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C000B770 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointInspectComplete @ 0x1C000CE80 (UdpBindEndpointInspectComplete.c)
 *     TcpDeliverDataToClient @ 0x1C0026590 (TcpDeliverDataToClient.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C002A99C (TcpRtbNotifyBandwidthUpdate.c)
 *     UdpSendMessages @ 0x1C002E890 (UdpSendMessages.c)
 *     UdpSendMessagesOnPath @ 0x1C002EFE0 (UdpSendMessagesOnPath.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0034D58 (TcpCreateAndConnectTcbComplete.c)
 *     RawReceiveDatagrams @ 0x1C003BB2C (RawReceiveDatagrams.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C003CBCC (TcpBeginTcbRcvWndTuning.c)
 *     TcpKeepAliveTimeout @ 0x1C0040768 (TcpKeepAliveTimeout.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C004ED20 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnect @ 0x1C004F998 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0050A30 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0050B14 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C0052904 (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0052AA8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpInsertTcb @ 0x1C00542B0 (TcpInsertTcb.c)
 *     TcpRetransmitTcbSend @ 0x1C0056678 (TcpRetransmitTcbSend.c)
 *     TcpRetransmitTimeout @ 0x1C005726C (TcpRetransmitTimeout.c)
 *     TcpEnqueueTcbSend @ 0x1C005C190 (TcpEnqueueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0062410 (TcpShutdownTcb.c)
 *     TcpAbortTcb @ 0x1C0064538 (TcpAbortTcb.c)
 *     UdpCloseEndpoint @ 0x1C00646D0 (UdpCloseEndpoint.c)
 *     TcpCloseTcb @ 0x1C0065E28 (TcpCloseTcb.c)
 *     TcpFinAcknowledged @ 0x1C0066878 (TcpFinAcknowledged.c)
 *     TcpTlEndpointCloseEndpoint @ 0x1C0066EF0 (TcpTlEndpointCloseEndpoint.c)
 *     TcpDisconnectTcbComplete @ 0x1C00678A0 (TcpDisconnectTcbComplete.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C007EFA0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C007F9E0 (TcpCreateListenerInspectComplete.c)
 *     RawBeginMessageIndication @ 0x1C0088F94 (RawBeginMessageIndication.c)
 *     RawCloseEndpoint @ 0x1C0089994 (RawCloseEndpoint.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1C008C6D0 (RawBindEndpointRequestInspectComplete.c)
 *     RawBindEndpointInspectComplete @ 0x1C008C8E0 (RawBindEndpointInspectComplete.c)
 *     RawSendMessages @ 0x1C008DE94 (RawSendMessages.c)
 *     RawSendMessagesOnPathCreation @ 0x1C008E0C0 (RawSendMessagesOnPathCreation.c)
 *     TcpResetSend @ 0x1C009054C (TcpResetSend.c)
 *     TcpNlClientLocalAddressChange @ 0x1C0092C20 (TcpNlClientLocalAddressChange.c)
 *     TcpCloseEndpoint @ 0x1C0092E44 (TcpCloseEndpoint.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00AFDC0 (TcpCreateAndAcceptTcb.c)
 *     TcpListenerReceive @ 0x1C00B1C70 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00B3650 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00CE0E0 (TcpTryToStartSynOrRstValidation.c)
 *     TcpAbortLoopbackTcb @ 0x1C013A044 (TcpAbortLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C013A288 (TcpAbortTcbComplete.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C013A454 (TcpAcquireAndInspectWildcardPort.c)
 *     TcpConnectTimeout @ 0x1C013A934 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C013AB7C (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C013AEE4 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C013B718 (TcpDisconnectTimeout.c)
 *     TcpFinishDeferredPortSelection @ 0x1C013BB80 (TcpFinishDeferredPortSelection.c)
 *     TcpReleaseDelayedConnection @ 0x1C013CB88 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C013D320 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C013DA64 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013E4A4 (TcpShutdownLoopbackTcb.c)
 *     TcpSystemAbortTcb @ 0x1C013EE74 (TcpSystemAbortTcb.c)
 *     TcpTraceConnectionSummary @ 0x1C013F64C (TcpTraceConnectionSummary.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C0142E00 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpInspectBindEndpoint @ 0x1C0147250 (TcpInspectBindEndpoint.c)
 *     TcpInspectListenerReceive @ 0x1C014B374 (TcpInspectListenerReceive.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C014D9D0 (TcpEndTcbRcvWndTuning.c)
 *     UdpQueryOffloadSupport @ 0x1C0150AF4 (UdpQueryOffloadSupport.c)
 * Callees:
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4 (InetFormatSockAddrAtDispatchLevel.c)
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
