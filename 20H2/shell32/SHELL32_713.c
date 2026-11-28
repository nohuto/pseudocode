/*
 * XREFs of SHELL32_713 @ 0x18023AE30
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_714 @ 0x18010A510 (SHELL32_714.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall SHELL32_713(const CHAR *a1)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  SHAnsiToUnicode(a1, pwszDst, 260);
  return SHELL32_714(pwszDst);
}
