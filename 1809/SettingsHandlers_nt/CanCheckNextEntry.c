/*
 * XREFs of CanCheckNextEntry @ 0x18021F764
 * Callers:
 *     FindObservanceInfoAtUtcTime @ 0x18021F8EC (FindObservanceInfoAtUtcTime.c)
 *     GetObservanceEnd @ 0x18022054C (GetObservanceEnd.c)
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
