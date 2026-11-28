/*
 * XREFs of ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x1800819C4
 * Callers:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x180080A54 (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
 *     ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z @ 0x180080D30 (-Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z.c)
 * Callees:
 *     SHGetUserSid @ 0x180081A7C (SHGetUserSid.c)
 *     ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x180081C28 (-IsRecycleBinSecure@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall GetRecycleBinPath(const unsigned __int16 *a1, WCHAR *pszPathIn)
{
  HRESULT v4; // ebx
  __int64 v5; // rcx
  PCWSTR pszMore; // [rsp+20h] [rbp-18h] BYREF

  v4 = PathCchCombine(pszPathIn, 0x104uLL, a1, L"$RECYCLE.BIN");
  if ( v4 >= 0 )
  {
    if ( (unsigned int)IsRecycleBinSecure(a1) )
    {
      v4 = SHGetUserSid(v5, &pszMore);
      if ( v4 >= 0 )
      {
        v4 = PathCchCombine(pszPathIn, 0x104uLL, pszPathIn, pszMore);
        LocalFree((HLOCAL)pszMore);
      }
    }
  }
  return (unsigned int)v4;
}
