/*
 * XREFs of sub_180502FA0 @ 0x180502FA0
 * Callers:
 *     sub_180139310 @ 0x180139310 (sub_180139310.c)
 *     sub_180139320 @ 0x180139320 (sub_180139320.c)
 *     sub_180139330 @ 0x180139330 (sub_180139330.c)
 *     sub_1805057F0 @ 0x1805057F0 (sub_1805057F0.c)
 * Callees:
 *     sub_180502780 @ 0x180502780 (sub_180502780.c)
 */

__int64 __fastcall sub_180502FA0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 40));
  if ( !v1 && a1 )
    sub_180502780((__int64 *)a1, 1);
  return v1;
}
