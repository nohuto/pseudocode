/*
 * XREFs of sub_180302F70 @ 0x180302F70
 * Callers:
 *     sub_1803180B8 @ 0x1803180B8 (sub_1803180B8.c)
 * Callees:
 *     sub_18030B72C @ 0x18030B72C (sub_18030B72C.c)
 */

__int64 __fastcall sub_180302F70(
        int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9)
{
  *a8 = 0LL;
  *a9 = 0LL;
  if ( a2 && a3 )
    return sub_18030B72C(a1, a2, a3, a4, a5, a6, a7, (__int64)a8, (__int64)a9);
  else
    return 2147942487LL;
}
