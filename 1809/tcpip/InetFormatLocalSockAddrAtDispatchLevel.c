/*
 * XREFs of InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000A780 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C001C120 (TcpCreateAndAcceptTcb.c)
 *     TcpInsertTcb @ 0x1C001E000 (TcpInsertTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C0021F30 (TcpEnqueueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0026150 (TcpTcbCarefulDatagram.c)
 *     TcpBwManageTrackedData @ 0x1C002FD50 (TcpBwManageTrackedData.c)
 *     TcpRtbNotifyDelivery @ 0x1C0030E24 (TcpRtbNotifyDelivery.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C0030FC0 (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0037410 (TcpProcessExpiredTcbTimers.c)
 *     TcpRetransmitTimeout @ 0x1C0039D18 (TcpRetransmitTimeout.c)
 *     TcpRetransmitTcbSend @ 0x1C0039FC0 (TcpRetransmitTcbSend.c)
 *     TcpShutdownTcb @ 0x1C003B1A0 (TcpShutdownTcb.c)
 *     TcpAbortTcb @ 0x1C003CA18 (TcpAbortTcb.c)
 *     TcpCloseTcb @ 0x1C003D408 (TcpCloseTcb.c)
 *     UdpCloseEndpoint @ 0x1C003E3D0 (UdpCloseEndpoint.c)
 *     TcpFinAcknowledged @ 0x1C003FE14 (TcpFinAcknowledged.c)
 *     TcpTlEndpointCloseEndpoint @ 0x1C00407C0 (TcpTlEndpointCloseEndpoint.c)
 *     TcpDisconnectTcbComplete @ 0x1C00414E0 (TcpDisconnectTcbComplete.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0047240 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0047FE0 (TcpCreateListenerInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0048FC0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointInspectComplete @ 0x1C0049650 (TcpBindEndpointInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C004DF90 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00599A0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpContinueCreateAndConnect @ 0x1C005AC44 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C005BCC0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C005BDA0 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C005C240 (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005C3D8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     UdpSendMessages @ 0x1C0084F90 (UdpSendMessages.c)
 *     UdpSendMessagesOnPath @ 0x1C00856A0 (UdpSendMessagesOnPath.c)
 *     RawReceiveDatagrams @ 0x1C009009C (RawReceiveDatagrams.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0096C50 (TcpCreateAndConnectTcbComplete.c)
 *     UdpBindEndpointInspectComplete @ 0x1C009D630 (UdpBindEndpointInspectComplete.c)
 *     RawBeginMessageIndication @ 0x1C00A93E0 (RawBeginMessageIndication.c)
 *     RawCloseEndpoint @ 0x1C00A9824 (RawCloseEndpoint.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1C00ADEB0 (RawBindEndpointRequestInspectComplete.c)
 *     RawBindEndpointInspectComplete @ 0x1C00AE0A0 (RawBindEndpointInspectComplete.c)
 *     RawSendMessages @ 0x1C00AF064 (RawSendMessages.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00AF294 (RawSendMessagesOnPathCreation.c)
 *     TcpNlClientLocalAddressChange @ 0x1C00B20C0 (TcpNlClientLocalAddressChange.c)
 *     TcpCloseEndpoint @ 0x1C00B23B8 (TcpCloseEndpoint.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00D8028 (TcpTryToStartSynOrRstValidation.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00E00AC (TcpBeginTcbRcvWndTuning.c)
 *     TcpAbortLoopbackTcb @ 0x1C013749C (TcpAbortLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C01376D4 (TcpAbortTcbComplete.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C013789C (TcpAcquireAndInspectWildcardPort.c)
 *     TcpConnectTimeout @ 0x1C0137D74 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0137F58 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C01382B4 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C0138AD4 (TcpDisconnectTimeout.c)
 *     TcpFinishDeferredPortSelection @ 0x1C0138F38 (TcpFinishDeferredPortSelection.c)
 *     TcpReleaseDelayedConnection @ 0x1C013A1E8 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPathAndAf @ 0x1C013A73C (TcpResolveModifiedConnectRequestToPathAndAf.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C013AE80 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013BA30 (TcpShutdownLoopbackTcb.c)
 *     TcpSystemAbortTcb @ 0x1C013C2A4 (TcpSystemAbortTcb.c)
 *     TcpTraceConnectionSummary @ 0x1C013D694 (TcpTraceConnectionSummary.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C0140E60 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpInspectBindEndpoint @ 0x1C0144EDC (TcpInspectBindEndpoint.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C014A5DC (TcpEndTcbRcvWndTuning.c)
 * Callees:
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50 (InetFormatSockAddrAtDispatchLevel.c)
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
