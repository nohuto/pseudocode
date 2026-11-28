/*
 * XREFs of ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x180359AD0
 * Callers:
 *     ?LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x18035A7B8 (-LookupIcon@CIconCache@@QEAAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18000A0DC (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x18014E478 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?GetTileColorTheme@CLauncherSettings@@QEBA?AW4TILE_THEME_SELECTOR@@XZ @ 0x180277EB4 (-GetTileColorTheme@CLauncherSettings@@QEBA-AW4TILE_THEME_SELECTOR@@XZ.c)
 *     ?GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z @ 0x180359E74 (-GetCurrentContextParameters@@YAJPEAVAppInfo@@PEAPEAGPEAPEAUIMrtResourceManager@@11@Z.c)
 *     ?GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceManager@@PEAPEAG@Z @ 0x18035A288 (-GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceM.c)
 *     ?LoadDefaultIcon@@YAJ_NIPEAPEAUHICON__@@@Z @ 0x18035A750 (-LoadDefaultIcon@@YAJ_NIPEAPEAUHICON__@@@Z.c)
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z @ 0x1803DFAE4 (-CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z.c)
 *     ?FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z @ 0x180420574 (-FindNonMRTImageSubstring@MRTUtils@@YAPEBGPEBG@Z.c)
 */

__int64 __fastcall CreateIconFromImagePath(struct AppInfo *a1, const wchar_t *lpString2, HICON *a3)
{
  unsigned int ScaleFactorForPart; // edi
  unsigned int v7; // r12d
  HRESULT CurrentContextParameters; // r14d
  const unsigned __int16 *v9; // rdx
  struct IMrtResourceManager *v10; // rbx
  unsigned __int16 *v11; // rdi
  struct IWICImagingFactory *v12; // rsi
  unsigned int v13; // eax
  bool v14; // r9
  unsigned __int16 *v15; // rbx
  struct IWICImagingFactory *v16; // rdi
  unsigned int v17; // eax
  bool v18; // r9
  unsigned __int16 *v19; // rbx
  struct IWICImagingFactory *v20; // rdi
  unsigned int v21; // eax
  bool v22; // r9
  int v23; // eax
  unsigned __int16 *v25; // [rsp+40h] [rbp-49h] BYREF
  __int64 v26; // [rsp+48h] [rbp-41h]
  __int64 v27; // [rsp+50h] [rbp-39h]
  struct IMrtResourceManager *v28; // [rsp+58h] [rbp-31h] BYREF
  unsigned __int16 *v29; // [rsp+60h] [rbp-29h] BYREF
  __int64 v30; // [rsp+68h] [rbp-21h]
  __int64 v31; // [rsp+70h] [rbp-19h]
  UINT32 bufferLength[2]; // [rsp+78h] [rbp-11h] BYREF
  __int64 v33; // [rsp+80h] [rbp-9h]
  __int64 v34; // [rsp+88h] [rbp-1h]
  unsigned __int16 *v35; // [rsp+90h] [rbp+7h] BYREF
  __int64 v36; // [rsp+98h] [rbp+Fh]
  __int64 v37; // [rsp+A0h] [rbp+17h]
  int TileColorTheme; // [rsp+F8h] [rbp+6Fh]
  unsigned int v39; // [rsp+100h] [rbp+77h]
  struct IWICImagingFactory *ppv; // [rsp+108h] [rbp+7Fh] BYREF

  *a3 = 0LL;
  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart((__int64)a1, (unsigned int)lpString2);
  v39 = ScaleFactorForPart;
  TileColorTheme = CLauncherSettings::GetTileColorTheme();
  if ( ScaleFactorForPart == 140 || ScaleFactorForPart == 150 || ScaleFactorForPart == 160 )
  {
    v7 = 56;
  }
  else if ( ScaleFactorForPart == 180 || ScaleFactorForPart == 225 )
  {
    v7 = 72;
  }
  else
  {
    v7 = 40;
  }
  if ( !lpString2 || !*lpString2 )
    return (unsigned int)-2147221497;
  if ( !_wcsicmp(lpString2, L".Default_Dark_Icon") || !_wcsicmp(lpString2, L".Default_Light_Icon") )
  {
    v23 = _wcsicmp(lpString2, L".Default_Light_Icon");
    return (unsigned int)LoadDefaultIcon(v23 == 0, v7, a3);
  }
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  *(_QWORD *)bufferLength = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v28 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)bufferLength);
  v33 = -1LL;
  v34 = -1LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
  v30 = -1LL;
  v31 = -1LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
  v36 = -1LL;
  v37 = -1LL;
  CurrentContextParameters = GetCurrentContextParameters(a1, &v35, &v28, &v29, (UINT32)bufferLength);
  if ( CurrentContextParameters >= 0 )
  {
    ppv = 0LL;
    CurrentContextParameters = CoCreateInstance(
                                 &CLSID_WICImagingFactory2,
                                 0LL,
                                 1u,
                                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                                 (LPVOID *)&ppv);
    if ( CurrentContextParameters < 0 )
    {
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      goto LABEL_27;
    }
    v25 = 0LL;
    v26 = 0LL;
    v27 = 0LL;
    if ( MRTUtils::FindNonMRTImageSubstring((LPCWCH)lpString2, v9) != lpString2 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      v10 = v28;
      v26 = -1LL;
      v27 = -1LL;
      CurrentContextParameters = GetLocalizedIconPath(
                                   lpString2,
                                   *(_QWORD *)bufferLength,
                                   v29,
                                   ScaleFactorForPart,
                                   TileColorTheme,
                                   v35,
                                   v28,
                                   &v25);
      if ( CurrentContextParameters >= 0 )
      {
        v11 = v25;
        v12 = ppv;
        v13 = DirectUI::RelPixToPixel((DirectUI *)v7);
        CreateIconFromImagePathWithWIC(v12, v11, v13, v14, a3);
        if ( *a3 )
        {
LABEL_25:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
          goto LABEL_26;
        }
        if ( TileColorTheme )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
          v26 = -1LL;
          v27 = -1LL;
          CurrentContextParameters = GetLocalizedIconPath(
                                       lpString2,
                                       *(_QWORD *)bufferLength,
                                       v29,
                                       v39,
                                       0,
                                       v35,
                                       v10,
                                       &v25);
          if ( CurrentContextParameters >= 0 )
          {
            v15 = v25;
            v16 = ppv;
            v17 = DirectUI::RelPixToPixel((DirectUI *)v7);
            CreateIconFromImagePathWithWIC(v16, v15, v17, v18, a3);
          }
        }
      }
    }
    if ( !*a3 )
    {
      CurrentContextParameters = STORAGE_SHValidateMSUri(lpString2);
      if ( CurrentContextParameters >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
        v26 = -1LL;
        v27 = -1LL;
        CurrentContextParameters = STORAGE_SHGetPathFromMsUri(lpString2, v29, &v25);
        if ( CurrentContextParameters >= 0 )
        {
          v19 = v25;
          v20 = ppv;
          v21 = DirectUI::RelPixToPixel((DirectUI *)v7);
          CreateIconFromImagePathWithWIC(v20, v19, v21, v22, a3);
        }
      }
    }
    goto LABEL_25;
  }
LABEL_27:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)bufferLength);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v35);
  return (unsigned int)CurrentContextParameters;
}
