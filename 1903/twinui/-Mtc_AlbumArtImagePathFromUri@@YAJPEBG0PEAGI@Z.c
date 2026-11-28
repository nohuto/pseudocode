/*
 * XREFs of ?Mtc_AlbumArtImagePathFromUri@@YAJPEBG0PEAGI@Z @ 0x18041160C
 * Callers:
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z @ 0x180411788 (-Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800531C8 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180084230 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetImmersiveApplicationAppDataPath @ 0x180438F98 (GetImmersiveApplicationAppDataPath.c)
 */

__int64 __fastcall Mtc_AlbumArtImagePathFromUri(
        const wchar_t *pszUri,
        const wchar_t *pszPackageFamilyName,
        wchar_t *pszPath,
        unsigned int a4)
{
  wchar_t *v5; // rbx
  HRESULT ImmersiveApplicationAppDataPath; // edi
  unsigned int v8; // edi
  int v9; // r9d
  HRESULT v10; // eax
  GET_APPDATA_PATH_FLAGS v11; // edx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppDataPath; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 cchUri; // [rsp+80h] [rbp+18h] BYREF

  *pszPath = 0;
  v5 = pszPath;
  ImmersiveApplicationAppDataPath = StringCchLengthW(pszUri, 0x208uLL, &cchUri);
  if ( ImmersiveApplicationAppDataPath < 0 )
    return (unsigned int)ImmersiveApplicationAppDataPath;
  v8 = cchUri;
  v9 = cchUri;
  if ( (unsigned int)cchUri > 8 )
    v9 = 8;
  if ( CompareStringOrdinal(c_szFileUriPrefix, 8, pszUri, v9, 1) == 2 )
  {
    v10 = SHExpandEnvironmentStringsW(pszUri + 8, v5, 520LL);
  }
  else
  {
    if ( v8 > 0x14 )
      v8 = 20;
    if ( CompareStringOrdinal(c_szMSAppDataPrefix, 20, pszUri, v8, 1) == 2 )
    {
      memset(&spszAppDataPath, 0, sizeof(spszAppDataPath));
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppDataPath);
      spszAppDataPath._cchStringData = -1LL;
      spszAppDataPath._cchStringDataCapacity = -1LL;
      ImmersiveApplicationAppDataPath = GetImmersiveApplicationAppDataPath(
                                          pszPackageFamilyName,
                                          v11,
                                          &spszAppDataPath._pszStringData);
      if ( ImmersiveApplicationAppDataPath >= 0 )
        ImmersiveApplicationAppDataPath = PathCchCombine(v5, 0x208uLL, spszAppDataPath._pszStringData, pszUri + 20);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppDataPath);
      goto LABEL_14;
    }
    v10 = StringCchCopyW(v5, 0x208uLL, pszUri);
  }
  ImmersiveApplicationAppDataPath = v10;
LABEL_14:
  if ( ImmersiveApplicationAppDataPath >= 0 )
  {
    while ( *v5 )
    {
      if ( *v5 == 47 )
        *v5 = 92;
      ++v5;
    }
  }
  return (unsigned int)ImmersiveApplicationAppDataPath;
}
