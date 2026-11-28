/*
 * XREFs of ArbFreeOrderingList @ 0x1C006E164
 * Callers:
 *     PciDestroyArbiters @ 0x1C005D950 (PciDestroyArbiters.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C005DD68 (PciRollbackMemoryOrderingLists.c)
 *     PciApplyBrokenVideoHack @ 0x1C0066760 (PciApplyBrokenVideoHack.c)
 *     ArbDeleteArbiterInstance @ 0x1C006E0B4 (ArbDeleteArbiterInstance.c)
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
