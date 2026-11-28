/*
 * XREFs of NtfsInitHashSegment @ 0x1C00AE440
 * Callers:
 *     NtfsExpandHashTable @ 0x1C00ADA6C (NtfsExpandHashTable.c)
 *     NtfsInitializeHashTable @ 0x1C00AE4B0 (NtfsInitializeHashTable.c)
 * Callees:
 *     memset @ 0x1C0031DC0 (memset.c)
 */

__int64 __fastcall NtfsInitHashSegment(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  PVOID PoolWithTag; // rax
  __int64 i; // rcx
  __int64 result; // rax

  v2 = a2;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x4000uLL, 0x3066744Eu);
  *(_QWORD *)(a1 + 8 * v2 + 24) = PoolWithTag;
  memset(PoolWithTag, 0, 0x4000uLL);
  for ( i = 0LL; i < 0x4000; i += 16LL )
  {
    result = *(_QWORD *)(a1 + 8 * v2 + 24);
    *(_QWORD *)(result + i + 8) = 0LL;
  }
  return result;
}
