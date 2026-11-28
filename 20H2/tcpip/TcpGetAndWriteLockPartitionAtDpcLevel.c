/*
 * XREFs of TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C008815C
 * Callers:
 *     TcpInsertTcb @ 0x1C000C9D0 (TcpInsertTcb.c)
 *     TcpTcbSend @ 0x1C000FE40 (TcpTcbSend.c)
 *     TcpDeliverDataToClient @ 0x1C0055A60 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C0058F00 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E080 (TcpTcbCarefulDatagram.c)
 *     TcpSetSockOptTcb @ 0x1C006A320 (TcpSetSockOptTcb.c)
 *     TcpStartTimerSynTcb @ 0x1C01001E4 (TcpStartTimerSynTcb.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C0104434 (TcpLastAckToClosedStateTcb.c)
 *     TcpRemoveTcb @ 0x1C01050B0 (TcpRemoveTcb.c)
 *     TcpSelectWildcardPort @ 0x1C010604C (TcpSelectWildcardPort.c)
 *     TcpShutdownLoopbackTcb @ 0x1C01065BC (TcpShutdownLoopbackTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C0110BB4 (TcpInsertStandbySynTcb.c)
 *     TcpInsertSynTcb @ 0x1C0110D48 (TcpInsertSynTcb.c)
 *     TcpReplaceSynTcb @ 0x1C0111230 (TcpReplaceSynTcb.c)
 *     TcpShutdownSynTcb @ 0x1C0111470 (TcpShutdownSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C0111940 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C0111A88 (TcpReplaceTimeWaitTcbWithTcb.c)
 *     TcpMatchControlReceive @ 0x1C011543C (TcpMatchControlReceive.c)
 * Callees:
 *     <none>
 */

PKSPIN_LOCK *__fastcall TcpGetAndWriteLockPartitionAtDpcLevel(unsigned __int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  __int16 v2; // di
  PKSPIN_LOCK *v5; // rbx
  PKSPIN_LOCK v6; // rsi
  PKSPIN_LOCK v8; // rsi

  v2 = PartitionCount;
  v5 = (PKSPIN_LOCK *)((char *)PartitionTable + 192 * (a1 % (unsigned __int16)PartitionCount));
  v6 = *v5;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*v5, a2);
  while ( *((_DWORD *)v6 + 2) )
    ;
  while ( v2 != PartitionCount )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(a2);
    v2 = PartitionCount;
    v5 = (PKSPIN_LOCK *)((char *)PartitionTable + 192 * (a1 % (unsigned __int16)PartitionCount));
    v8 = *v5;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*v5, a2);
    while ( *((_DWORD *)v8 + 2) )
      ;
  }
  return v5;
}
