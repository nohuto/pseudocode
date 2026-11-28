/*
 * XREFs of ?GetCacheLocationForImage@@YAJPEBGPEAG_K@Z @ 0x18030E110
 * Callers:
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z @ 0x18030FAFC (-_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006491C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180081AD4 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetCacheLocationForImage(wchar_t *pszParsingName, wchar_t *pszCachePath, unsigned __int64 a3)
{
  HRESULT Error; // ebx
  wchar_t *v5; // rdi
  wchar_t i; // ax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > strCacheName; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+50h] [rbp-B8h]
  __int64 v10; // [rsp+58h] [rbp-B0h]
  wchar_t szSanitized[268]; // [rsp+60h] [rbp-A8h] BYREF

  v10 = -2LL;
  LODWORD(strCacheName._pszStringData) = 260;
  Error = UrlUnescapeW(pszParsingName, &szSanitized[4], (DWORD *)&strCacheName, 0);
  if ( Error >= 0 )
  {
    v5 = &szSanitized[4];
    for ( i = szSanitized[4]; i; i = *v5 )
    {
      if ( !(unsigned int)PathIsValidCharW(i, 504LL) )
        *v5 = 95;
      ++v5;
    }
  }
  if ( Error >= 0 )
  {
    strCacheName._cchStringData = 0LL;
    strCacheName._cchStringDataCapacity = 0LL;
    v9 = 0LL;
    Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&strCacheName._cchStringData,
              (wchar_t *)L"%s%s%s",
              L"temp:",
              &szSanitized[4],
              L"\\thumb");
    if ( Error >= 0 )
    {
      if ( CreateUrlCacheEntryW((LPCWSTR)strCacheName._cchStringData, 0, L"png", pszCachePath, 0) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)&strCacheName._cchStringData);
  }
  return (unsigned int)Error;
}
