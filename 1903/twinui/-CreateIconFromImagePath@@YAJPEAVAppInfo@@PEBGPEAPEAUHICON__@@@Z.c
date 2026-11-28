/*
 * XREFs of ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x180385D28
 * Callers:
 *     ?LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x1803869F4 (-LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x18016FC44 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1802A76C4 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?GetTileColorTheme@CLauncherSettings@@QEBA?AW4TILE_THEME_SELECTOR@@XZ @ 0x1802A7718 (-GetTileColorTheme@CLauncherSettings@@QEBA-AW4TILE_THEME_SELECTOR@@XZ.c)
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x1803860C8 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 *     ?GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceManager@@PEAPEAG@Z @ 0x1803864D0 (-GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceM.c)
 *     ?LoadDefaultIcon@@YAJ_NIPEAPEAUHICON__@@@Z @ 0x180386990 (-LoadDefaultIcon@@YAJ_NIPEAPEAUHICON__@@@Z.c)
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z @ 0x180414414 (-CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z.c)
 *     ?FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z @ 0x1804531D4 (-FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z.c)
 */

__int64 __fastcall CreateIconFromImagePath(CLauncherSettings *pAppInfo, const wchar_t *pwszMsUri, HICON__ **phIcon)
{
  DEVICE_SCALE_FACTOR ScaleFactorForPart; // edi
  CLauncherSettings *v7; // rcx
  unsigned int v8; // r12d
  HRESULT CurrentContextParameters; // r14d
  IMrtResourceManager *pIMrtResourceManager; // rbx
  unsigned int *v11; // rdx
  wchar_t *pszStringData; // rdi
  IWICImagingFactory *ptr; // rsi
  unsigned int v14; // eax
  bool v15; // r9
  unsigned int *v16; // rdx
  wchar_t *v17; // rbx
  IWICImagingFactory *v18; // rdi
  unsigned int v19; // eax
  bool v20; // r9
  unsigned int *v21; // rdx
  wchar_t *v22; // rbx
  IWICImagingFactory *v23; // rdi
  unsigned int v24; // eax
  bool v25; // r9
  int v26; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszResolvedPath; // [rsp+40h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IMrtResourceManager> spResourceManager; // [rsp+58h] [rbp-31h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageFullName; // [rsp+60h] [rbp-29h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszPackageInstallPath; // [rsp+78h] [rbp-11h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszLanguage; // [rsp+90h] [rbp+7h] BYREF
  TILE_THEME_SELECTOR TileColorTheme; // [rsp+F8h] [rbp+6Fh]
  DEVICE_SCALE_FACTOR scale; // [rsp+100h] [rbp+77h]
  Microsoft::WRL::ComPtr<IWICImagingFactory> spWICImagingFactory; // [rsp+108h] [rbp+7Fh] BYREF

  *phIcon = 0LL;
  ScaleFactorForPart = (unsigned int)CLauncherSettings::GetScaleFactorForPart(pAppInfo, (unsigned int)pwszMsUri);
  scale = ScaleFactorForPart;
  TileColorTheme = (unsigned int)CLauncherSettings::GetTileColorTheme(v7);
  if ( ScaleFactorForPart == SCALE_140_PERCENT
    || ScaleFactorForPart == SCALE_150_PERCENT
    || ScaleFactorForPart == SCALE_160_PERCENT )
  {
    v8 = 56;
  }
  else if ( ScaleFactorForPart == SCALE_180_PERCENT || ScaleFactorForPart == SCALE_225_PERCENT )
  {
    v8 = 72;
  }
  else
  {
    v8 = 40;
  }
  if ( !pwszMsUri || !*pwszMsUri )
    return (unsigned int)-2147221497;
  if ( !_wcsicmp(pwszMsUri, L".Default_Dark_Icon") || !_wcsicmp(pwszMsUri, L".Default_Light_Icon") )
  {
    v26 = _wcsicmp(pwszMsUri, L".Default_Light_Icon");
    return (unsigned int)LoadDefaultIcon(v26 == 0, v8, phIcon);
  }
  memset(&spszLanguage, 0, sizeof(spszLanguage));
  memset(&spszPackageFullName, 0, sizeof(spszPackageFullName));
  memset(&spszPackageInstallPath, 0, sizeof(spszPackageInstallPath));
  spResourceManager.ptr_ = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageInstallPath);
  spszPackageInstallPath._cchStringData = -1LL;
  spszPackageInstallPath._cchStringDataCapacity = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
  spszPackageFullName._cchStringData = -1LL;
  spszPackageFullName._cchStringDataCapacity = -1LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spResourceManager);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLanguage);
  spszLanguage._cchStringData = -1LL;
  spszLanguage._cchStringDataCapacity = -1LL;
  CurrentContextParameters = GetCurrentContextParameters(
                               (AppInfo *)pAppInfo,
                               &spszLanguage._pszStringData,
                               &spResourceManager.ptr_,
                               &spszPackageFullName._pszStringData,
                               &spszPackageInstallPath._pszStringData);
  if ( CurrentContextParameters >= 0 )
  {
    spWICImagingFactory.ptr_ = 0LL;
    CurrentContextParameters = CoCreateInstance(
                                 &CLSID_WICImagingFactory2,
                                 0LL,
                                 1u,
                                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                                 (LPVOID *)&spWICImagingFactory.ptr_);
    if ( CurrentContextParameters < 0 )
    {
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spWICImagingFactory);
      goto LABEL_27;
    }
    memset(&spszResolvedPath, 0, sizeof(spszResolvedPath));
    if ( MRTUtils::FindNonMRTImageSubstring(pwszMsUri) != pwszMsUri )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszResolvedPath);
      pIMrtResourceManager = spResourceManager.ptr_;
      spszResolvedPath._cchStringData = -1LL;
      spszResolvedPath._cchStringDataCapacity = -1LL;
      CurrentContextParameters = GetLocalizedIconPath(
                                   pwszMsUri,
                                   spszPackageInstallPath._pszStringData,
                                   spszPackageFullName._pszStringData,
                                   ScaleFactorForPart,
                                   TileColorTheme,
                                   spszLanguage._pszStringData,
                                   spResourceManager.ptr_,
                                   &spszResolvedPath._pszStringData);
      if ( CurrentContextParameters >= 0 )
      {
        pszStringData = spszResolvedPath._pszStringData;
        ptr = spWICImagingFactory.ptr_;
        v14 = DirectUI::RelPixToPixel((IApplicationView *)v8, v11);
        CreateIconFromImagePathWithWIC(ptr, pszStringData, v14, v15, phIcon);
        if ( *phIcon )
        {
LABEL_25:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszResolvedPath);
          goto LABEL_26;
        }
        if ( TileColorTheme )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszResolvedPath);
          spszResolvedPath._cchStringData = -1LL;
          spszResolvedPath._cchStringDataCapacity = -1LL;
          CurrentContextParameters = GetLocalizedIconPath(
                                       pwszMsUri,
                                       spszPackageInstallPath._pszStringData,
                                       spszPackageFullName._pszStringData,
                                       scale,
                                       TILE_THEME_DEFAULT,
                                       spszLanguage._pszStringData,
                                       pIMrtResourceManager,
                                       &spszResolvedPath._pszStringData);
          if ( CurrentContextParameters >= 0 )
          {
            v17 = spszResolvedPath._pszStringData;
            v18 = spWICImagingFactory.ptr_;
            v19 = DirectUI::RelPixToPixel((IApplicationView *)v8, v16);
            CreateIconFromImagePathWithWIC(v18, v17, v19, v20, phIcon);
          }
        }
      }
    }
    if ( !*phIcon )
    {
      CurrentContextParameters = STORAGE_SHValidateMSUri(pwszMsUri);
      if ( CurrentContextParameters >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszResolvedPath);
        spszResolvedPath._cchStringData = -1LL;
        spszResolvedPath._cchStringDataCapacity = -1LL;
        CurrentContextParameters = STORAGE_SHGetPathFromMsUri(
                                     pwszMsUri,
                                     spszPackageFullName._pszStringData,
                                     &spszResolvedPath);
        if ( CurrentContextParameters >= 0 )
        {
          v22 = spszResolvedPath._pszStringData;
          v23 = spWICImagingFactory.ptr_;
          v24 = DirectUI::RelPixToPixel((IApplicationView *)v8, v21);
          CreateIconFromImagePathWithWIC(v23, v22, v24, v25, phIcon);
        }
      }
    }
    goto LABEL_25;
  }
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spResourceManager);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageInstallPath);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszPackageFullName);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLanguage);
  return (unsigned int)CurrentContextParameters;
}
