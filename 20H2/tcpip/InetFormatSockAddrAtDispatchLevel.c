/*
 * XREFs of InetFormatSockAddrAtDispatchLevel @ 0x1C0004088
 * Callers:
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0001108 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C000215C (TcpEndTcbRcvWndTuning.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0003018 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpKeepAliveTimeout @ 0x1C0009080 (TcpKeepAliveTimeout.c)
 *     TcpInsertTcb @ 0x1C000C9D0 (TcpInsertTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C000D20C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpEnqueueTcbSend @ 0x1C000F550 (TcpEnqueueTcbSend.c)
 *     TcpContinueCreateAndConnect @ 0x1C0015084 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0018440 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C00187BC (TcpResolveConnectRequestToPorts.c)
 *     TcpListenerReceive @ 0x1C001C030 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0024020 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00462D0 (TcpCreateAndAcceptTcb.c)
 *     TcpRetransmitTcbSend @ 0x1C005079C (TcpRetransmitTcbSend.c)
 *     TcpRetransmitTimeout @ 0x1C0051BB8 (TcpRetransmitTimeout.c)
 *     TcpDeliverDataToClient @ 0x1C0055A60 (TcpDeliverDataToClient.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     TcpDisconnectTcbComplete @ 0x1C0064674 (TcpDisconnectTcbComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0064B78 (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortTcb @ 0x1C00657F0 (TcpAbortTcb.c)
 *     TcpCloseTcb @ 0x1C0067670 (TcpCloseTcb.c)
 *     TcpShutdownTcb @ 0x1C0068030 (TcpShutdownTcb.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C00806F8 (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00875BC (TcpBeginTcbRcvWndTuning.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0093F40 (RawSendMessagesOnPathCreation.c)
 *     UdpQueryOffloadSupport @ 0x1C009DE8C (UdpQueryOffloadSupport.c)
 *     InetFormatRemoteSockAddrAtDispatchLevel @ 0x1C00FDF08 (InetFormatRemoteSockAddrAtDispatchLevel.c)
 *     TcpResetSend @ 0x1C00FFC84 (TcpResetSend.c)
 *     TcpAbortLoopbackTcb @ 0x1C0101FE4 (TcpAbortLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C0102224 (TcpAbortTcbComplete.c)
 *     TcpConnectTimeout @ 0x1C01029D4 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C0102B60 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C0103514 (TcpDisconnectTimeout.c)
 *     TcpReleaseDelayedConnection @ 0x1C0104C98 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0105B68 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpShutdownLoopbackTcb @ 0x1C01065BC (TcpShutdownLoopbackTcb.c)
 *     TcpSystemAbortTcb @ 0x1C0107824 (TcpSystemAbortTcb.c)
 *     TcpTraceConnectionSummary @ 0x1C0107FA8 (TcpTraceConnectionSummary.c)
 *     TcpInspectListenerReceive @ 0x1C01151D4 (TcpInspectListenerReceive.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C0115E8C (TcpTryToStartSynOrRstValidation.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C0006108 (InetSetSockAddr.c)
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
