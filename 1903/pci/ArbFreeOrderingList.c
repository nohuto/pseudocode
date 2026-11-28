/*
 * XREFs of ArbFreeOrderingList @ 0x1C0064D84
 * Callers:
 *     PciDestroyArbiters @ 0x1C0055E88 (PciDestroyArbiters.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C0056348 (PciRollbackMemoryOrderingLists.c)
 *     PciApplyBrokenVideoHack @ 0x1C005E13C (PciApplyBrokenVideoHack.c)
 *     ArbDeleteArbiterInstance @ 0x1C0064CD4 (ArbDeleteArbiterInstance.c)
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
