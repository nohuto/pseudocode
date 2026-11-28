/*
 * XREFs of TcpCleanupTcb @ 0x1C006784C
 * Callers:
 *     TcpTcbReceive @ 0x1C0023D10 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0024150 (TcpTcbFastDatagram.c)
 *     TcpInspectFin @ 0x1C002BEC0 (TcpInspectFin.c)
 *     TcpTcbKeepAliveSend @ 0x1C002C268 (TcpTcbKeepAliveSend.c)
 *     TcpGetConnectionObject @ 0x1C003886C (TcpGetConnectionObject.c)
 *     TcpInspectReceive @ 0x1C003D424 (TcpInspectReceive.c)
 *     TcpDereferenceTcb @ 0x1C0040E4C (TcpDereferenceTcb.c)
 *     TcpContinueCreateAndConnect @ 0x1C004F998 (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0052AA8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpTailLossProbeTcbSend @ 0x1C0055A74 (TcpTailLossProbeTcbSend.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C005A540 (TcpProcessExpiredTcbTimers.c)
 *     TcpRequestReceive @ 0x1C005B880 (TcpRequestReceive.c)
 *     TcpDeliverInput @ 0x1C005BA90 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSend @ 0x1C005C190 (TcpEnqueueTcbSend.c)
 *     TcpShutdownTcb @ 0x1C0062410 (TcpShutdownTcb.c)
 *     TcpAbortTcb @ 0x1C0064538 (TcpAbortTcb.c)
 *     TcpDisconnectTcb @ 0x1C0065568 (TcpDisconnectTcb.c)
 *     TcpEnumerateConnections @ 0x1C009F10C (TcpEnumerateConnections.c)
 *     TcpListenerReceive @ 0x1C00B1C70 (TcpListenerReceive.c)
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066190 (TcpCleanupTcbWorkQueueRoutine.c)
 */

PSLIST_ENTRY __fastcall TcpCleanupTcb(__int64 a1)
{
  _QWORD *v1; // rcx

  if ( (*(_DWORD *)(a1 + 116) & 0x40000001) != 0x40000000 && KeGetCurrentIrql() )
    return (PSLIST_ENTRY)NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a1 + 536);
  v1 = (_QWORD *)(a1 + 536);
  *v1 = 0LL;
  return TcpCleanupTcbWorkQueueRoutine(v1);
}
