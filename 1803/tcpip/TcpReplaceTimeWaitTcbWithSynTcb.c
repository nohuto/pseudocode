/*
 * XREFs of TcpReplaceTimeWaitTcbWithSynTcb @ 0x1C0106D28
 * Callers:
 *     TcpInsertSynTcb @ 0x1C0106050 (TcpInsertSynTcb.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006B800 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpCountSynRcvdInPartition @ 0x1C00F3624 (TcpCountSynRcvdInPartition.c)
 *     TcpInvokeCcb @ 0x1C00F5200 (TcpInvokeCcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C010693C (TcpCleanupTimerTimeWaitTcb.c)
 */

void __fastcall TcpReplaceTimeWaitTcbWithSynTcb(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry, __int64 a2)
{
  PKSPIN_LOCK *v4; // rbx
  PKSPIN_LOCK *v5; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  TcpInvokeCcb(
    (__int16)Entry[2].Linkage.Flink[1].Blink,
    11,
    1,
    (__int64)Entry[3].Linkage.Blink,
    (__int64)&Entry[3].Signature,
    WORD1(Entry[3].Linkage.Flink),
    WORD2(Entry[3].Linkage.Flink),
    HIDWORD(Entry[4].Linkage.Blink));
  BYTE5(Entry[2].Signature) = 0;
  v4 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a2 + 56), &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v4[2] + 1, Entry + 1, 0LL);
  RtlInsertEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)v4[2] + 3,
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 40),
    Entry[1].Signature,
    0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v5 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a2 + 32), &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v5[1] + 1, Entry, 0LL);
  RtlInsertEntryHashTable(
    (PRTL_DYNAMIC_HASH_TABLE)v5[1] + 3,
    (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 16),
    Entry->Signature,
    0LL);
  TcpCountSynRcvdInPartition((__int64)v5, 0);
  TcpCleanupTimerTimeWaitTcb((__int64)Entry, (__int64)v5);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
