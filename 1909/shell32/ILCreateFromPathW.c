/*
 * XREFs of ILCreateFromPathW @ 0x18024CDE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ILCreateFromPathEx @ 0x18024CD38 (ILCreateFromPathEx.c)
 */

LPITEMIDLIST __stdcall ILCreateFromPathW(PCWSTR pszPath)
{
  __int64 v1; // rdx
  LPITEMIDLIST v3; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0LL;
  ILCreateFromPathEx(pszPath, v1, 2, &v3, 0LL);
  return v3;
}
