/*
 * XREFs of RtlDeleteOwnersRanges_0 @ 0x1C0011159
 * Callers:
 *     PciMemoryArbiter_DeleteOwnerRanges @ 0x1C00545F0 (PciMemoryArbiter_DeleteOwnerRanges.c)
 *     ArbDeleteOwnerRanges @ 0x1C0055360 (ArbDeleteOwnerRanges.c)
 *     ArbQueryConflict @ 0x1C006BD70 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C006C130 (ArbRetestAllocation.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlDeleteOwnersRanges_0(PRTL_RANGE_LIST RangeList, PVOID Owner)
{
  return RtlDeleteOwnersRanges(RangeList, Owner);
}
