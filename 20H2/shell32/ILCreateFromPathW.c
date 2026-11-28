/*
 * XREFs of ILCreateFromPathW @ 0x180274770
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802746C8 @ 0x1802746C8 (sub_1802746C8.c)
 */

LPITEMIDLIST __stdcall ILCreateFromPathW(PCWSTR pszPath)
{
  __int64 v1; // rdx
  LPITEMIDLIST v3; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0LL;
  sub_1802746C8(pszPath, v1, 2, &v3, 0LL);
  return v3;
}
