/*
 * XREFs of PciMemoryArbiter_RollbackAllocation @ 0x1C0054B60
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeRangeList_0 @ 0x1C000B393 (RtlFreeRangeList_0.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C0054C14 (PciRollbackMemoryOrderingLists.c)
 */

__int64 __fastcall PciMemoryArbiter_RollbackAllocation(__int64 a1)
{
  PciRollbackMemoryOrderingLists(a1);
  RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 48));
  return 0LL;
}
