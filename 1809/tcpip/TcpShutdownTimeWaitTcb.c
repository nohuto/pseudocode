/*
 * XREFs of TcpShutdownTimeWaitTcb @ 0x1C00DEA08
 * Callers:
 *     TcpTimeWaitTcbReceive @ 0x1C0092D8C (TcpTimeWaitTcbReceive.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C005E054 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1C00DEB18 (TcpCleanupTimerTimeWaitTcb.c)
 *     TcpRemoveTimewaitTcbTuple @ 0x1C00DEB88 (TcpRemoveTimewaitTcbTuple.c)
 *     TcpInvokeCcb @ 0x1C00DED64 (TcpInvokeCcb.c)
 */

void __fastcall TcpShutdownTimeWaitTcb(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  ULONG_PTR Signature; // rcx
  PKSPIN_LOCK *v3; // rax
  PKSPIN_LOCK *v4; // rdi
  unsigned __int64 v5; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  TcpInvokeCcb(
    LOWORD(Entry[2].Linkage.Flink[1].Blink),
    11,
    1,
    Entry[3].Linkage.Blink,
    (__int64)&Entry[3].Signature,
    WORD1(Entry[3].Linkage.Flink),
    WORD2(Entry[3].Linkage.Flink),
    HIDWORD(Entry[4].Linkage.Blink));
  Signature = Entry[1].Signature;
  BYTE5(Entry[2].Signature) = 0;
  v3 = TcpGetAndWriteLockPartitionAtDpcLevel(Signature, &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v3[2] + 1, Entry + 1, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v4 = TcpGetAndWriteLockPartitionAtDpcLevel(Entry->Signature, &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v4[1] + 1, Entry, 0LL);
  if ( (Entry[2].Signature & 0x200000000LL) != 0 )
    TcpRemoveTimewaitTcbTuple(Entry, v4);
  v5 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
  --*(_DWORD *)((char *)&Entry[2].Linkage.Flink[8].Flink[3].Flink + v5 + 4);
  TcpCleanupTimerTimeWaitTcb(Entry, v4);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
