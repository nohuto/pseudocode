/*
 * XREFs of sub_1804BC518 @ 0x1804BC518
 * Callers:
 *     sub_1804BC1BC @ 0x1804BC1BC (sub_1804BC1BC.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804BBD04 @ 0x1804BBD04 (sub_1804BBD04.c)
 *     sub_1804BBE20 @ 0x1804BBE20 (sub_1804BBE20.c)
 *     sub_1804BBEDC @ 0x1804BBEDC (sub_1804BBEDC.c)
 */

__int64 __fastcall sub_1804BC518(__int64 a1, char *a2, unsigned int a3)
{
  unsigned __int16 v6; // r8
  int v7; // ebx
  WCHAR v9[8]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR String1[264]; // [rsp+30h] [rbp-248h] BYREF

  sub_180055790(String1, 260LL, (__int64)a2);
  sub_1804BBEDC(String1);
  if ( !lstrcmpiW(String1, (LPCWSTR)(a1 + 568)) )
  {
    v6 = *(_WORD *)(a1 + 1088);
    return (unsigned int)sub_1804BBE20(a2, a3, v6);
  }
  v7 = -2147467259;
  if ( (unsigned int)sub_1804BBD04(String1, v9) )
  {
    v7 = sub_180055790((_WORD *)(a1 + 568), 260LL, (__int64)String1);
    if ( v7 >= 0 )
    {
      v6 = v9[0];
      *(_DWORD *)a1 |= 2u;
      *(_WORD *)(a1 + 1088) = v6;
      return (unsigned int)sub_1804BBE20(a2, a3, v6);
    }
  }
  return (unsigned int)v7;
}
