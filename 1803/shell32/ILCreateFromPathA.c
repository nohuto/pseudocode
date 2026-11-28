/*
 * XREFs of ILCreateFromPathA @ 0x1801FEC00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ILCreateFromPathEx @ 0x1801FEC7C (ILCreateFromPathEx.c)
 */

LPITEMIDLIST __stdcall ILCreateFromPathA(PCSTR pszPath)
{
  int v1; // eax
  WCHAR pwszDst[264]; // [rsp+40h] [rbp-228h] BYREF

  v1 = SHAnsiToUnicode(pszPath, pwszDst, 260);
  if ( v1 <= 0 || (unsigned __int64)v1 >= 0x104 )
    return 0LL;
  ILCreateFromPathEx(pwszDst, 0LL);
  return 0LL;
}
