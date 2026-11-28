/*
 * XREFs of RtlDeleteOwnersRanges_0 @ 0x1C000D775
 * Callers:
 *     PciMemoryArbiter_DeleteOwnerRanges @ 0x1C004FB10 (PciMemoryArbiter_DeleteOwnerRanges.c)
 *     ArbDeleteOwnerRanges @ 0x1C0050810 (ArbDeleteOwnerRanges.c)
 *     ArbQueryConflict @ 0x1C0065240 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C0065600 (ArbRetestAllocation.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlDeleteOwnersRanges_0(PRTL_RANGE_LIST RangeList, PVOID Owner)
{
  return RtlDeleteOwnersRanges(RangeList, Owner);
}
