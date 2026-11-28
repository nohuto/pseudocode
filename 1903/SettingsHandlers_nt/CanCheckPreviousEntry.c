/*
 * XREFs of CanCheckPreviousEntry @ 0x1801F1904
 * Callers:
 *     FindObservanceInfoAtUtcTime @ 0x1801F1A68 (FindObservanceInfoAtUtcTime.c)
 *     FindOffsetAtLocalTime @ 0x1801F1C2C (FindOffsetAtLocalTime.c)
 *     GetPreviousOffset @ 0x1801F2900 (GetPreviousOffset.c)
 *     GetTransitionInfo @ 0x1801F2BC0 (GetTransitionInfo.c)
 *     ReadObservanceInfo @ 0x1801F2F98 (ReadObservanceInfo.c)
 * Callees:
 *     CanMoveToPreviousEntry @ 0x1801F1938 (CanMoveToPreviousEntry.c)
 */

__int64 __fastcall CanCheckPreviousEntry(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int16 *v3; // rcx
  unsigned int v4; // r9d
  unsigned __int16 v5; // ax

  if ( !(unsigned int)CanMoveToPreviousEntry(a1, a2, a3, 1LL) )
    return 0;
  v5 = v3[8];
  if ( v5 == v3[33] && *v3 > v5 )
    return 0;
  return v4;
}
