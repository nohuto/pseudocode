/*
 * XREFs of RtlFreeRangeList_0 @ 0x1C000B393
 * Callers:
 *     ArbTestAllocation @ 0x1C0048790 (ArbTestAllocation.c)
 *     ArbBootAllocation @ 0x1C0048B10 (ArbBootAllocation.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C004B2D0 (PciMemoryArbiter_CommitAllocation.c)
 *     ArbCommitAllocation @ 0x1C004BEE0 (ArbCommitAllocation.c)
 *     PciMemoryArbiter_RollbackAllocation @ 0x1C0054B60 (PciMemoryArbiter_RollbackAllocation.c)
 *     PciFpbArbMempAddResource @ 0x1C00598D0 (PciFpbArbMempAddResource.c)
 *     ArbDeleteArbiterInstance @ 0x1C00623A4 (ArbDeleteArbiterInstance.c)
 *     ArbInitializeRangeList @ 0x1C0062500 (ArbInitializeRangeList.c)
 *     ArbQueryConflict @ 0x1C00628E0 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C0062C90 (ArbRetestAllocation.c)
 *     ArbRollbackAllocation @ 0x1C0062E60 (ArbRollbackAllocation.c)
 *     ArbStartArbiter @ 0x1C0062E80 (ArbStartArbiter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlFreeRangeList_0(PRTL_RANGE_LIST RangeList)
{
  RtlFreeRangeList(RangeList);
}
