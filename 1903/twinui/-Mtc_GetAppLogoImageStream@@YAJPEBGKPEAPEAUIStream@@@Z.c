/*
 * XREFs of ?Mtc_GetAppLogoImageStream@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1804118D8
 * Callers:
 *     ?_SanitizeAppLogoImage@CTransportControlsManager@@AEAAJPEBGUtagSIZE@@I@Z @ 0x180410AD8 (-_SanitizeAppLogoImage@CTransportControlsManager@@AEAAJPEBGUtagSIZE@@I@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180064EE4 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z @ 0x180411788 (-Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z.c)
 *     ?Mtc_GetAppLogoPath@@YAJPEBGPEAPEAG@Z @ 0x1804119B0 (-Mtc_GetAppLogoPath@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall Mtc_GetAppLogoImageStream(const wchar_t *pszAppId, unsigned int ppstrmImage, IStream **a3)
{
  int AppLogoPath; // ebx
  unsigned int v6; // r8d
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppLogoPath; // [rsp+20h] [rbp-30h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFamilyName; // [rsp+38h] [rbp-18h] BYREF

  *a3 = 0LL;
  memset(&spszPackageFamilyName, 0, sizeof(spszPackageFamilyName));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFamilyName);
  spszPackageFamilyName._cchStringData = -1LL;
  spszPackageFamilyName._cchStringDataCapacity = -1LL;
  AppLogoPath = ParseAppUserModelId(pszAppId, &spszPackageFamilyName._pszStringData, 0LL);
  if ( AppLogoPath >= 0 )
  {
    memset(&spszAppLogoPath, 0, sizeof(spszAppLogoPath));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppLogoPath);
    spszAppLogoPath._cchStringData = -1LL;
    spszAppLogoPath._cchStringDataCapacity = -1LL;
    AppLogoPath = Mtc_GetAppLogoPath(pszAppId, &spszAppLogoPath._pszStringData);
    if ( AppLogoPath >= 0 )
      AppLogoPath = Mtc_GetAppLogoImageStream(
                      spszPackageFamilyName._pszStringData,
                      spszAppLogoPath._pszStringData,
                      v6,
                      a3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppLogoPath);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFamilyName);
  return (unsigned int)AppLogoPath;
}
