/*
 * XREFs of sub_1C005D8E0 @ 0x1C005D8E0
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeRangeList @ 0x1C000F1D3 (RtlFreeRangeList.c)
 *     sub_1C005D908 @ 0x1C005D908 (sub_1C005D908.c)
 */

__int64 __fastcall sub_1C005D8E0(__int64 a1)
{
  sub_1C005D908(a1);
  RtlFreeRangeList(*(PRTL_RANGE_LIST *)(a1 + 48));
  return 0LL;
}
