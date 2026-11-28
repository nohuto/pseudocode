/*
 * XREFs of TcpGetAndWriteLockPartition @ 0x1C0145E2C
 * Callers:
 *     TcpCleanupTimerSynTcb @ 0x1C0145650 (TcpCleanupTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C0145764 (TcpCloseSynTcb.c)
 *     TcpFindAndReferenceStandbySynTcb @ 0x1C0145D6C (TcpFindAndReferenceStandbySynTcb.c)
 * Callees:
 *     <none>
 */

PKSPIN_LOCK *__fastcall TcpGetAndWriteLockPartition(__int16 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  __int16 v2; // di
  PKSPIN_LOCK *v5; // rbx
  PKSPIN_LOCK v6; // rsi
  PKSPIN_LOCK v7; // rsi

  v2 = PartitionMask;
  v5 = (PKSPIN_LOCK *)((char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & a1));
  v6 = *v5;
  KeAcquireInStackQueuedSpinLock(*v5, a2);
  while ( *((_DWORD *)v6 + 2) )
    ;
  while ( v2 != PartitionMask )
  {
    KeReleaseInStackQueuedSpinLock(a2);
    v2 = PartitionMask;
    v5 = (PKSPIN_LOCK *)((char *)PartitionTable + 192 * (unsigned __int16)(PartitionMask & a1));
    v7 = *v5;
    KeAcquireInStackQueuedSpinLock(*v5, a2);
    while ( *((_DWORD *)v7 + 2) )
      ;
  }
  return v5;
}
