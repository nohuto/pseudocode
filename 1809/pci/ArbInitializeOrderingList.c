/*
 * XREFs of ArbInitializeOrderingList @ 0x1C0062494
 * Callers:
 *     PciInitializeMemoryOrderingLists @ 0x1C0037684 (PciInitializeMemoryOrderingLists.c)
 * Callees:
 *     memset @ 0x1C000C440 (memset.c)
 */

__int64 __fastcall ArbInitializeOrderingList(__int64 a1)
{
  PVOID PoolWithTag; // rax

  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x100uLL, 0x4C627241u);
  *(_QWORD *)(a1 + 8) = PoolWithTag;
  memset(PoolWithTag, 0, 0x100uLL);
  *(_WORD *)a1 = 0;
  if ( *(_QWORD *)(a1 + 8) )
  {
    *(_WORD *)(a1 + 2) = 16;
    return 0LL;
  }
  else
  {
    *(_WORD *)(a1 + 2) = 0;
    return 3221225626LL;
  }
}
