/*
 * XREFs of RtlCopyRangeList_0 @ 0x1C001116B
 * Callers:
 *     ArbBootAllocation @ 0x1C0044350 (ArbBootAllocation.c)
 *     ArbTestAllocation @ 0x1C0050180 (ArbTestAllocation.c)
 *     ArbQueryConflict @ 0x1C006BD70 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C006C130 (ArbRetestAllocation.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlCopyRangeList_0(PRTL_RANGE_LIST CopyRangeList, PRTL_RANGE_LIST RangeList)
{
  return RtlCopyRangeList(CopyRangeList, RangeList);
}
