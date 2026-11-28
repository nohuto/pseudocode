/*
 * XREFs of RtlCopyRangeList_0 @ 0x1C000D777
 * Callers:
 *     ArbBootAllocation @ 0x1C003D570 (ArbBootAllocation.c)
 *     ArbTestAllocation @ 0x1C004BD00 (ArbTestAllocation.c)
 *     ArbQueryConflict @ 0x1C0065230 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C00655F0 (ArbRetestAllocation.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlCopyRangeList_0(PRTL_RANGE_LIST CopyRangeList, PRTL_RANGE_LIST RangeList)
{
  return RtlCopyRangeList(CopyRangeList, RangeList);
}
