/*
 * XREFs of CanCheckNextEntry @ 0x1801F27F0
 * Callers:
 *     FindObservanceInfoAtUtcTime @ 0x1801F2978 (FindObservanceInfoAtUtcTime.c)
 *     GetObservanceEnd @ 0x1801F35A4 (GetObservanceEnd.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CanCheckNextEntry(__int64 a1)
{
  __int16 v1; // dx
  __int64 result; // rax

  v1 = *(_WORD *)(a1 + 16);
  result = 1LL;
  if ( !v1 || v1 == *(_WORD *)(a1 + 66) )
    return 0LL;
  return result;
}
