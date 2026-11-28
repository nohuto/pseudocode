/*
 * XREFs of sub_18023A208 @ 0x18023A208
 * Callers:
 *     PathResolve @ 0x180100D10 (PathResolve.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18023A208(WCHAR *pszMore)
{
  unsigned int v1; // ebx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( !pszMore || GetCurrentDirectoryW(0x104u, Buffer) - 1 > 0x103 )
    return 0LL;
  LOBYTE(v1) = PathCchCombine(pszMore, 0x104uLL, Buffer, pszMore) >= 0;
  return v1;
}
