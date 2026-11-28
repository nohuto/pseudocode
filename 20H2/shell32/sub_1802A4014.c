/*
 * XREFs of sub_1802A4014 @ 0x1802A4014
 * Callers:
 *     sub_1802A4378 @ 0x1802A4378 (sub_1802A4378.c)
 *     sub_1802A45D4 @ 0x1802A45D4 (sub_1802A45D4.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18029C5A4 @ 0x18029C5A4 (sub_18029C5A4.c)
 *     sub_1802A08C8 @ 0x1802A08C8 (sub_1802A08C8.c)
 */

__int64 __fastcall sub_1802A4014(__int128 *a1, __int64 a2)
{
  __int64 v2; // rcx
  int v3; // r9d
  __int64 v4; // rdx
  __int128 v6; // [rsp+20h] [rbp-238h] BYREF
  _WORD v7[264]; // [rsp+30h] [rbp-228h] BYREF

  v6 = *a1;
  v3 = sub_180055790(v7, 260LL, a2);
  if ( v3 >= 0 )
  {
    v4 = (__int64)*(&xmmword_1806D8128 + 1);
    if ( *(&xmmword_1806D8128 + 1) != (LPVOID)qword_1806D8140 )
    {
LABEL_5:
      *(&xmmword_1806D8128 + 1) = (LPVOID)(v4 + 1);
      sub_18029C5A4(v2, v4, &v6);
      return (unsigned int)v3;
    }
    v3 = sub_1802A08C8(v2, (unsigned __int64)*(&xmmword_1806D8128 + 1) + 1);
    if ( v3 >= 0 )
    {
      v4 = (__int64)*(&xmmword_1806D8128 + 1);
      goto LABEL_5;
    }
  }
  return (unsigned int)v3;
}
