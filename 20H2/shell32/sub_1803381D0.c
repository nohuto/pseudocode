/*
 * XREFs of sub_1803381D0 @ 0x1803381D0
 * Callers:
 *     sub_180133010 @ 0x180133010 (sub_180133010.c)
 *     sub_18033A560 @ 0x18033A560 (sub_18033A560.c)
 * Callees:
 *     sub_180337310 @ 0x180337310 (sub_180337310.c)
 */

__int64 __fastcall sub_1803381D0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 24));
  if ( !v1 && a1 )
    sub_180337310((__int64 *)a1, 1);
  return v1;
}
