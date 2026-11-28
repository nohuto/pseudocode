/*
 * XREFs of sub_1C0054750 @ 0x1C0054750
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeRangeList @ 0x1C000F1D3 (RtlFreeRangeList.c)
 */

__int64 __fastcall sub_1C0054750(__int64 a1)
{
  __int64 v2; // rdx
  __int64 result; // rax

  RtlFreeRangeList(*(PRTL_RANGE_LIST *)(a1 + 40));
  v2 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48);
  result = 0LL;
  *(_QWORD *)(a1 + 48) = v2;
  return result;
}
