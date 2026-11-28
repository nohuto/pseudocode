/*
 * XREFs of RtlFreeRangeList_0 @ 0x1C0011093
 * Callers:
 *     ArbBootAllocation @ 0x1C0044350 (ArbBootAllocation.c)
 *     ArbTestAllocation @ 0x1C0050180 (ArbTestAllocation.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C0053650 (PciMemoryArbiter_CommitAllocation.c)
 *     ArbCommitAllocation @ 0x1C0054E90 (ArbCommitAllocation.c)
 *     PciMemoryArbiter_RollbackAllocation @ 0x1C005B750 (PciMemoryArbiter_RollbackAllocation.c)
 *     PciFpbArbMempAddResource @ 0x1C0060EC8 (PciFpbArbMempAddResource.c)
 *     ArbDeleteArbiterInstance @ 0x1C006BA34 (ArbDeleteArbiterInstance.c)
 *     ArbInitializeRangeList @ 0x1C006BB30 (ArbInitializeRangeList.c)
 *     ArbQueryConflict @ 0x1C006BD70 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C006C130 (ArbRetestAllocation.c)
 *     ArbRollbackAllocation @ 0x1C006C310 (ArbRollbackAllocation.c)
 *     ArbStartArbiter @ 0x1C006C330 (ArbStartArbiter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlFreeRangeList_0(PRTL_RANGE_LIST RangeList)
{
  RtlFreeRangeList(RangeList);
}
