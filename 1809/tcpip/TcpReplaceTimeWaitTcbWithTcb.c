/*
 * XREFs of TcpReplaceTimeWaitTcbWithTcb @ 0x1C0144914
 * Callers:
 *     TcpInsertTcb @ 0x1C001E000 (TcpInsertTcb.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C005E054 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C00DEB18 (TcpCleanupTimerTimeWaitTcb.c)
 *     TcpInvokeCcb @ 0x1C00DED64 (TcpInvokeCcb.c)
 *     TcpCountSynRcvdInPartition @ 0x1C0137F00 (TcpCountSynRcvdInPartition.c)
 */

void __fastcall TcpReplaceTimeWaitTcbWithTcb(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry, __int64 a2)
{
  ULONG_PTR Signature; // rbp
  ULONG_PTR v3; // r14
  char v6; // al
  PKSPIN_LOCK *v7; // rbx
  PKSPIN_LOCK *v8; // rbx
  __int16 v9; // cx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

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
  v6 = BYTE4(Entry[2].Signature);
  BYTE5(Entry[2].Signature) = 0;
  if ( (v6 & 2) != 0 )
  {
    BYTE4(Entry[2].Signature) = v6 & 0xFD;
    *(_WORD *)(a2 + 122) |= 0x2000u;
  }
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
    *(_DWORD *)(a2 + 692) |= 0x10u;
    if ( (v9 & 0x1F) == 1 )
    {
      v9 |= 0x1000u;
      *(_WORD *)(a2 + 122) = v9;
    }
    TcpCountSynRcvdInPartition((__int64)v8, (v9 & 0x1000) != 0);
  }
  TcpCleanupTimerTimeWaitTcb((__int64)Entry, (__int64)v8);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
