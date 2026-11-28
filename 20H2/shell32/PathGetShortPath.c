/*
 * XREFs of PathGetShortPath @ 0x18023AA40
 * Callers:
 *     sub_1804BA75C @ 0x1804BA75C (sub_1804BA75C.c)
 *     sub_1804BB538 @ 0x1804BB538 (sub_1804BB538.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __stdcall PathGetShortPath(PWSTR pszLongPath)
{
  WCHAR szShortPath[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( GetShortPathNameW(pszLongPath, szShortPath, 0x104u) - 1 <= 0x102 )
    sub_180055790(pszLongPath, 260LL, (__int64)szShortPath);
}
