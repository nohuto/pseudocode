/*
 * XREFs of TcpCountConnectionsByRssProc @ 0x1C0134578
 * Callers:
 *     TcpipPcwPerCpuCallback @ 0x1C0132800 (TcpipPcwPerCpuCallback.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C007EA84 (RtlAcquireReadLock.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

unsigned __int64 __fastcall TcpCountConnectionsByRssProc(__int64 a1, int a2)
{
  unsigned __int64 result; // rax
  unsigned int i; // edi
  PRTL_DYNAMIC_HASH_TABLE *v5; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v6; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-38h] BYREF
  int NewIrql; // [rsp+68h] [rbp+10h] BYREF

  NewIrql = a2;
  result = (unsigned __int64)memset(&Enumerator, 0, sizeof(Enumerator));
  for ( i = 0; i < (unsigned __int16)PartitionCount; ++i )
  {
    v5 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * i);
    RtlAcquireReadLock((volatile signed __int32 *)*v5, (KIRQL *)&NewIrql);
    RtlInitStrongEnumerationHashTable(v5[1], &Enumerator);
    while ( 1 )
    {
      v6 = RtlStronglyEnumerateEntryHashTable(v5[1], &Enumerator);
      if ( !v6 )
        break;
      ++*(_DWORD *)(a1 + 4LL * WORD2(v6[14].Linkage.Blink));
    }
    RtlEndStrongEnumerationHashTable(v5[1], &Enumerator);
    _InterlockedDecrement((volatile signed __int32 *)&(*v5)->TableSize);
    KeLowerIrql(NewIrql);
    result = (unsigned __int16)PartitionCount;
  }
  return result;
}
