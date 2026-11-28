/*
 * XREFs of sub_1801BAD2C @ 0x1801BAD2C
 * Callers:
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 * Callees:
 *     sub_18006CB24 @ 0x18006CB24 (sub_18006CB24.c)
 *     sub_1801BA508 @ 0x1801BA508 (sub_1801BA508.c)
 */

__int64 __fastcall sub_1801BAD2C(int a1, int a2, int a3, __int64 a4, int a5, __int64 a6)
{
  signed int v9; // ebx
  int v11; // [rsp+20h] [rbp-38h]

  v9 = sub_1801BA508(a1, a2, a3, a4, v11, a6);
  if ( v9 > 0 )
    v9 = (unsigned __int16)v9 | 0x80070000;
  sub_18006CB24(a1, a2, a3, 0, 0LL, a6, 1, v9, 0LL, 0);
  return (unsigned int)v9;
}
