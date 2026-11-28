/*
 * XREFs of sub_180250BC8 @ 0x180250BC8
 * Callers:
 *     DAD_DragEnterEx2 @ 0x1802551F0 (DAD_DragEnterEx2.c)
 * Callees:
 *     sub_180250C40 @ 0x180250C40 (sub_180250C40.c)
 *     sub_1802542F8 @ 0x1802542F8 (sub_1802542F8.c)
 */

_BOOL8 __fastcall sub_180250BC8(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v4; // rbx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v4 = (char *)qword_1806D6918;
  v8 = a3;
  sub_1802542F8(a1, a2, &v8);
  return (int)sub_180250C40(v4 + 8, a2, 0LL, a4, &v8, 0) >= 0;
}
