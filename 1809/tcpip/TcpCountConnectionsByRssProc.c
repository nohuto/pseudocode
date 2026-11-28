/*
 * XREFs of TcpCountConnectionsByRssProc @ 0x1C0131AF8
 * Callers:
 *     TcpipPcwPerCpuCallback @ 0x1C012FED0 (TcpipPcwPerCpuCallback.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C009F9E4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C009FA18 (RtlAcquireScalableReadLock.c)
 */

void __fastcall TcpCountConnectionsByRssProc(__int64 a1, int a2)
{
  unsigned int i; // edi
  PRTL_DYNAMIC_HASH_TABLE *v4; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+20h] [rbp-48h] BYREF
  int v7; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v8; // [rsp+80h] [rbp+18h] BYREF

  v7 = a2;
  for ( i = 0; i < (unsigned __int16)PartitionCount; ++i )
  {
    v4 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * i);
    RtlAcquireScalableReadLock((PKSPIN_LOCK)&(*v4)->Flags, &v8, (KIRQL *)&v7);
    RtlInitStrongEnumerationHashTable(v4[1], &Enumerator);
    while ( 1 )
    {
      v5 = RtlStronglyEnumerateEntryHashTable(v4[1], &Enumerator);
      if ( !v5 )
        break;
      ++*(_DWORD *)(a1 + 4LL * WORD2(v5[16].Linkage.Blink));
    }
    RtlEndStrongEnumerationHashTable(v4[1], &Enumerator);
    RtlReleaseScalableReadLock((__int64)*v4, v8, v7);
  }
}
