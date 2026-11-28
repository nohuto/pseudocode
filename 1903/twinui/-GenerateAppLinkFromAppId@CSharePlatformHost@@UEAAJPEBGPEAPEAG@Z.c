/*
 * XREFs of ?GenerateAppLinkFromAppId@CSharePlatformHost@@UEAAJPEBGPEAPEAG@Z @ 0x180387AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0q @ 0x180087064 (McTemplateU0q.c)
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?GeneratePackageFamilyNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18038BF6C (-GeneratePackageFamilyNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CSharePlatformHost::GenerateAppLinkFromAppId(
        CSharePlatformHost *this,
        const wchar_t *pszAppId,
        wchar_t **ppszAppId)
{
  int PackageFamilyNameFromAppId; // ebx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > v7; // [rsp+20h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingManager_RetrieveAppListingUri_Start,
      (const _GUID *)ppszAppId);
  *ppszAppId = 0LL;
  memset(&v7, 0, sizeof(v7));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v7);
  v7._cchStringData = -1LL;
  v7._cchStringDataCapacity = -1LL;
  PackageFamilyNameFromAppId = GeneratePackageFamilyNameFromAppId(pszAppId, &v7._pszStringData);
  if ( PackageFamilyNameFromAppId >= 0 )
    PackageFamilyNameFromAppId = GetApplicationURL(v7._pszStringData, ppszAppId);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v7);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    McTemplateU0q(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &SharingManager_RetrieveAppListingUri_Stop,
      (const _GUID *)(unsigned int)PackageFamilyNameFromAppId);
  return (unsigned int)PackageFamilyNameFromAppId;
}
