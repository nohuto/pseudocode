/*
 * XREFs of NtfsInitializeCorruptionLru @ 0x1C01D93E4
 * Callers:
 *     NtfsTestCorruptionLru @ 0x1C01DB34C (NtfsTestCorruptionLru.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 */

__int64 __fastcall NtfsInitializeCorruptionLru(struct _ERESOURCE *a1)
{
  struct _ERESOURCE *v1; // rdi
  char v3; // si
  _RTL_DYNAMIC_HASH_TABLE *PoolWithTag; // rax
  _RTL_DYNAMIC_HASH_TABLE *v5; // rbx
  __int64 v6; // r8
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 66;
  v3 = 0;
  if ( !ExIsResourceAcquiredExclusiveLite(a1 + 66) )
  {
    ExAcquireResourceExclusiveLite(v1, 1u);
    v3 = 1;
  }
  PoolWithTag = (_RTL_DYNAMIC_HASH_TABLE *)ExAllocatePoolWithTag(PagedPool, 0x40uLL, 0x6346744Eu);
  v5 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
    {
      v6 = 4338018LL;
LABEL_9:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, v6);
      return 3221225626LL;
    }
    return 3221225626LL;
  }
  memset(PoolWithTag, 0, 0x40uLL);
  HashTable = v5;
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    ExFreePoolWithTag(v5, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 4338034LL;
      goto LABEL_9;
    }
    return 3221225626LL;
  }
  *(_QWORD *)&v5[1].TableSize = v5 + 1;
  *(_QWORD *)&v5[1].Flags = v5 + 1;
  a1[67].SystemResourcesList.Flink = (_LIST_ENTRY *)v5;
  if ( v3 )
    ExReleaseResourceLite(v1);
  return 0LL;
}
