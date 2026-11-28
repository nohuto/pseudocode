/*
 * XREFs of sub_1804DF490 @ 0x1804DF490
 * Callers:
 *     sub_18006AEC4 @ 0x18006AEC4 (sub_18006AEC4.c)
 *     sub_1804DDE1C @ 0x1804DDE1C (sub_1804DDE1C.c)
 *     sub_1804DE7B8 @ 0x1804DE7B8 (sub_1804DE7B8.c)
 *     sub_1804DEA6C @ 0x1804DEA6C (sub_1804DEA6C.c)
 *     sub_1804DEC68 @ 0x1804DEC68 (sub_1804DEC68.c)
 *     sub_1804DEE28 @ 0x1804DEE28 (sub_1804DEE28.c)
 *     sub_1804DFEF0 @ 0x1804DFEF0 (sub_1804DFEF0.c)
 *     sub_1804E0698 @ 0x1804E0698 (sub_1804E0698.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18006E244 @ 0x18006E244 (sub_18006E244.c)
 *     sub_1800935C4 @ 0x1800935C4 (sub_1800935C4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804DF490(__int64 a1, _WORD *a2, unsigned int a3)
{
  const WCHAR *v3; // rdi
  __int64 v4; // rbp
  __int64 result; // rax
  const WCHAR *v8; // r8
  _BYTE v9[24]; // [rsp+20h] [rbp-358h] BYREF
  char v10; // [rsp+38h] [rbp-340h] BYREF

  v3 = (const WCHAR *)(a1 + 40);
  v4 = a3;
  if ( *(_WORD *)(a1 + 40) && sub_18006E244(v3, (const WCHAR *)(a1 + 628)) && (int)sub_1800935C4(a1, (__int64)v9) >= 0 )
  {
    result = sub_1800935C4(a1, (__int64)v9);
    if ( (int)result < 0 )
      return result;
    v8 = (const WCHAR *)&v10;
  }
  else
  {
    v8 = v3;
  }
  return sub_180055790(a2, v4, (__int64)v8);
}
