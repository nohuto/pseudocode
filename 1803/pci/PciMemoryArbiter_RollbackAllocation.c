/*
 * XREFs of PciMemoryArbiter_RollbackAllocation @ 0x1C004F120
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeRangeList_0 @ 0x1C000B0F1 (RtlFreeRangeList_0.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C004F1D4 (PciRollbackMemoryOrderingLists.c)
 */

__int64 __fastcall PciMemoryArbiter_RollbackAllocation(__int64 a1)
{
  PciRollbackMemoryOrderingLists(a1);
  RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 48));
  return 0LL;
}
