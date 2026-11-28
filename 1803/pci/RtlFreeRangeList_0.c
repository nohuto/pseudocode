/*
 * XREFs of RtlFreeRangeList_0 @ 0x1C000B0F1
 * Callers:
 *     ArbTestAllocation @ 0x1C0042960 (ArbTestAllocation.c)
 *     ArbBootAllocation @ 0x1C0042CF0 (ArbBootAllocation.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C0043CE0 (PciMemoryArbiter_CommitAllocation.c)
 *     ArbCommitAllocation @ 0x1C0043F10 (ArbCommitAllocation.c)
 *     PciMemoryArbiter_RollbackAllocation @ 0x1C004F120 (PciMemoryArbiter_RollbackAllocation.c)
 *     ArbDeleteArbiterInstance @ 0x1C0059140 (ArbDeleteArbiterInstance.c)
 *     ArbInitializeRangeList @ 0x1C0059260 (ArbInitializeRangeList.c)
 *     ArbQueryConflict @ 0x1C0059620 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C00599B0 (ArbRetestAllocation.c)
 *     ArbRollbackAllocation @ 0x1C0059B80 (ArbRollbackAllocation.c)
 *     ArbStartArbiter @ 0x1C0059BA0 (ArbStartArbiter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlFreeRangeList_0(PRTL_RANGE_LIST RangeList)
{
  RtlFreeRangeList(RangeList);
}
