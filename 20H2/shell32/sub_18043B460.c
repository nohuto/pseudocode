/*
 * XREFs of sub_18043B460 @ 0x18043B460
 * Callers:
 *     sub_18023BB0C @ 0x18023BB0C (sub_18023BB0C.c)
 *     sub_18023C228 @ 0x18023C228 (sub_18023C228.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18043B2C0 @ 0x18043B2C0 (sub_18043B2C0.c)
 */

__int16 __fastcall sub_18043B460(
        _WORD *a1,
        __int64 a2,
        int *a3,
        WCHAR *a4,
        __int64 a5,
        __int64 *a6,
        __int64 a7,
        int a8)
{
  __int64 v10; // rax
  __int64 v11; // rbp
  __int64 v12; // rax
  __int64 v13; // rbx
  WCHAR pszSrc[8]; // [rsp+20h] [rbp-38h] BYREF

  v10 = sub_18043B2C0(a1, a7, 0x104uLL, 1);
  v11 = v10;
  if ( a8 )
  {
    v11 = sub_18043B2C0(pszSrc, v10, 8uLL, 0);
    *a3 = StrToIntW(pszSrc);
  }
  else if ( a3 )
  {
    *a3 = 0;
  }
  v12 = sub_18043B2C0(a4, v11, 0x104uLL, 0);
  v13 = v12;
  if ( a4 )
    LOWORD(v12) = SHStripMneumonicW(a4);
  if ( a6 )
    *a6 = v13;
  return v12;
}
