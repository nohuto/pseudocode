/*
 * XREFs of RtlFreeRangeList_0 @ 0x1C00116B3
 * Callers:
 *     ArbBootAllocation @ 0x1C0046330 (ArbBootAllocation.c)
 *     ArbTestAllocation @ 0x1C0051EB0 (ArbTestAllocation.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C0055410 (PciMemoryArbiter_CommitAllocation.c)
 *     ArbCommitAllocation @ 0x1C00574A0 (ArbCommitAllocation.c)
 *     PciMemoryArbiter_RollbackAllocation @ 0x1C005DD40 (PciMemoryArbiter_RollbackAllocation.c)
 *     PciFpbArbMempAddResource @ 0x1C00634B8 (PciFpbArbMempAddResource.c)
 *     ArbDeleteArbiterInstance @ 0x1C006E0B4 (ArbDeleteArbiterInstance.c)
 *     ArbInitializeRangeList @ 0x1C006E1B0 (ArbInitializeRangeList.c)
 *     ArbQueryConflict @ 0x1C006E3F0 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C006E7B0 (ArbRetestAllocation.c)
 *     ArbRollbackAllocation @ 0x1C006E990 (ArbRollbackAllocation.c)
 *     ArbStartArbiter @ 0x1C006E9B0 (ArbStartArbiter.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlFreeRangeList_0(PRTL_RANGE_LIST RangeList)
{
  RtlFreeRangeList(RangeList);
}
