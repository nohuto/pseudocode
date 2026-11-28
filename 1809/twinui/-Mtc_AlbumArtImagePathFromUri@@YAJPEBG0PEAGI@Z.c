/*
 * XREFs of ?Mtc_AlbumArtImagePathFromUri@@YAJPEBG0PEAGI@Z @ 0x1803ED288
 * Callers:
 *     ?Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z @ 0x1803ED404 (-Mtc_GetAppLogoImageStream@@YAJPEBG0KPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800446D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180092FBC (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     GetImmersiveApplicationAppDataPath @ 0x18041EA48 (GetImmersiveApplicationAppDataPath.c)
 */

__int64 __fastcall Mtc_AlbumArtImagePathFromUri(unsigned __int16 *a1, PCNZWCH sourceString, WCHAR *a3)
{
  WCHAR *v4; // rbx
  HRESULT ImmersiveApplicationAppDataPath; // edi
  unsigned int v7; // edi
  int v8; // r9d
  HRESULT v9; // eax
  PCWSTR pszPathIn; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-30h]
  __int64 v13; // [rsp+40h] [rbp-28h]
  unsigned __int64 v14; // [rsp+80h] [rbp+18h] BYREF

  *a3 = 0;
  v4 = a3;
  ImmersiveApplicationAppDataPath = StringCchLengthW(a1, 0x208uLL, &v14);
  if ( ImmersiveApplicationAppDataPath < 0 )
    return (unsigned int)ImmersiveApplicationAppDataPath;
  v7 = v14;
  v8 = v14;
  if ( (unsigned int)v14 > 8 )
    v8 = 8;
  if ( CompareStringOrdinal(L"file:///", 8, (LPCWCH)a1, v8, 1) == 2 )
  {
    v9 = SHExpandEnvironmentStringsW(a1 + 8, v4, 520LL);
  }
  else
  {
    if ( v7 > 0x14 )
      v7 = 20;
    if ( CompareStringOrdinal(L"ms-appdata:///local/", 20, (LPCWCH)a1, v7, 1) == 2 )
    {
      pszPathIn = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPathIn);
      v12 = -1LL;
      v13 = -1LL;
      ImmersiveApplicationAppDataPath = GetImmersiveApplicationAppDataPath(sourceString);
      if ( ImmersiveApplicationAppDataPath >= 0 )
        ImmersiveApplicationAppDataPath = PathCchCombine(v4, 0x208uLL, pszPathIn, (PCWSTR)a1 + 20);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPathIn);
      goto LABEL_14;
    }
    v9 = StringCchCopyW((char *)v4, 520LL, (char *)a1);
  }
  ImmersiveApplicationAppDataPath = v9;
LABEL_14:
  if ( ImmersiveApplicationAppDataPath >= 0 )
  {
    while ( *v4 )
    {
      if ( *v4 == 47 )
        *v4 = 92;
      ++v4;
    }
  }
  return (unsigned int)ImmersiveApplicationAppDataPath;
}
