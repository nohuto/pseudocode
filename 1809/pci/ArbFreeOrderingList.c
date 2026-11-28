/*
 * XREFs of ArbFreeOrderingList @ 0x1C0062454
 * Callers:
 *     PciDestroyArbiters @ 0x1C00547A8 (PciDestroyArbiters.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C0054C14 (PciRollbackMemoryOrderingLists.c)
 *     PciApplyBrokenVideoHack @ 0x1C005C27C (PciApplyBrokenVideoHack.c)
 *     ArbDeleteArbiterInstance @ 0x1C00623A4 (ArbDeleteArbiterInstance.c)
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
