/*
 * XREFs of sub_180217C9C @ 0x180217C9C
 * Callers:
 *     sub_18021CC0C @ 0x18021CC0C (sub_18021CC0C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

DWORD sub_180217C9C(WCHAR *a1, DWORD nSize, DWORD a3, ...)
{
  va_list v4; // [rsp+40h] [rbp-18h] BYREF
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, a3);
  va_copy(v4, va);
  return FormatMessageW(0x1000u, 0LL, a3, 0, a1, nSize, &v4);
}
