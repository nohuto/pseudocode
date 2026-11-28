/*
 * XREFs of sub_1800E42D0 @ 0x1800E42D0
 * Callers:
 *     sub_1800E4744 @ 0x1800E4744 (sub_1800E4744.c)
 * Callees:
 *     SHGetSetSettings @ 0x18008D560 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

BOOL __fastcall sub_1800E42D0(LPWSTR pszPath)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v3; // [rsp+20h] [rbp-38h] BYREF

  SHGetSetSettings(&v3, 0x800u, 0);
  return (*(_WORD *)&v3 & 0x100) == 0 && PathMakePrettyW(pszPath);
}
