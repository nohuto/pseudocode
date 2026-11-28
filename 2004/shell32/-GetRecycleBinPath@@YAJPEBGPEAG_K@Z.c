/*
 * XREFs of ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x1800854E8
 * Callers:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x180084508 (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
 *     ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z @ 0x1800851D0 (-Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z.c)
 * Callees:
 *     SHGetUserSid @ 0x180053C70 (SHGetUserSid.c)
 *     ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x18005CF44 (-IsRecycleBinSecure@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall GetRecycleBinPath(const unsigned __int16 *a1, WCHAR *pszPathIn)
{
  int v4; // ebx
  void *v5; // rcx
  PCWSTR pszMore; // [rsp+20h] [rbp-18h] BYREF

  v4 = PathCchCombine(pszPathIn, 0x104uLL, a1, L"$RECYCLE.BIN");
  if ( v4 >= 0 )
  {
    if ( (unsigned int)IsRecycleBinSecure(a1) )
    {
      v4 = SHGetUserSid(v5, (LPWSTR *)&pszMore);
      if ( v4 >= 0 )
      {
        v4 = PathCchCombine(pszPathIn, 0x104uLL, pszPathIn, pszMore);
        LocalFree((HLOCAL)pszMore);
      }
    }
  }
  return (unsigned int)v4;
}
