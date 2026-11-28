/*
 * XREFs of ?Initialize@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJXZ @ 0x18009A65C
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ @ 0x180099C40 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MEAAJXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800328F4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180033C88 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009AB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?_InitializeFromRegistry@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEAUHKEY__@@PEBG_N@Z @ 0x180323544 (-_InitializeFromRegistry@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ??$_Add@$$QEAUBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@?$CTSimpleArray@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@UBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@@@@QEAAJ$$QEAUBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@PEA_K@Z @ 0x180552684 (--$_Add@$$QEAUBannerMetaData@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@@-$CTSimpleA.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180556050 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@wil@@.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::Initialize(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this)
{
  LSTATUS v1; // eax
  __int64 v2; // rcx
  unsigned int v3; // ebx
  DWORD v5; // edx
  DWORD i; // ebx
  LSTATUS DWORD; // eax
  unsigned int v8; // ecx
  LSTATUS v9; // eax
  unsigned int v10; // ecx
  HKEY hkey; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-41h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-39h] BYREF
  DWORD cchName; // [rsp+58h] [rbp-31h] BYREF
  DWORD pcbData; // [rsp+5Ch] [rbp-2Dh] BYREF
  unsigned int v16; // [rsp+60h] [rbp-29h] BYREF
  _QWORD v17[3]; // [rsp+68h] [rbp-21h] BYREF
  _BYTE pvData[8]; // [rsp+80h] [rbp-9h] BYREF
  unsigned int v19; // [rsp+88h] [rbp-1h] BYREF
  _QWORD v20[4]; // [rsp+90h] [rbp+7h] BYREF
  WCHAR SubKey[20]; // [rsp+B0h] [rbp+27h] BYREF

  if ( byte_18067D498 )
    return 1LL;
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v1 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
         0,
         0x20019u,
         &hKey);
  v3 = v1;
  if ( !v1 )
  {
    wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsageToService(v2, 0LL);
    v5 = 0;
    cchName = 20;
    for ( i = 0; ; v5 = i )
    {
      if ( RegEnumKeyExW(hKey, v5, SubKey, &cchName, 0LL, 0LL, 0LL, 0LL) )
      {
        byte_18067D498 = 1;
        v3 = 0;
        goto LABEL_5;
      }
      hkey = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &hkey,
        0LL);
      if ( RegOpenKeyExW(hKey, SubKey, 0, 0x20019u, &hkey) )
        goto LABEL_19;
      memset(v17, 0, sizeof(v17));
      memset(v20, 0, 24);
      v12 = 0;
      DWORD = SHRegGetDWORD(hkey, 0LL, L"scenarioType", &v12);
      v8 = v12;
      if ( DWORD < 0 )
        v8 = 0;
      v12 = v8;
      v16 = v8;
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeFromRegistry(
                  v20,
                  hkey,
                  L"BannerId") >= 0
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeFromRegistry(
                  v17,
                  hkey,
                  L"folderScope") >= 0 )
      {
        pcbData = 8;
        if ( !RegGetValueW(hkey, 0LL, L"LastShownTime", 8u, 0LL, pvData, &pcbData) )
          break;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v20);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v17);
LABEL_20:
      if ( hkey )
        RegCloseKey(hkey);
    }
    v9 = SHRegGetDWORD(hkey, 0LL, L"Uptime", &v19);
    v10 = v19;
    if ( v9 < 0 )
      v10 = 0;
    v19 = v10;
    CTSimpleArray<Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData,4294967294,CTPolicyCoTaskMem<Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData>,CSimpleArrayStandardCompareHelper<Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData>,CSimpleArrayStandardMergeHelper<Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData>>::_Add<Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData &&>(
      &xmmword_18067D4A0,
      &v16);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v20);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v17);
LABEL_19:
    ++i;
    goto LABEL_20;
  }
  if ( v1 > 0 )
    v3 = (unsigned __int16)v1 | 0x80070000;
LABEL_5:
  if ( hKey )
    RegCloseKey(hKey);
  return v3;
}
