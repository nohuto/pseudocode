/*
 * XREFs of CanCheckNextEntry @ 0x18021CF68
 * Callers:
 *     FindObservanceInfoAtUtcTime @ 0x18021D0C8 (FindObservanceInfoAtUtcTime.c)
 *     GetObservanceEnd @ 0x18021DCBC (GetObservanceEnd.c)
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
