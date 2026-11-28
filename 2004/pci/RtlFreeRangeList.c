/*
 * XREFs of RtlFreeRangeList @ 0x1C000F1D3
 * Callers:
 *     sub_1C0043AD0 @ 0x1C0043AD0 (sub_1C0043AD0.c)
 *     sub_1C004F6C0 @ 0x1C004F6C0 (sub_1C004F6C0.c)
 *     sub_1C0052B90 @ 0x1C0052B90 (sub_1C0052B90.c)
 *     sub_1C0054750 @ 0x1C0054750 (sub_1C0054750.c)
 *     sub_1C005D8E0 @ 0x1C005D8E0 (sub_1C005D8E0.c)
 *     sub_1C0063148 @ 0x1C0063148 (sub_1C0063148.c)
 *     sub_1C006DBB4 @ 0x1C006DBB4 (sub_1C006DBB4.c)
 *     sub_1C006DCB0 @ 0x1C006DCB0 (sub_1C006DCB0.c)
 *     sub_1C006DEF0 @ 0x1C006DEF0 (sub_1C006DEF0.c)
 *     sub_1C006E2B0 @ 0x1C006E2B0 (sub_1C006E2B0.c)
 *     ArbRollbackAllocation @ 0x1C006E490 (ArbRollbackAllocation.c)
 *     sub_1C006E4B0 @ 0x1C006E4B0 (sub_1C006E4B0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall RtlFreeRangeList(PRTL_RANGE_LIST RangeList)
{
  __imp_RtlFreeRangeList(RangeList);
}
