/*
 * XREFs of ?CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CAXPEBG0PEAPEAG@Z @ 0x1803B1E30
 * Callers:
 *     ?CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z @ 0x1803B1D88 (-CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180035ACC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180095E60 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

void __fastcall LoggingUtil::AppIdCensorUtility::CensorWebAppId(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        __int64 a4)
{
  unsigned __int64 v6; // rsi
  bool v7; // di
  wchar_t *v8; // rax
  __int64 v9; // r9
  const WCHAR *v10; // r14
  __int64 v11; // rbx
  signed int Error; // edi
  unsigned __int16 *v13; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h]
  __int64 v15; // [rsp+30h] [rbp-D0h]
  PWSTR pszUrl; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h]
  __int64 v18; // [rsp+48h] [rbp-B8h]
  $2B4FDC4BF487E67F052937EE78FAE255 UrlComponents; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v20[264]; // [rsp+C0h] [rbp-40h] BYREF

  v13 = 0LL;
  v14 = 0LL;
  v6 = -1LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    &v13,
    (__int64)L"Microsoft.Edge.",
    0xFFFFFFFFFFFFFFFFuLL,
    a4);
  v7 = 0;
  v8 = wcsstr(a2, (const wchar_t *)L"http");
  if ( !v8 )
    goto LABEL_21;
  pszUrl = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    &pszUrl,
    (__int64)v8,
    0xFFFFFFFFFFFFFFFFuLL,
    v9);
  v10 = pszUrl;
  if ( pszUrl && *pszUrl )
  {
    if ( UrlUnescapeW(pszUrl, 0LL, 0LL, 0x100000u) < 0 )
      goto LABEL_20;
    v11 = -1LL;
    v17 = -1LL;
  }
  else
  {
    v11 = v17;
  }
  memset_0(&UrlComponents, 0, sizeof(UrlComponents));
  UrlComponents.dwStructSize = 104;
  memset_0(v20, 0, 0x202uLL);
  UrlComponents.dwHostNameLength = 257;
  UrlComponents.lpszHostName = v20;
  if ( v11 == -1 )
  {
    if ( v10 )
    {
      v11 = -1LL;
      do
        ++v11;
      while ( v10[v11] );
    }
    else
    {
      v11 = 0LL;
    }
    v17 = v11;
  }
  if ( InternetCrackUrlW(v10, v11, 0, &UrlComponents) )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  v7 = Error >= 0;
  if ( v7 )
  {
    do
      ++v6;
    while ( v20[v6] );
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
      (__int64 *)&v13,
      (char *)v20,
      v6);
  }
LABEL_20:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszUrl);
  if ( !v7 )
LABEL_21:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
      (__int64 *)&v13,
      (char *)L"FailedToParseWebDomain",
      0x16uLL);
  *a3 = v13;
  v13 = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
}
