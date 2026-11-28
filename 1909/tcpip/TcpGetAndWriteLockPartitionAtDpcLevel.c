/*
 * XREFs of TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C0092C30
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C0016850 (TcpSetSockOptTcb.c)
 *     TcpTcbFastDatagram @ 0x1C0034160 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C00365A0 (TcpDeliverDataToClient.c)
 *     TcpTailLossProbeTcbSend @ 0x1C003C2A0 (TcpTailLossProbeTcbSend.c)
 *     TcpTcbSend @ 0x1C0043550 (TcpTcbSend.c)
 *     TcpTcbAcceptDatagram @ 0x1C0048BAC (TcpTcbAcceptDatagram.c)
 *     TcpFinAcknowledged @ 0x1C004D768 (TcpFinAcknowledged.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C004F644 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpStartTimerTcb @ 0x1C0050944 (TcpStartTimerTcb.c)
 *     TcpInsertTcb @ 0x1C0052290 (TcpInsertTcb.c)
 *     TcpMatchControlReceive @ 0x1C00854CC (TcpMatchControlReceive.c)
 *     TcpStartTimerSynTcb @ 0x1C0137D88 (TcpStartTimerSynTcb.c)
 *     TcpRemoveTcb @ 0x1C013C93C (TcpRemoveTcb.c)
 *     TcpSelectWildcardPort @ 0x1C013D8CC (TcpSelectWildcardPort.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013DE34 (TcpShutdownLoopbackTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C0145888 (TcpInsertStandbySynTcb.c)
 *     TcpInsertSynTcb @ 0x1C0145A24 (TcpInsertSynTcb.c)
 *     TcpReplaceSynTcb @ 0x1C0145F10 (TcpReplaceSynTcb.c)
 *     TcpShutdownSynTcb @ 0x1C0146148 (TcpShutdownSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C0146454 (TcpReplaceTimeWaitTcbWithSynTcb.c)
 *     TcpReplaceTimeWaitTcbWithTcb @ 0x1C014659C (TcpReplaceTimeWaitTcbWithTcb.c)
 * Callees:
 *     <none>
 */

PKSPIN_LOCK *__fastcall TcpGetAndWriteLockPartitionAtDpcLevel(__int16 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  __int16 v2; // di
  PKSPIN_LOCK *v5; // rbx
  PKSPIN_LOCK v6; // rsi
  PKSPIN_LOCK v8; // rsi

  v2 = PartitionMask;
  v5 = (PKSPIN_LOCK *)((char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & a1));
  v6 = *v5;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*v5, a2);
  while ( *((_DWORD *)v6 + 2) )
    ;
  while ( v2 != PartitionMask )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(a2);
    v2 = PartitionMask;
    v5 = (PKSPIN_LOCK *)((char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & a1));
    v8 = *v5;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*v5, a2);
    while ( *((_DWORD *)v8 + 2) )
      ;
  }
  return v5;
}
