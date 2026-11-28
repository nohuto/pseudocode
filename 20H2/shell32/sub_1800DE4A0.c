/*
 * XREFs of sub_1800DE4A0 @ 0x1800DE4A0
 * Callers:
 *     sub_1800DE700 @ 0x1800DE700 (sub_1800DE700.c)
 *     sub_18033D39C @ 0x18033D39C (sub_18033D39C.c)
 *     sub_18033D3E4 @ 0x18033D3E4 (sub_18033D3E4.c)
 *     sub_18033F300 @ 0x18033F300 (sub_18033F300.c)
 * Callees:
 *     sub_1800DE4CC @ 0x1800DE4CC (sub_1800DE4CC.c)
 */

__int64 __fastcall sub_1800DE4A0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
    sub_1800DE4CC((LPVOID)a1);
  return v1;
}
