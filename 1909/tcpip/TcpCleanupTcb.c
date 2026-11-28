/*
 * XREFs of TcpCleanupTcb @ 0x1C004E73C
 * Callers:
 *     TcpTcbKeepAliveSend @ 0x1C0001C7C (TcpTcbKeepAliveSend.c)
 *     TcpContinueCreateAndConnect @ 0x1C0003DB8 (TcpContinueCreateAndConnect.c)
 *     TcpTcbReceive @ 0x1C0033D20 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0034160 (TcpTcbFastDatagram.c)
 *     TcpTailLossProbeTcbSend @ 0x1C003C2A0 (TcpTailLossProbeTcbSend.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0040D70 (TcpProcessExpiredTcbTimers.c)
 *     TcpRequestReceive @ 0x1C00420B0 (TcpRequestReceive.c)
 *     TcpDeliverInput @ 0x1C00422C0 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSend @ 0x1C00429C0 (TcpEnqueueTcbSend.c)
 *     TcpShutdownTcb @ 0x1C0049300 (TcpShutdownTcb.c)
 *     TcpAbortTcb @ 0x1C004B428 (TcpAbortTcb.c)
 *     TcpDisconnectTcb @ 0x1C004C458 (TcpDisconnectTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0050A8C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpGetConnectionObject @ 0x1C005D56C (TcpGetConnectionObject.c)
 *     TcpInspectReceive @ 0x1C0062124 (TcpInspectReceive.c)
 *     TcpInspectFin @ 0x1C00654F4 (TcpInspectFin.c)
 *     TcpDereferenceTcb @ 0x1C0065F5C (TcpDereferenceTcb.c)
 *     TcpEnumerateConnections @ 0x1C00A07DC (TcpEnumerateConnections.c)
 *     TcpListenerReceive @ 0x1C00B3240 (TcpListenerReceive.c)
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C004D080 (TcpCleanupTcbWorkQueueRoutine.c)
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
