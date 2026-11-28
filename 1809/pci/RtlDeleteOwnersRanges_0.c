/*
 * XREFs of RtlDeleteOwnersRanges_0 @ 0x1C000B447
 * Callers:
 *     PciMemoryArbiter_DeleteOwnerRanges @ 0x1C004B950 (PciMemoryArbiter_DeleteOwnerRanges.c)
 *     ArbDeleteOwnerRanges @ 0x1C004C0A0 (ArbDeleteOwnerRanges.c)
 *     ArbQueryConflict @ 0x1C00628E0 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C0062C90 (ArbRetestAllocation.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlDeleteOwnersRanges_0(PRTL_RANGE_LIST RangeList, PVOID Owner)
{
  return RtlDeleteOwnersRanges(RangeList, Owner);
}
