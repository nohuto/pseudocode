/*
 * XREFs of InetFormatSockAddrAtDispatchLevel @ 0x1C0133D50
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
 *     TcpFinAcknowledged @ 0x1C003FE14 (TcpFinAcknowledged.c)
 *     TcpDisconnectTcbComplete @ 0x1C00414E0 (TcpDisconnectTcbComplete.c)
 *     TcpContinueCreateAndConnect @ 0x1C005AC44 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C005BCC0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C005C240 (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C005C3D8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0096C50 (TcpCreateAndConnectTcbComplete.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00AF294 (RawSendMessagesOnPathCreation.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C00D8028 (TcpTryToStartSynOrRstValidation.c)
 *     TcpBeginTcbRcvWndTuning @ 0x1C00E00AC (TcpBeginTcbRcvWndTuning.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0133CC8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatRemoteSockAddrAtDispatchLevel @ 0x1C0133D20 (InetFormatRemoteSockAddrAtDispatchLevel.c)
 *     TcpAbortLoopbackTcb @ 0x1C013749C (TcpAbortLoopbackTcb.c)
 *     TcpAbortTcbComplete @ 0x1C01376D4 (TcpAbortTcbComplete.c)
 *     TcpConnectTimeout @ 0x1C0137D74 (TcpConnectTimeout.c)
 *     TcpCreateAndConnectTcbCancelRoutine @ 0x1C0137F58 (TcpCreateAndConnectTcbCancelRoutine.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C01382B4 (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 *     TcpDisconnectTimeout @ 0x1C0138AD4 (TcpDisconnectTimeout.c)
 *     TcpReleaseDelayedConnection @ 0x1C013A1E8 (TcpReleaseDelayedConnection.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C013AE80 (TcpResolveModifiedConnectRequestToPorts.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013BA30 (TcpShutdownLoopbackTcb.c)
 *     TcpSystemAbortTcb @ 0x1C013C2A4 (TcpSystemAbortTcb.c)
 *     TcpTraceConnectionSummary @ 0x1C013D694 (TcpTraceConnectionSummary.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C014A5DC (TcpEndTcbRcvWndTuning.c)
 * Callees:
 *     InetSetSockAddr @ 0x1C009A64C (InetSetSockAddr.c)
 */

char *__fastcall InetFormatSockAddrAtDispatchLevel(
        __int16 a1,
        char a2,
        int a3,
        __int64 a4,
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
