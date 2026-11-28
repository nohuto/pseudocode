/*
 * XREFs of TcpFindAndReferenceTimeWaitTcb @ 0x1C00C0DCC
 * Callers:
 *     TcpSetConnectionObject @ 0x1C00C0ECC (TcpSetConnectionObject.c)
 * Callees:
 *     TcpComputeHashKey @ 0x1C0065CD8 (TcpComputeHashKey.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C00C13F8 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     INET_ADDR_EQUAL @ 0x1C00CBD5C (INET_ADDR_EQUAL.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall TcpFindAndReferenceTimeWaitTcb(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        unsigned __int16 a5)
{
  unsigned int v9; // ebx
  _QWORD *LockPartitionAtDpcLevel; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-38h] BYREF

  v9 = TcpComputeHashKey(a1, a2, a4, a5, a3, 1);
  memset(&Context, 0, sizeof(Context));
  LockPartitionAtDpcLevel = (_QWORD *)TcpGetAndReadLockPartitionAtDpcLevel(v9);
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(LockPartitionAtDpcLevel[1] + 40LL), v9, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(LockPartitionAtDpcLevel[1] + 40LL), &Context) )
  {
    v12 = i;
    if ( !i )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*LockPartitionAtDpcLevel + 8LL));
      return 0LL;
    }
    if ( WORD2(i[3].Linkage.Flink) == a5
      && WORD1(i[3].Linkage.Flink) == a3
      && i[2].Linkage.Flink == (_LIST_ENTRY *)a1
      && i[3].Linkage.Blink[1].Flink == *(_LIST_ENTRY **)(a2 + 16)
      && (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), &i[3].Signature, a4) )
    {
      break;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)&v12[2].Signature);
  _InterlockedDecrement((volatile signed __int32 *)(*LockPartitionAtDpcLevel + 8LL));
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v12[2].Linkage.Blink);
  return v12;
}
