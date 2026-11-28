/*
 * XREFs of RtlFreeRangeList_0 @ 0x1C000D6C3
 * Callers:
 *     ArbBootAllocation @ 0x1C003D570 (ArbBootAllocation.c)
 *     ArbTestAllocation @ 0x1C004BD00 (ArbTestAllocation.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C004F580 (PciMemoryArbiter_CommitAllocation.c)
 *     ArbCommitAllocation @ 0x1C0050640 (ArbCommitAllocation.c)
 *     PciMemoryArbiter_RollbackAllocation @ 0x1C0056280 (PciMemoryArbiter_RollbackAllocation.c)
 *     PciFpbArbMempAddResource @ 0x1C005B440 (PciFpbArbMempAddResource.c)
 *     ArbDeleteArbiterInstance @ 0x1C0064CC4 (ArbDeleteArbiterInstance.c)
 *     ArbInitializeRangeList @ 0x1C0064E20 (ArbInitializeRangeList.c)
 *     ArbQueryConflict @ 0x1C0065230 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C00655F0 (ArbRetestAllocation.c)
 *     ArbRollbackAllocation @ 0x1C00657C0 (ArbRollbackAllocation.c)
 *     ArbStartArbiter @ 0x1C00657E0 (ArbStartArbiter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlFreeRangeList_0(PRTL_RANGE_LIST RangeList)
{
  RtlFreeRangeList(RangeList);
}
