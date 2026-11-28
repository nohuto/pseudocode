/*
 * XREFs of GetDstDataForPreviousYear @ 0x1801DF4EC
 * Callers:
 *     GetTransitionInfo @ 0x1801DEDE0 (GetTransitionInfo.c)
 *     GetPreviousOffset @ 0x1801DEFB0 (GetPreviousOffset.c)
 *     FindOffsetAtLocalTime @ 0x1801DF114 (FindOffsetAtLocalTime.c)
 *     FindObservanceInfoAtUtcTime @ 0x1801DF314 (FindObservanceInfoAtUtcTime.c)
 *     GetNoDstStart @ 0x1801DF9A8 (GetNoDstStart.c)
 *     ReadObservanceInfo @ 0x1801DFBA4 (ReadObservanceInfo.c)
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
  return GetRTZIForYear(*(HKEY *)(a1 + 8), *(_WORD *)(a1 + 16) - 1, (BYTE *)(a2 + 20));
}
