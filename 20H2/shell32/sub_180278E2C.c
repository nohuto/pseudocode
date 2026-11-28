/*
 * XREFs of sub_180278E2C @ 0x180278E2C
 * Callers:
 *     sub_180279770 @ 0x180279770 (sub_180279770.c)
 *     sub_1803C5228 @ 0x1803C5228 (sub_1803C5228.c)
 * Callees:
 *     sub_180053B70 @ 0x180053B70 (sub_180053B70.c)
 *     sub_1800B42DC @ 0x1800B42DC (sub_1800B42DC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180278E2C(__int64 a1, int a2, unsigned __int16 *a3, __int64 a4, _QWORD *a5)
{
  int v7; // edi
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  if ( a5 )
    *a5 = 0LL;
  v7 = -2147418113;
  if ( (int)sub_180053B70(a1, 1, a3, &v9, 0LL) >= 0 )
  {
    v7 = sub_1800B42DC(v9, a2, a4);
    if ( v7 >= 0 )
    {
      if ( a5 )
        *a5 = v9;
    }
  }
  return (unsigned int)v7;
}
