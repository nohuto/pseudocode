/*
 * XREFs of ArbCopyOrderingList @ 0x1C0064C48
 * Callers:
 *     PciInitializeMemoryOrderingLists @ 0x1C00463F0 (PciInitializeMemoryOrderingLists.c)
 * Callees:
 *     memmove @ 0x1C000E500 (memmove.c)
 */

__int64 __fastcall ArbCopyOrderingList(__int64 a1, unsigned __int16 *a2)
{
  PVOID PoolWithTag; // rax

  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 16LL * a2[1], 0x4C627241u);
  *(_QWORD *)(a1 + 8) = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  *(_WORD *)a1 = *a2;
  *(_WORD *)(a1 + 2) = a2[1];
  if ( *a2 )
    memmove(PoolWithTag, *((const void **)a2 + 1), 16LL * *a2);
  return 0LL;
}
