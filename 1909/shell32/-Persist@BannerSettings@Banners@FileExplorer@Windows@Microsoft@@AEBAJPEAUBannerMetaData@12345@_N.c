/*
 * XREFs of ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUBannerMetaData@12345@_N@Z @ 0x180555528
 * Callers:
 *     ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG_N1@Z @ 0x18055529C (-OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG1@Z @ 0x18055534C (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 *     ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4ScenarioType@2345@PEBG1@Z @ 0x180555B78 (-ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4Scenari.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180019F74 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180068318 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180257F40 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180555A70 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_BannersCanTargetKnownFolders@@@wil@@.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this,
        struct Microsoft::Windows::FileExplorer::Banners::BannerSettings::BannerMetaData *a2,
        char a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v7; // eax
  __int64 v8; // rdx
  const BYTE *v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  const BYTE *v14; // rcx
  unsigned int v15; // eax
  __int64 v16; // rdx
  HKEY hKey; // [rsp+58h] [rbp+7h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp+Fh] BYREF
  BYTE Data[4]; // [rsp+68h] [rbp+17h] BYREF
  BYTE v21[4]; // [rsp+6Ch] [rbp+1Bh] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+70h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  memset(lpSubKey, 0, sizeof(lpSubKey));
  wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsageToService(this, 0LL);
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)lpSubKey,
         (__int64)L"%s\\%d_%s",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
         *(unsigned int *)a2,
         *((_QWORD *)a2 + 1));
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x54C,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_32;
  }
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v7 = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey[0], 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
  if ( v7 )
  {
    v8 = 1365LL;
LABEL_20:
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           v8,
           (__int64)"shell\\shell32\\banners\\datamodel.cpp",
           (const char *)v7);
    goto LABEL_30;
  }
  v7 = RegSetValueExW(hKey, L"Uptime", 0, 4u, (const BYTE *)a2 + 40, 4u);
  if ( v7 )
  {
    v8 = 1367LL;
    goto LABEL_20;
  }
  if ( !a3 )
  {
    v9 = (const BYTE *)*((_QWORD *)a2 + 6);
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( *(_WORD *)&v9[2 * v11] );
    v7 = RegSetValueExW(hKey, L"BannerId", 0, 1u, v9, 2 * v11 + 2);
    if ( v7 )
    {
      v8 = 1372LL;
      goto LABEL_20;
    }
    v7 = RegSetValueExW(hKey, L"LastShownTime", 0, 3u, (const BYTE *)a2 + 32, 8u);
    if ( v7 )
    {
      v8 = 1374LL;
      goto LABEL_20;
    }
    LOBYTE(v12) = 3;
    wil::Feature<__WilFeatureTraits_Feature_BannersCanTargetKnownFolders>::ReportUsageToService(v13, v12);
    *(_DWORD *)Data = *(_DWORD *)a2;
    v7 = RegSetValueExW(hKey, L"scenarioType", 0, 4u, Data, 4u);
    if ( v7 )
    {
      v8 = 1380LL;
      goto LABEL_20;
    }
    v14 = (const BYTE *)*((_QWORD *)a2 + 1);
    do
      ++v10;
    while ( *(_WORD *)&v14[2 * v10] );
    v7 = RegSetValueExW(hKey, L"folderScope", 0, 1u, v14, 2 * v10 + 2);
    if ( v7 )
    {
      v8 = 1383LL;
      goto LABEL_20;
    }
    phkResult = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &phkResult,
      0LL);
    v15 = RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
            0,
            0LL,
            0,
            0x20006u,
            0LL,
            &phkResult,
            0LL);
    if ( v15 )
    {
      v16 = 1387LL;
      goto LABEL_25;
    }
    *(_DWORD *)v21 = *(_DWORD *)a2;
    v15 = RegSetValueExW(phkResult, L"LastShownScenario", 0, 4u, v21, 4u);
    if ( v15 )
    {
      v16 = 1390LL;
LABEL_25:
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             v16,
             (__int64)"shell\\shell32\\banners\\datamodel.cpp",
             (const char *)v15);
      if ( phkResult )
        RegCloseKey(phkResult);
      goto LABEL_30;
    }
    if ( phkResult )
      RegCloseKey(phkResult);
  }
  v6 = 0;
LABEL_30:
  if ( hKey )
    RegCloseKey(hKey);
LABEL_32:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
  return v6;
}
