/*
 * XREFs of InetFormatSockAddrAtDispatchLevel @ 0x1C00AE0B4
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0026590 (TcpDeliverDataToClient.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C002A99C (TcpRtbNotifyBandwidthUpdate.c)
 *     UdpSendMessagesOnPath @ 0x1C002EFE0 (UdpSendMessagesOnPath.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0034D58 (TcpCreateAndConnectTcbComplete.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C003CBCC (TcpBeginTcbRcvWndTuning.c)
 *     TcpKeepAliveTimeout @ 0x1C0040768 (TcpKeepAliveTimeout.c)
 *     TcpContinueCreateAndConnect @ 0x1C004F998 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0050A30 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C0052904 (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0052AA8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpInsertTcb @ 0x1C00542B0 (TcpInsertTcb.c)
 *     TcpRetransmitTcbSend @ 0x1C0056678 (TcpRetransmitTcbSend.c)
 *     TcpRetransmitTimeout @ 0x1C005726C (TcpRetransmitTimeout.c)
 *     TcpEnqueueTcbSend @ 0x1C005C190 (TcpEnqueueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C005FE40 (TcpTcbCarefulDatagram.c)
 *     TcpShutdownTcb @ 0x1C0062410 (TcpShutdownTcb.c)
 *     TcpAbortTcb @ 0x1C0064538 (TcpAbortTcb.c)
 *     TcpCloseTcb @ 0x1C0065E28 (TcpCloseTcb.c)
 *     TcpFinAcknowledged @ 0x1C0066878 (TcpFinAcknowledged.c)
 *     TcpDisconnectTcbComplete @ 0x1C00678A0 (TcpDisconnectTcbComplete.c)
 *     RawSendMessagesOnPathCreation @ 0x1C008E0C0 (RawSendMessagesOnPathCreation.c)
 *     TcpResetSend @ 0x1C009054C (TcpResetSend.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00AE078 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00AFDC0 (TcpCreateAndAcceptTcb.c)
 *     TcpListenerReceive @ 0x1C00B1C70 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00B3650 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00CE0E0 (TcpTryToStartSynOrRstValidation.c)
 *     TcpAbortLoopbackTcb @ 0x1C013A044 (TcpAbortLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C013A288 (TcpAbortTcbComplete.c)
 *     TcpConnectTimeout @ 0x1C013A934 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C013AB7C (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C013AEE4 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C013B718 (TcpDisconnectTimeout.c)
 *     TcpReleaseDelayedConnection @ 0x1C013CB88 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C013DA64 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013E4A4 (TcpShutdownLoopbackTcb.c)
 *     TcpSystemAbortTcb @ 0x1C013EE74 (TcpSystemAbortTcb.c)
 *     TcpTraceConnectionSummary @ 0x1C013F64C (TcpTraceConnectionSummary.c)
 *     TcpInspectListenerReceive @ 0x1C014B374 (TcpInspectListenerReceive.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C014D9D0 (TcpEndTcbRcvWndTuning.c)
 *     UdpQueryOffloadSupport @ 0x1C0150AF4 (UdpQueryOffloadSupport.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C008D0A0 (InetSetSockAddr.c)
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
