/*
 * XREFs of ArbFreeOrderingList @ 0x1C006BAE4
 * Callers:
 *     PciDestroyArbiters @ 0x1C005B358 (PciDestroyArbiters.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C005B778 (PciRollbackMemoryOrderingLists.c)
 *     PciApplyBrokenVideoHack @ 0x1C0064170 (PciApplyBrokenVideoHack.c)
 *     ArbDeleteArbiterInstance @ 0x1C006BA34 (ArbDeleteArbiterInstance.c)
 * Callees:
 *     <none>
 */

void __fastcall ArbFreeOrderingList(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 8);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
}
