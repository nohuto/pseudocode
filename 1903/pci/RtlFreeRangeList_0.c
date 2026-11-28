/*
 * XREFs of RtlFreeRangeList_0 @ 0x1C000D6D3
 * Callers:
 *     ArbBootAllocation @ 0x1C003D570 (ArbBootAllocation.c)
 *     ArbTestAllocation @ 0x1C004BD10 (ArbTestAllocation.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C004F590 (PciMemoryArbiter_CommitAllocation.c)
 *     ArbCommitAllocation @ 0x1C0050650 (ArbCommitAllocation.c)
 *     PciMemoryArbiter_RollbackAllocation @ 0x1C0056290 (PciMemoryArbiter_RollbackAllocation.c)
 *     PciFpbArbMempAddResource @ 0x1C005B450 (PciFpbArbMempAddResource.c)
 *     ArbDeleteArbiterInstance @ 0x1C0064CD4 (ArbDeleteArbiterInstance.c)
 *     ArbInitializeRangeList @ 0x1C0064E30 (ArbInitializeRangeList.c)
 *     ArbQueryConflict @ 0x1C0065240 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C0065600 (ArbRetestAllocation.c)
 *     ArbRollbackAllocation @ 0x1C00657D0 (ArbRollbackAllocation.c)
 *     ArbStartArbiter @ 0x1C00657F0 (ArbStartArbiter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlFreeRangeList_0(PRTL_RANGE_LIST RangeList)
{
  RtlFreeRangeList(RangeList);
}
