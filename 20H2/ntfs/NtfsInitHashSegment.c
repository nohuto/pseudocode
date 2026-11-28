/*
 * XREFs of NtfsInitHashSegment @ 0x1C0151F0C
 * Callers:
 *     NtfsExpandHashTable @ 0x1C012FB38 (NtfsExpandHashTable.c)
 *     NtfsInitializeVcb @ 0x1C01875CC (NtfsInitializeVcb.c)
 * Callees:
 *     memset @ 0x1C0033A80 (memset.c)
 */

__int64 __fastcall NtfsInitHashSegment(__int64 a1, unsigned int a2)
{
  __int64 v3; // rbx
  PVOID PoolWithTag; // rax
  __int64 i; // rcx
  __int64 result; // rax

  v3 = a2;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x4000uLL, 0x3066744Eu);
  *(_QWORD *)(a1 + 8 * v3 + 24) = PoolWithTag;
  memset(PoolWithTag, 0, 0x4000uLL);
  for ( i = 0LL; i < 0x4000; i += 16LL )
  {
    result = *(_QWORD *)(a1 + 8 * v3 + 24);
    *(_QWORD *)(i + result + 8) = 0LL;
  }
  return result;
}
