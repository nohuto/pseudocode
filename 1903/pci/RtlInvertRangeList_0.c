/*
 * XREFs of RtlInvertRangeList_0 @ 0x1C000D6C1
 * Callers:
 *     ArbInitializeRangeList @ 0x1C0064E30 (ArbInitializeRangeList.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlInvertRangeList_0(PRTL_RANGE_LIST InvertedRangeList, PRTL_RANGE_LIST RangeList)
{
  return RtlInvertRangeList(InvertedRangeList, RangeList);
}
