/*
 * XREFs of GetDstDataForPreviousYear @ 0x1801F2F70
 * Callers:
 *     FindObservanceInfoAtUtcTime @ 0x1801F2978 (FindObservanceInfoAtUtcTime.c)
 *     FindOffsetAtLocalTime @ 0x1801F2B3C (FindOffsetAtLocalTime.c)
 *     GetNoDstStart @ 0x1801F33B4 (GetNoDstStart.c)
 *     GetPreviousOffset @ 0x1801F3810 (GetPreviousOffset.c)
 *     GetTransitionInfo @ 0x1801F3AD0 (GetTransitionInfo.c)
 *     ReadObservanceInfo @ 0x1801F3EA8 (ReadObservanceInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetDstDataForPreviousYear(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a2 + 64) = *(_WORD *)(a1 + 64);
  *(_WORD *)(a2 + 66) = *(_WORD *)(a1 + 66);
  *(_WORD *)(a2 + 16) = *(_WORD *)(a1 + 16) - 1;
  *(_WORD *)a2 = *(_WORD *)a1 - 1;
  return GetRTZIForYear(*(_QWORD *)(a1 + 8), (unsigned __int16)(*(_WORD *)(a1 + 16) - 1), a2 + 20);
}
