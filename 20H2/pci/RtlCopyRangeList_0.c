/*
 * XREFs of RtlCopyRangeList_0 @ 0x1C001178B
 * Callers:
 *     ArbBootAllocation @ 0x1C0046330 (ArbBootAllocation.c)
 *     ArbTestAllocation @ 0x1C0051EB0 (ArbTestAllocation.c)
 *     ArbQueryConflict @ 0x1C006E3F0 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C006E7B0 (ArbRetestAllocation.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlCopyRangeList_0(PRTL_RANGE_LIST CopyRangeList, PRTL_RANGE_LIST RangeList)
{
  return RtlCopyRangeList(CopyRangeList, RangeList);
}
