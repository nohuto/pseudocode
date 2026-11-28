/*
 * XREFs of sub_1801BAC88 @ 0x1801BAC88
 * Callers:
 *     sub_18011E728 @ 0x18011E728 (sub_18011E728.c)
 *     sub_1801BBB84 @ 0x1801BBB84 (sub_1801BBB84.c)
 *     sub_1801FD660 @ 0x1801FD660 (sub_1801FD660.c)
 * Callees:
 *     sub_18006CB24 @ 0x18006CB24 (sub_18006CB24.c)
 *     sub_1801BA508 @ 0x1801BA508 (sub_1801BA508.c)
 */

__int64 __fastcall sub_1801BAC88(int a1, int a2, int a3, __int64 a4, __int64 a5, __int64 a6, int a7)
{
  signed int v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // r8d
  int v14; // [rsp+20h] [rbp-38h]

  v10 = sub_1801BA508(a1, a2, a3, a4, v14, a6);
  v11 = v10;
  if ( v10 > 0 )
    v12 = (unsigned __int16)v10 | 0x80070000;
  else
    v12 = v10;
  sub_18006CB24(a1, a2, a3, 0, 0LL, a6, a7, v12, 0LL, 0);
  return v11;
}
