/*
 * XREFs of ?CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CAXPEBG0PEAPEAG@Z @ 0x1804182A4
 * Callers:
 *     ?CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z @ 0x1804181E8 (-CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180120CEC (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180127C18 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?ExtractDomain@AppIdCensorUtility@LoggingUtil@@CA_NPEBGPEAPEAG@Z @ 0x180418904 (-ExtractDomain@AppIdCensorUtility@LoggingUtil@@CA_NPEBGPEAPEAG@Z.c)
 */

void __fastcall LoggingUtil::AppIdCensorUtility::CensorWebAppId(
        const wchar_t *appId,
        const wchar_t *censoredAppId,
        wchar_t **prefix)
{
  bool Domain; // di
  wchar_t *v6; // rax
  wchar_t *pszStringData; // rbx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > censorsWebPinAppId; // [rsp+20h] [rbp-50h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > urlDomain; // [rsp+38h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > unescapedUrl; // [rsp+50h] [rbp-20h] BYREF

  memset(&censorsWebPinAppId, 0, sizeof(censorsWebPinAppId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    &censorsWebPinAppId,
    LoggingUtil::c_edgeWebPinPrefix,
    0xFFFFFFFFFFFFFFFFuLL);
  Domain = 0;
  v6 = wcsstr(censoredAppId, L"http");
  if ( !v6 )
    goto LABEL_10;
  memset(&unescapedUrl, 0, sizeof(unescapedUrl));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    &unescapedUrl,
    v6,
    0xFFFFFFFFFFFFFFFFuLL);
  pszStringData = unescapedUrl._pszStringData;
  if ( unescapedUrl._pszStringData && *unescapedUrl._pszStringData )
  {
    if ( UrlUnescapeW(unescapedUrl._pszStringData, 0LL, 0LL, 0x100000u) < 0 )
      goto LABEL_9;
    unescapedUrl._cchStringData = -1LL;
  }
  memset(&urlDomain, 0, sizeof(urlDomain));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&urlDomain);
  urlDomain._cchStringData = -1LL;
  urlDomain._cchStringDataCapacity = -1LL;
  Domain = LoggingUtil::AppIdCensorUtility::ExtractDomain(pszStringData, &urlDomain._pszStringData);
  if ( Domain )
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
      &censorsWebPinAppId,
      &urlDomain);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&urlDomain);
LABEL_9:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&unescapedUrl);
  if ( !Domain )
LABEL_10:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
      &censorsWebPinAppId,
      L"FailedToParseWebDomain",
      0x16uLL);
  *prefix = censorsWebPinAppId._pszStringData;
  memset(&censorsWebPinAppId, 0, sizeof(censorsWebPinAppId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&censorsWebPinAppId);
}
