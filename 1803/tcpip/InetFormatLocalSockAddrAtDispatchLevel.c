/*
 * XREFs of InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00EE5E0
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0004CB0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C00052D0 (TcpCreateListenerInspectComplete.c)
 *     TcpBwManageTrackedData @ 0x1C001ADF0 (TcpBwManageTrackedData.c)
 *     UdpSendMessages @ 0x1C00258B0 (UdpSendMessages.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C0026670 (UdpSendMessagesOnPathCreation.c)
 *     TcpTcbCarefulDatagram @ 0x1C0029260 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C003E384 (TcpCreateAndConnectTcbComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C003E8D0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0047AE0 (TcpBindEndpointInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0047CE0 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00482C0 (UdpBindEndpointRequestInspectComplete.c)
 *     RawReceiveDatagrams @ 0x1C0056A6C (RawReceiveDatagrams.c)
 *     TcpInsertTcb @ 0x1C00576A0 (TcpInsertTcb.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0058620 (TcpCreateAndAcceptTcb.c)
 *     TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C005D300 (TcpTlConnectionCloseEndpointCalloutRoutine.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C005ECA0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C005F7A4 (UdpCloseEndpoint.c)
 *     TcpTlEndpointCloseEndpoint @ 0x1C0060F70 (TcpTlEndpointCloseEndpoint.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006110C (TcpContinueCreateAndConnectEx.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0062D60 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C00630B8 (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0063248 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpShutdownTcb @ 0x1C0064F80 (TcpShutdownTcb.c)
 *     TcpRetransmitTimeout @ 0x1C0068F04 (TcpRetransmitTimeout.c)
 *     TcpRetransmitTcbSend @ 0x1C006920C (TcpRetransmitTcbSend.c)
 *     TcpKeepAliveTimeout @ 0x1C006A1C8 (TcpKeepAliveTimeout.c)
 *     TcpAbortTcb @ 0x1C006B2FC (TcpAbortTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C006DB70 (TcpEnqueueTcbSend.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C00743A4 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpDisconnectTcbComplete @ 0x1C0079334 (TcpDisconnectTcbComplete.c)
 *     TcpNlClientLocalAddressChange @ 0x1C00809B0 (TcpNlClientLocalAddressChange.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1C0083C80 (RawBindEndpointRequestInspectComplete.c)
 *     RawBindEndpointInspectComplete @ 0x1C0083E50 (RawBindEndpointInspectComplete.c)
 *     RawSendMessages @ 0x1C0085054 (RawSendMessages.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0085320 (RawSendMessagesOnPathCreation.c)
 *     RawBeginMessageIndication @ 0x1C0085928 (RawBeginMessageIndication.c)
 *     RawCloseEndpoint @ 0x1C0086D24 (RawCloseEndpoint.c)
 *     TcpCloseEndpoint @ 0x1C0087880 (TcpCloseEndpoint.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C008E850 (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C0091E90 (TcpBeginTcbRcvWndTuning.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C0091FCC (TcpTryToStartSynOrRstValidation.c)
 *     TcpAbortLoopbackTcb @ 0x1C00F22C0 (TcpAbortLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C00F24D0 (TcpAbortTcbComplete.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C00F2678 (TcpAcquireAndInspectWildcardPort.c)
 *     TcpCloseLoopbackTcb @ 0x1C00F3040 (TcpCloseLoopbackTcb.c)
 *     TcpCloseTcb @ 0x1C00F3250 (TcpCloseTcb.c)
 *     TcpConnectTimeout @ 0x1C00F34A4 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C00F36D0 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C00F3B3C (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C00F4444 (TcpDisconnectTimeout.c)
 *     TcpFinishDeferredPortSelection @ 0x1C00F4870 (TcpFinishDeferredPortSelection.c)
 *     TcpReleaseDelayedConnection @ 0x1C00F5E74 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C00F6608 (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C00F6DA0 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00F77B0 (TcpShutdownLoopbackTcb.c)
 *     TcpSystemAbortTcb @ 0x1C00F85C0 (TcpSystemAbortTcb.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C00FD190 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpInspectBindEndpoint @ 0x1C0107864 (TcpInspectBindEndpoint.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C0110570 (TcpEndTcbRcvWndTuning.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0114A50 (UdpBindEndpointInspectComplete.c)
 * Callees:
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00EE638 (InetFormatSockAddrAtDispatchLevel.c)
 */

__int64 __fastcall InetFormatLocalSockAddrAtDispatchLevel(__int64 a1, int a2, __int64 a3, __int16 a4)
{
  int v4; // ecx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v6; // eax
  void *v7; // r9
  __int64 v8; // rax

  v4 = *(unsigned __int16 *)(a1 + 24);
  if ( a3 )
  {
    v8 = *(_QWORD *)(a3 + 16);
    v7 = *(void **)v8;
    v6 = *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v8 + 8);
  }
  else
  {
    v6 = scopeid_unspecified.0;
    v7 = (void *)&in6addr_any;
    if ( (_WORD)v4 != 23 )
      v7 = (void *)&in4addr_any;
  }
  return ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, __int16))InetFormatSockAddrAtDispatchLevel)(
           v4,
           a2,
           0,
           (_DWORD)v7,
           v6,
           a4);
}
