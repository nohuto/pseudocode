/*
 * XREFs of TcpFindAndReferenceTimeWaitTcb @ 0x1C0110FBC
 * Callers:
 *     TcpGetConnectionObject @ 0x1C00231CC (TcpGetConnectionObject.c)
 *     TcpSetConnectionObject @ 0x1C0080110 (TcpSetConnectionObject.c)
 * Callees:
 *     INET_ADDR_EQUAL @ 0x1C002357C (INET_ADDR_EQUAL.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C00235AC (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     TcpComputeHashKey @ 0x1C0064790 (TcpComputeHashKey.c)
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall TcpFindAndReferenceTimeWaitTcb(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        unsigned __int16 a5)
{
  unsigned int v9; // ebx
  PKSPIN_LOCK *LockPartitionAtDpcLevel; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-38h] BYREF

  v9 = TcpComputeHashKey(a1, a2, a4, a5, a3, 1);
  memset(&Context, 0, sizeof(Context));
  LockPartitionAtDpcLevel = TcpGetAndReadLockPartitionAtDpcLevel(v9);
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)LockPartitionAtDpcLevel[1] + 1, v9, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)LockPartitionAtDpcLevel[1] + 1, &Context) )
  {
    v12 = i;
    if ( !i )
    {
      _InterlockedDecrement((volatile signed __int32 *)*LockPartitionAtDpcLevel + 2);
      return 0LL;
    }
    if ( WORD2(i[3].Linkage.Flink) == a5
      && WORD1(i[3].Linkage.Flink) == a3
      && i[2].Linkage.Flink == (_LIST_ENTRY *)a1
      && i[3].Linkage.Blink[1].Flink == *(_LIST_ENTRY **)(a2 + 16)
      && INET_ADDR_EQUAL(*(_WORD *)(a1 + 24), (__int64)&i[3].Signature, a4) )
    {
      break;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)&v12[2].Signature);
  _InterlockedDecrement((volatile signed __int32 *)*LockPartitionAtDpcLevel + 2);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)&v12[2].Linkage.Blink);
  return v12;
}
