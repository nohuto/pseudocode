/*
 * XREFs of TcpCleanupTcb @ 0x1C004768C
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C000412C (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C00053B8 (TcpDisconnectTcb.c)
 *     TcpRequestReceive @ 0x1C0005BC0 (TcpRequestReceive.c)
 *     TcpDeliverInput @ 0x1C0005D70 (TcpDeliverInput.c)
 *     TcpEnqueueTcbSend @ 0x1C0006470 (TcpEnqueueTcbSend.c)
 *     TcpContinueCreateAndConnect @ 0x1C000BF34 (TcpContinueCreateAndConnect.c)
 *     TcpListenerReceive @ 0x1C0011B40 (TcpListenerReceive.c)
 *     TcpInspectFin @ 0x1C002EF10 (TcpInspectFin.c)
 *     TcpAbortTcb @ 0x1C0047540 (TcpAbortTcb.c)
 *     TcpShutdownTcb @ 0x1C0049D80 (TcpShutdownTcb.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0062F30 (TcpProcessExpiredTcbTimers.c)
 *     TcpDereferenceTcb @ 0x1C0064894 (TcpDereferenceTcb.c)
 *     TcpTcbReceive @ 0x1C0067AD0 (TcpTcbReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0067EF0 (TcpTcbFastDatagram.c)
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0049750 (TcpCleanupTcbWorkQueueRoutine.c)
 */

__int64 __fastcall TcpCleanupTcb(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 116) & 0x40000001) != 0x40000000 && KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, a1 + 584);
  *(_QWORD *)(a1 + 584) = 0LL;
  return TcpCleanupTcbWorkQueueRoutine();
}
