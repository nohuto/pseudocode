/*
 * XREFs of RtlCopyRangeList_0 @ 0x1C000B435
 * Callers:
 *     ArbTestAllocation @ 0x1C0048790 (ArbTestAllocation.c)
 *     ArbBootAllocation @ 0x1C0048B10 (ArbBootAllocation.c)
 *     ArbQueryConflict @ 0x1C00628E0 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C0062C90 (ArbRetestAllocation.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlCopyRangeList_0(PRTL_RANGE_LIST CopyRangeList, PRTL_RANGE_LIST RangeList)
{
  return RtlCopyRangeList(CopyRangeList, RangeList);
}
