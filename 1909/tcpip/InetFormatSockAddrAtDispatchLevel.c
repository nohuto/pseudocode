/*
 * XREFs of InetFormatSockAddrAtDispatchLevel @ 0x1C00B24C8
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C0003DB8 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0004E50 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C0006D24 (TcpResolveConnectRequestToPorts.c)
 *     TcpDeliverDataToClient @ 0x1C00365A0 (TcpDeliverDataToClient.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C003A9BC (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpRetransmitTcbSend @ 0x1C003CEA4 (TcpRetransmitTcbSend.c)
 *     TcpRetransmitTimeout @ 0x1C003DA98 (TcpRetransmitTimeout.c)
 *     TcpEnqueueTcbSend @ 0x1C00429C0 (TcpEnqueueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C0046D30 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 *     TcpAbortTcb @ 0x1C004B428 (TcpAbortTcb.c)
 *     TcpCloseTcb @ 0x1C004CD18 (TcpCloseTcb.c)
 *     TcpFinAcknowledged @ 0x1C004D768 (TcpFinAcknowledged.c)
 *     TcpDisconnectTcbComplete @ 0x1C0050804 (TcpDisconnectTcbComplete.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0050A8C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpInsertTcb @ 0x1C0052290 (TcpInsertTcb.c)
 *     UdpSendMessagesOnPath @ 0x1C0053CE0 (UdpSendMessagesOnPath.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0059A58 (TcpCreateAndConnectTcbComplete.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00618CC (TcpBeginTcbRcvWndTuning.c)
 *     TcpKeepAliveTimeout @ 0x1C00658A0 (TcpKeepAliveTimeout.c)
 *     RawSendMessagesOnPathCreation @ 0x1C008F790 (RawSendMessagesOnPathCreation.c)
 *     TcpResetSend @ 0x1C0091C1C (TcpResetSend.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00AF030 (TcpCreateAndAcceptTcbComplete.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00B248C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpListenerReceive @ 0x1C00B3240 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B5360 (TcpCreateAndAcceptTcb.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00D0A30 (TcpTryToStartSynOrRstValidation.c)
 *     TcpAbortLoopbackTcb @ 0x1C01399D4 (TcpAbortLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C0139C18 (TcpAbortTcbComplete.c)
 *     TcpConnectTimeout @ 0x1C013A2C4 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C013A50C (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C013A874 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C013B0A8 (TcpDisconnectTimeout.c)
 *     TcpReleaseDelayedConnection @ 0x1C013C518 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C013D3F4 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013DE34 (TcpShutdownLoopbackTcb.c)
 *     TcpSystemAbortTcb @ 0x1C013E804 (TcpSystemAbortTcb.c)
 *     TcpTraceConnectionSummary @ 0x1C013EFDC (TcpTraceConnectionSummary.c)
 *     TcpInspectListenerReceive @ 0x1C014AD44 (TcpInspectListenerReceive.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C014D3A0 (TcpEndTcbRcvWndTuning.c)
 *     UdpQueryOffloadSupport @ 0x1C01504C4 (UdpQueryOffloadSupport.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C008E770 (InetSetSockAddr.c)
 */

char *__fastcall InetFormatSockAddrAtDispatchLevel(
        __int16 a1,
        char a2,
        int a3,
        __int128 *a4,
        unsigned int a5,
        unsigned __int16 a6)
{
  int v6; // r8d
  char *v7; // rbx
  __int16 v8; // ax

  v6 = a3 + 2 * HIDWORD(KeGetPcr()[1].LockArray);
  v7 = (char *)InetSockAddrStorage + 128 * (__int64)v6;
  v8 = 23;
  if ( a2 != 1 )
    v8 = a1;
  InetSetSockAddr(v8, a2, (__int64)InetSockAddrStorage + 128 * (__int64)v6, a4, a5, a6);
  return v7;
}
