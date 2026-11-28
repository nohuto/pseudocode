/*
 * XREFs of RtlCopyRangeList @ 0x1C000F2AB
 * Callers:
 *     sub_1C0043AD0 @ 0x1C0043AD0 (sub_1C0043AD0.c)
 *     sub_1C004F6C0 @ 0x1C004F6C0 (sub_1C004F6C0.c)
 *     sub_1C006DEF0 @ 0x1C006DEF0 (sub_1C006DEF0.c)
 *     sub_1C006E2B0 @ 0x1C006E2B0 (sub_1C006E2B0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
NTSTATUS __stdcall RtlCopyRangeList(PRTL_RANGE_LIST CopyRangeList, PRTL_RANGE_LIST RangeList)
{
  return __imp_RtlCopyRangeList(CopyRangeList, RangeList);
}
