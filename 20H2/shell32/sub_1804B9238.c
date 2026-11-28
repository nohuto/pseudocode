/*
 * XREFs of sub_1804B9238 @ 0x1804B9238
 * Callers:
 *     sub_1804BB538 @ 0x1804BB538 (sub_1804BB538.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     FindExecutableW @ 0x180269060 (FindExecutableW.c)
 */

HINSTANCE __fastcall sub_1804B9238(LPWSTR lpResult, __int64 a2, const WCHAR *a3)
{
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  sub_180055790(pszPath, 260LL, a2);
  PathRemoveArgsW(pszPath);
  PathUnquoteSpacesW(pszPath);
  return FindExecutableW(pszPath, a3, lpResult);
}
