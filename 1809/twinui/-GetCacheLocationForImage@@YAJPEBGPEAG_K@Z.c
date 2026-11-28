/*
 * XREFs of ?GetCacheLocationForImage@@YAJPEBGPEAG_K@Z @ 0x1802EDE90
 * Callers:
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z @ 0x1802EF56C (-_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180049748 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F65BC (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetCacheLocationForImage(WCHAR *a1, WCHAR *a2)
{
  int Error; // ebx
  WCHAR *v4; // rdi
  unsigned __int16 i; // ax
  DWORD pcchUnescaped[2]; // [rsp+38h] [rbp-D0h] BYREF
  LPCWSTR lpszUrlName[5]; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR pszUnescaped[264]; // [rsp+68h] [rbp-A0h] BYREF

  lpszUrlName[3] = (LPCWSTR)-2LL;
  pcchUnescaped[0] = 260;
  Error = UrlUnescapeW(a1, pszUnescaped, pcchUnescaped, 0);
  if ( Error >= 0 )
  {
    v4 = pszUnescaped;
    for ( i = pszUnescaped[0]; i; i = *v4 )
    {
      if ( !(unsigned int)PathIsValidCharW(i, 504LL) )
        *v4 = 95;
      ++v4;
    }
  }
  if ( Error >= 0 )
  {
    memset(lpszUrlName, 0, 24);
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (unsigned __int16 **)lpszUrlName,
              (size_t *)L"%s%s%s",
              L"temp:",
              pszUnescaped,
              L"\\thumb");
    if ( Error >= 0 )
    {
      if ( CreateUrlCacheEntryW(lpszUrlName[0], 0, L"png", a2, 0) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpszUrlName);
  }
  return (unsigned int)Error;
}
