/*
 * XREFs of TcpReplaceTimeWaitTcbWithTcb @ 0x1C0106E3C
 * Callers:
 *     TcpInsertTcb @ 0x1C00576A0 (TcpInsertTcb.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006B800 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpCountSynRcvdInPartition @ 0x1C00F3624 (TcpCountSynRcvdInPartition.c)
 *     TcpInvokeCcb @ 0x1C00F5200 (TcpInvokeCcb.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C010693C (TcpCleanupTimerTimeWaitTcb.c)
 */

void __fastcall TcpReplaceTimeWaitTcbWithTcb(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry, __int64 a2)
{
  ULONG_PTR Signature; // rsi
  ULONG_PTR v3; // rdi
  char v6; // r14
  PKSPIN_LOCK *v7; // rbx
  PKSPIN_LOCK *v8; // rbx
  unsigned __int16 v9; // ax
  __int16 v10; // ax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF

  Signature = Entry->Signature;
  v3 = Entry[1].Signature;
  TcpInvokeCcb(
    (__int16)Entry[2].Linkage.Flink[1].Blink,
    11,
    1,
    (__int64)Entry[3].Linkage.Blink,
    (__int64)&Entry[3].Signature,
    WORD1(Entry[3].Linkage.Flink),
    WORD2(Entry[3].Linkage.Flink),
    HIDWORD(Entry[4].Linkage.Blink));
  v6 = 0;
  BYTE5(Entry[2].Signature) = 0;
  v7 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a2 + 80), &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[2] + 1, Entry + 1, 0LL);
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v7[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 64), v3, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v8 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a2 + 56), &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1] + 1, Entry, 0LL);
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v8[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a2 + 40), Signature, 0LL);
  if ( *(_DWORD *)(a2 + 108) == 3 )
  {
    v9 = *(_WORD *)(a2 + 122);
    *(_DWORD *)(a2 + 620) |= 0x20u;
    v10 = (v9 >> 1) & 0x1F;
    if ( v10 == 1 || (unsigned __int16)(v10 - 12) <= 1u )
      v6 = 1;
    TcpCountSynRcvdInPartition((__int64)v8, v6);
  }
  TcpCleanupTimerTimeWaitTcb((__int64)Entry, (__int64)v8);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
