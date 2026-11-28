/*
 * XREFs of RtlDeleteOwnersRanges_0 @ 0x1C0011779
 * Callers:
 *     PciMemoryArbiter_DeleteOwnerRanges @ 0x1C0056C00 (PciMemoryArbiter_DeleteOwnerRanges.c)
 *     ArbDeleteOwnerRanges @ 0x1C0057970 (ArbDeleteOwnerRanges.c)
 *     ArbQueryConflict @ 0x1C006E3F0 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C006E7B0 (ArbRetestAllocation.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlDeleteOwnersRanges_0(PRTL_RANGE_LIST RangeList, PVOID Owner)
{
  return RtlDeleteOwnersRanges(RangeList, Owner);
}
