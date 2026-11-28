/*
 * XREFs of RtlDeleteOwnersRanges_0 @ 0x1C000D765
 * Callers:
 *     PciMemoryArbiter_DeleteOwnerRanges @ 0x1C004FB00 (PciMemoryArbiter_DeleteOwnerRanges.c)
 *     ArbDeleteOwnerRanges @ 0x1C0050800 (ArbDeleteOwnerRanges.c)
 *     ArbQueryConflict @ 0x1C0065230 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C00655F0 (ArbRetestAllocation.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlDeleteOwnersRanges_0(PRTL_RANGE_LIST RangeList, PVOID Owner)
{
  return RtlDeleteOwnersRanges(RangeList, Owner);
}
