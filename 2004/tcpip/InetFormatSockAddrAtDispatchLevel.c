/*
 * XREFs of InetFormatSockAddrAtDispatchLevel @ 0x1C007DF30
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
 *     TcpListenerReceive @ 0x1C0011B40 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0019380 (TcpCreateAndAcceptTcbComplete.c)
 *     UdpSendMessagesOnPath @ 0x1C00219B0 (UdpSendMessagesOnPath.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0039DF0 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C00468C8 (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortTcb @ 0x1C0047540 (TcpAbortTcb.c)
 *     TcpCloseTcb @ 0x1C00493C0 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0049D80 (TcpShutdownTcb.c)
 *     TcpRetransmitTcbSend @ 0x1C005FA9C (TcpRetransmitTcbSend.c)
 *     TcpRetransmitTimeout @ 0x1C0060EB8 (TcpRetransmitTimeout.c)
 *     TcpDeliverDataToClient @ 0x1C0065130 (TcpDeliverDataToClient.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     TcpDisconnectTcbComplete @ 0x1C007DB44 (TcpDisconnectTcbComplete.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C007DEF0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpKeepAliveTimeout @ 0x1C007FDD4 (TcpKeepAliveTimeout.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C008047C (TcpBeginTcbRcvWndTuning.c)
 *     RawSendMessagesOnPathCreation @ 0x1C008CF50 (RawSendMessagesOnPathCreation.c)
 *     UdpQueryOffloadSupport @ 0x1C00970CC (UdpQueryOffloadSupport.c)
 *     TcpResetSend @ 0x1C00FF420 (TcpResetSend.c)
 *     TcpAbortLoopbackTcb @ 0x1C0101784 (TcpAbortLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C01019C4 (TcpAbortTcbComplete.c)
 *     TcpConnectTimeout @ 0x1C0102174 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C0102300 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C0102CB4 (TcpDisconnectTimeout.c)
 *     TcpReleaseDelayedConnection @ 0x1C0104438 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0105308 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0105D5C (TcpShutdownLoopbackTcb.c)
 *     TcpSystemAbortTcb @ 0x1C0106FC4 (TcpSystemAbortTcb.c)
 *     TcpTraceConnectionSummary @ 0x1C0107748 (TcpTraceConnectionSummary.c)
 *     TcpInspectListenerReceive @ 0x1C0114974 (TcpInspectListenerReceive.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C011562C (TcpTryToStartSynOrRstValidation.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C007DF94 (InetSetSockAddr.c)
 */

char *__fastcall InetFormatSockAddrAtDispatchLevel(unsigned __int16 a1, char a2, int a3, int a4, int a5, __int16 a6)
{
  int v7; // r8d
  char *v8; // rbx
  unsigned __int16 v9; // ax
  int v10; // edx

  v7 = a3 + 2 * HIDWORD(KeGetPcr()[1].LockArray);
  v8 = (char *)InetSockAddrStorage + 128 * (__int64)v7;
  v9 = 23;
  if ( a2 != 1 )
    v9 = a1;
  v10 = a5;
  LOBYTE(v10) = a2;
  InetSetSockAddr(v9, v10, (_DWORD)InetSockAddrStorage + (v7 << 7), a4, a5, a6);
  return v8;
}
