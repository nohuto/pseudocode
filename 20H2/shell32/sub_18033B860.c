/*
 * XREFs of sub_18033B860 @ 0x18033B860
 * Callers:
 *     sub_180133070 @ 0x180133070 (sub_180133070.c)
 *     sub_18033D310 @ 0x18033D310 (sub_18033D310.c)
 * Callees:
 *     sub_18033AF84 @ 0x18033AF84 (sub_18033AF84.c)
 */

__int64 __fastcall sub_18033B860(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 18);
  if ( !v1 && a1 )
    sub_18033AF84((LPVOID)a1, 1);
  return v1;
}
