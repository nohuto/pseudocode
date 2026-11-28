/*
 * XREFs of InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0003140 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnect @ 0x1C0003DB8 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0004E50 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0004F34 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C0006D24 (TcpResolveConnectRequestToPorts.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0018A20 (TcpBindEndpointInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0018B90 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C001AF50 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointInspectComplete @ 0x1C001C660 (UdpBindEndpointInspectComplete.c)
 *     TcpDeliverDataToClient @ 0x1C00365A0 (TcpDeliverDataToClient.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C003A9BC (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpRetransmitTcbSend @ 0x1C003CEA4 (TcpRetransmitTcbSend.c)
 *     TcpRetransmitTimeout @ 0x1C003DA98 (TcpRetransmitTimeout.c)
 *     TcpEnqueueTcbSend @ 0x1C00429C0 (TcpEnqueueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 *     TcpAbortTcb @ 0x1C004B428 (TcpAbortTcb.c)
 *     UdpCloseEndpoint @ 0x1C004B5C0 (UdpCloseEndpoint.c)
 *     TcpCloseTcb @ 0x1C004CD18 (TcpCloseTcb.c)
 *     TcpFinAcknowledged @ 0x1C004D768 (TcpFinAcknowledged.c)
 *     TcpTlEndpointCloseEndpoint @ 0x1C004DDE0 (TcpTlEndpointCloseEndpoint.c)
 *     TcpDisconnectTcbComplete @ 0x1C0050804 (TcpDisconnectTcbComplete.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0050A8C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpInsertTcb @ 0x1C0052290 (TcpInsertTcb.c)
 *     UdpSendMessages @ 0x1C0053590 (UdpSendMessages.c)
 *     UdpSendMessagesOnPath @ 0x1C0053CE0 (UdpSendMessagesOnPath.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0059A58 (TcpCreateAndConnectTcbComplete.c)
 *     RawReceiveDatagrams @ 0x1C006082C (RawReceiveDatagrams.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00618CC (TcpBeginTcbRcvWndTuning.c)
 *     TcpKeepAliveTimeout @ 0x1C00658A0 (TcpKeepAliveTimeout.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C007FF50 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0080990 (TcpCreateListenerInspectComplete.c)
 *     RawBeginMessageIndication @ 0x1C008A5D8 (RawBeginMessageIndication.c)
 *     RawCloseEndpoint @ 0x1C008B064 (RawCloseEndpoint.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1C008DDA0 (RawBindEndpointRequestInspectComplete.c)
 *     RawBindEndpointInspectComplete @ 0x1C008DFB0 (RawBindEndpointInspectComplete.c)
 *     RawSendMessages @ 0x1C008F564 (RawSendMessages.c)
 *     RawSendMessagesOnPathCreation @ 0x1C008F790 (RawSendMessagesOnPathCreation.c)
 *     TcpResetSend @ 0x1C0091C1C (TcpResetSend.c)
 *     TcpNlClientLocalAddressChange @ 0x1C00942F0 (TcpNlClientLocalAddressChange.c)
 *     TcpCloseEndpoint @ 0x1C0094514 (TcpCloseEndpoint.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00AF030 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpListenerReceive @ 0x1C00B3240 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B5360 (TcpCreateAndAcceptTcb.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00D0A30 (TcpTryToStartSynOrRstValidation.c)
 *     TcpAbortLoopbackTcb @ 0x1C01399D4 (TcpAbortLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C0139C18 (TcpAbortTcbComplete.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C0139DE4 (TcpAcquireAndInspectWildcardPort.c)
 *     TcpConnectTimeout @ 0x1C013A2C4 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C013A50C (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C013A874 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C013B0A8 (TcpDisconnectTimeout.c)
 *     TcpFinishDeferredPortSelection @ 0x1C013B510 (TcpFinishDeferredPortSelection.c)
 *     TcpReleaseDelayedConnection @ 0x1C013C518 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C013CCB0 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C013D3F4 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013DE34 (TcpShutdownLoopbackTcb.c)
 *     TcpSystemAbortTcb @ 0x1C013E804 (TcpSystemAbortTcb.c)
 *     TcpTraceConnectionSummary @ 0x1C013EFDC (TcpTraceConnectionSummary.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C0142790 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpInspectBindEndpoint @ 0x1C0146BE0 (TcpInspectBindEndpoint.c)
 *     TcpInspectListenerReceive @ 0x1C014AD44 (TcpInspectListenerReceive.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C014D3A0 (TcpEndTcbRcvWndTuning.c)
 *     UdpQueryOffloadSupport @ 0x1C01504C4 (UdpQueryOffloadSupport.c)
 * Callees:
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00B24C8 (InetFormatSockAddrAtDispatchLevel.c)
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
