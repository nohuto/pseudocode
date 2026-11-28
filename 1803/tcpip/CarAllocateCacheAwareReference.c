/*
 * XREFs of CarAllocateCacheAwareReference @ 0x1C00824F4
 * Callers:
 *     IppCreateLocalAddress @ 0x1C008228C (IppCreateLocalAddress.c)
 *     InetCreateAf @ 0x1C01A3F4C (InetCreateAf.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall CarAllocateCacheAwareReference(__int64 a1, ULONG a2)
{
  _DWORD *PoolWithTag; // rbx
  ULONG MaximumProcessorCount; // eax
  ULONG RecommendedSharedDataAlignment; // esi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned int v8; // edx
  __int64 v9; // rdi
  PVOID v10; // rax
  unsigned int v11; // r8d
  int v12; // edx

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, a2);
  if ( !PoolWithTag )
    return PoolWithTag;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  PoolWithTag[5] = MaximumProcessorCount;
  if ( MaximumProcessorCount <= 1 )
  {
    RecommendedSharedDataAlignment = 8;
  }
  else
  {
    RecommendedSharedDataAlignment = KeGetRecommendedSharedDataAlignment();
    MaximumProcessorCount = PoolWithTag[5];
  }
  PoolWithTag[4] = RecommendedSharedDataAlignment;
  v6 = (unsigned __int64)ExAllocatePoolWithTag(
                           (POOL_TYPE)512,
                           RecommendedSharedDataAlignment * MaximumProcessorCount,
                           a2);
  v7 = v6;
  if ( v6 )
  {
    v8 = PoolWithTag[5];
    if ( v8 <= 1 )
      goto LABEL_9;
    v9 = RecommendedSharedDataAlignment - 1;
    if ( (v9 & v6) == 0 )
      goto LABEL_9;
    ExFreePoolWithTag((PVOID)v6, 0);
    v10 = ExAllocatePoolWithTag((POOL_TYPE)512, RecommendedSharedDataAlignment * (PoolWithTag[5] + 1), a2);
    v7 = (unsigned __int64)v10;
    if ( v10 )
    {
      v8 = PoolWithTag[5];
      v6 = ~v9 & ((unsigned __int64)v10 + v9);
LABEL_9:
      v11 = 0;
      *((_QWORD *)PoolWithTag + 1) = v7;
      *(_QWORD *)PoolWithTag = v6;
      if ( v8 )
      {
        do
        {
          v12 = v11 % PoolWithTag[5];
          ++v11;
          *(_QWORD *)((unsigned int)(PoolWithTag[4] * v12) + *(_QWORD *)PoolWithTag) = 0LL;
        }
        while ( v11 < PoolWithTag[5] );
      }
      *((_QWORD *)PoolWithTag + 3) = 1LL;
      return PoolWithTag;
    }
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  return 0LL;
}
