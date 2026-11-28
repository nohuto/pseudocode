/*
 * XREFs of RtlInvertRangeList @ 0x1C000F1C1
 * Callers:
 *     sub_1C006DCB0 @ 0x1C006DCB0 (sub_1C006DCB0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlInvertRangeList(PRTL_RANGE_LIST InvertedRangeList, PRTL_RANGE_LIST RangeList)
{
  return __imp_RtlInvertRangeList(InvertedRangeList, RangeList);
}
