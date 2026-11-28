/*
 * XREFs of ArbFreeOrderingList @ 0x1C0064D74
 * Callers:
 *     PciDestroyArbiters @ 0x1C0055E78 (PciDestroyArbiters.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C0056338 (PciRollbackMemoryOrderingLists.c)
 *     PciApplyBrokenVideoHack @ 0x1C005E12C (PciApplyBrokenVideoHack.c)
 *     ArbDeleteArbiterInstance @ 0x1C0064CC4 (ArbDeleteArbiterInstance.c)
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
