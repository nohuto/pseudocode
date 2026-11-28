/*
 * XREFs of sub_1804BBE20 @ 0x1804BBE20
 * Callers:
 *     sub_1804BC518 @ 0x1804BC518 (sub_1804BC518.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804BBEDC @ 0x1804BBEDC (sub_1804BBEDC.c)
 */

__int64 __fastcall sub_1804BBE20(char *a1, unsigned int a2, unsigned __int16 a3)
{
  unsigned int v3; // esi
  __int64 result; // rax
  int v7; // eax
  WCHAR String[264]; // [rsp+30h] [rbp-448h] BYREF
  _WORD v9[264]; // [rsp+240h] [rbp-238h] BYREF

  v3 = a3;
  result = sub_180055790(String, 260LL, (__int64)a1);
  if ( (int)result >= 0 )
  {
    sub_1804BBEDC(String);
    v7 = lstrlenW(String);
    result = sub_180055790(v9, 260LL, (__int64)&a1[2 * v7 + 2]);
    if ( (int)result >= 0 )
      return sub_180056860(a1, a2, (const char *)L"%c:\\%s", v3, v9);
  }
  return result;
}
