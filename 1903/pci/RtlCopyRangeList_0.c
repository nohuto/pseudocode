/*
 * XREFs of RtlCopyRangeList_0 @ 0x1C000D787
 * Callers:
 *     ArbBootAllocation @ 0x1C003D570 (ArbBootAllocation.c)
 *     ArbTestAllocation @ 0x1C004BD10 (ArbTestAllocation.c)
 *     ArbQueryConflict @ 0x1C0065240 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C0065600 (ArbRetestAllocation.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlCopyRangeList_0(PRTL_RANGE_LIST CopyRangeList, PRTL_RANGE_LIST RangeList)
{
  return RtlCopyRangeList(CopyRangeList, RangeList);
}
