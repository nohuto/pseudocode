/*
 * XREFs of TcpFindAndReferenceSynTcb @ 0x1C00BEDCC
 * Callers:
 *     TcpSetConnectionObject @ 0x1C00BEF8C (TcpSetConnectionObject.c)
 * Callees:
 *     TcpComputeHashKey @ 0x1C0040C08 (TcpComputeHashKey.c)
 *     TcpGetAndReadLockPartitionAtDpcLevel @ 0x1C00BF4B8 (TcpGetAndReadLockPartitionAtDpcLevel.c)
 *     INET_ADDR_EQUAL @ 0x1C00C940C (INET_ADDR_EQUAL.c)
 */

_LIST_ENTRY **__fastcall TcpFindAndReferenceSynTcb(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        __int64 a4,
        unsigned __int16 a5)
{
  __int64 v9; // rbx
  _QWORD *LockPartitionAtDpcLevel; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  _LIST_ENTRY **p_Blink; // rbx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+30h] [rbp-38h] BYREF

  v9 = (unsigned int)TcpComputeHashKey(a1, a2, a4, a5, a3, 1);
  memset(&Context, 0, sizeof(Context));
  LockPartitionAtDpcLevel = (_QWORD *)TcpGetAndReadLockPartitionAtDpcLevel(v9);
  for ( i = RtlLookupEntryHashTable(
              (PRTL_DYNAMIC_HASH_TABLE)(LockPartitionAtDpcLevel[1] + 120LL),
              (unsigned int)v9,
              &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(LockPartitionAtDpcLevel[1] + 120LL), &Context) )
  {
    if ( !i )
    {
      _InterlockedDecrement((volatile signed __int32 *)(*LockPartitionAtDpcLevel + 8LL));
      return 0LL;
    }
    p_Blink = &i[-1].Linkage.Blink;
    if ( HIWORD(i[4].Linkage.Blink) == a5
      && *((_WORD *)p_Blink + 62) == a3
      && p_Blink[9] == (_LIST_ENTRY *)a1
      && p_Blink[10] == (_LIST_ENTRY *)a2
      && (unsigned __int8)INET_ADDR_EQUAL(*(unsigned __int16 *)(a1 + 24), p_Blink + 13, a4) )
    {
      break;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)p_Blink + 2);
  _InterlockedDecrement((volatile signed __int32 *)(*LockPartitionAtDpcLevel + 8LL));
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
  return p_Blink;
}
