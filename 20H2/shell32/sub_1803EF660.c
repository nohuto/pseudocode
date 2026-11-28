/*
 * XREFs of sub_1803EF660 @ 0x1803EF660
 * Callers:
 *     sub_1803ECFF0 @ 0x1803ECFF0 (sub_1803ECFF0.c)
 *     sub_1803ED934 @ 0x1803ED934 (sub_1803ED934.c)
 * Callees:
 *     sub_180108BF0 @ 0x180108BF0 (sub_180108BF0.c)
 *     sub_1801C62A8 @ 0x1801C62A8 (sub_1801C62A8.c)
 */

__int64 __fastcall sub_1803EF660(_DWORD *a1, int a2, __int64 a3, unsigned int a4, int a5)
{
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v8; // esi
  const WCHAR *v10; // [rsp+40h] [rbp+8h] BYREF

  v5 = a5;
  v6 = 0;
  a1[42] = a2;
  a1[43] = a3;
  a1[45] = v5;
  if ( a4 )
  {
    a1[44] = a4;
    v8 = -2147467259;
    if ( sub_1801C62A8(qword_1806D7E00, a4, a3, &v10, &a5) )
      return (unsigned int)sub_180108BF0((__int64)(a1 + 48), (__int64)v10, (unsigned __int16)a5);
    return v8;
  }
  return v6;
}
