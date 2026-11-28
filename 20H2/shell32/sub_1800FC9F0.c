/*
 * XREFs of sub_1800FC9F0 @ 0x1800FC9F0
 * Callers:
 *     SHELL32_CDBurn_OnMediaChange_0 @ 0x1800FC924 (SHELL32_CDBurn_OnMediaChange_0.c)
 *     sub_1801C96A4 @ 0x1801C96A4 (sub_1801C96A4.c)
 *     SHELL32_CDBurn_OnEject @ 0x1802A9A10 (SHELL32_CDBurn_OnEject.c)
 *     sub_1804278D8 @ 0x1804278D8 (sub_1804278D8.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800FCAB0 @ 0x1800FCAB0 (sub_1800FCAB0.c)
 *     sub_1800FCBF0 @ 0x1800FCBF0 (sub_1800FCBF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800FC9F0(__int64 a1, _WORD *a2, unsigned int a3, __int64 a4, _DWORD *a5, _DWORD *a6)
{
  int v8; // edx
  int v10; // [rsp+20h] [rbp-248h] BYREF
  int v11; // [rsp+24h] [rbp-244h] BYREF
  _BYTE v12[8]; // [rsp+28h] [rbp-240h] BYREF
  _BYTE v13[528]; // [rsp+30h] [rbp-238h] BYREF

  v8 = sub_1800FCBF0(a1, v13);
  if ( v8 >= 0 )
  {
    if ( a2 && a3 )
      v8 = sub_180055790(a2, a3, (__int64)v13);
    if ( v8 >= 0 && (a5 || a6) )
    {
      v8 = sub_1800FCAB0(v13, v12, &v10, &v11);
      if ( v8 >= 0 )
      {
        if ( a5 )
          *a5 = v10;
        if ( a6 )
          *a6 = v11;
      }
    }
  }
  return (unsigned int)v8;
}
