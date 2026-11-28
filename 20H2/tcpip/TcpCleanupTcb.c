/*
 * XREFs of TcpCleanupTcb @ 0x1C006593C
 * Callers:
 *     TcpInspectFin @ 0x1C00091C8 (TcpInspectFin.c)
 *     TcpDereferenceTcb @ 0x1C000AFA0 (TcpDereferenceTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C000D20C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C000E498 (TcpDisconnectTcb.c)
 *     TcpRequestReceive @ 0x1C000ECA0 (TcpRequestReceive.c)
 *     TcpDeliverInput @ 0x1C000EE50 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSend @ 0x1C000F550 (TcpEnqueueTcbSend.c)
 *     TcpContinueCreateAndConnect @ 0x1C0015084 (TcpContinueCreateAndConnect.c)
 *     TcpListenerReceive @ 0x1C001C030 (TcpListenerReceive.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0053C30 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbReceive @ 0x1C0058AE0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0058F00 (TcpTcbFastDatagram.c)
 *     TcpAbortTcb @ 0x1C00657F0 (TcpAbortTcb.c)
 *     TcpShutdownTcb @ 0x1C0068030 (TcpShutdownTcb.c)
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0067A00 (TcpCleanupTcbWorkQueueRoutine.c)
 */

__int64 __fastcall TcpCleanupTcb(__int64 a1)
{
  _QWORD *v2; // rcx

  if ( (*(_DWORD *)(a1 + 116) & 0x40000001) != 0x40000000 && KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a1 + 584);
  v2 = (_QWORD *)(a1 + 584);
  *v2 = 0LL;
  return TcpCleanupTcbWorkQueueRoutine(v2);
}
