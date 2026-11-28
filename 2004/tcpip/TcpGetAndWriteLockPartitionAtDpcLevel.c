/*
 * XREFs of TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00811AC
 * Callers:
 *     TcpInsertTcb @ 0x1C00038F0 (TcpInsertTcb.c)
 *     TcpTcbSend @ 0x1C0006D60 (TcpTcbSend.c)
 *     TcpSetSockOptTcb @ 0x1C004C070 (TcpSetSockOptTcb.c)
 *     TcpDeliverDataToClient @ 0x1C0065130 (TcpDeliverDataToClient.c)
 *     TcpTcbFastDatagram @ 0x1C0067EF0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C006D070 (TcpTcbCarefulDatagram.c)
 *     TcpStartTimerSynTcb @ 0x1C00FF984 (TcpStartTimerSynTcb.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C0103BD4 (TcpLastAckToClosedStateTcb.c)
 *     TcpRemoveTcb @ 0x1C0104850 (TcpRemoveTcb.c)
 *     TcpSelectWildcardPort @ 0x1C01057EC (TcpSelectWildcardPort.c)
 *     TcpShutdownLoopbackTcb @ 0x1C0105D5C (TcpShutdownLoopbackTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C0110354 (TcpInsertStandbySynTcb.c)
 *     TcpInsertSynTcb @ 0x1C01104E8 (TcpInsertSynTcb.c)
 *     TcpReplaceSynTcb @ 0x1C01109D0 (TcpReplaceSynTcb.c)
 *     TcpShutdownSynTcb @ 0x1C0110C10 (TcpShutdownSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C01110E0 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C0111228 (TcpReplaceTimeWaitTcbWithTcb.c)
 *     TcpMatchControlReceive @ 0x1C0114BDC (TcpMatchControlReceive.c)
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
