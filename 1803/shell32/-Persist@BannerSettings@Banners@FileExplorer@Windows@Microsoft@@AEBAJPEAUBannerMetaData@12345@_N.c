/*
 * XREFs of ?Persist@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEBAJPEAUBannerMetaData@12345@_N@Z @ 0x1804D7320
 * Callers:
 *     ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG_N@Z @ 0x1804D70A8 (-OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG@Z @ 0x1804D7130 (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 *     ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4ScenarioType@2345@PEBG@Z @ 0x1804D78D4 (-ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4Scenari.c)
 * Callees:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18001918C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1800A7DC8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18020F868 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::Persist(
        Microsoft::Windows::FileExplorer::Banners::BannerSettings *this,
        const BYTE *a2,
        char a3)
{
  __int64 v3; // r9
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // eax
  __int64 v9; // rdx
  const BYTE *v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // eax
  __int64 v13; // rdx
  HKEY hKey; // [rsp+50h] [rbp+7h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp+Fh] BYREF
  BYTE Data[8]; // [rsp+60h] [rbp+17h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+68h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v3 = *(unsigned int *)a2;
  memset(lpSubKey, 0, sizeof(lpSubKey));
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)lpSubKey,
         L"%s\\%d",
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
         v3);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x531,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_26;
  }
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v8 = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey[0], 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
  if ( v8 )
  {
    v9 = 1332LL;
LABEL_14:
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           v9,
           (__int64)"shell\\shell32\\banners\\datamodel.cpp",
           (const char *)v8);
    goto LABEL_24;
  }
  v8 = RegSetValueExW(hKey, L"Uptime", 0, 4u, a2 + 16, 4u);
  if ( v8 )
  {
    v9 = 1334LL;
    goto LABEL_14;
  }
  if ( !a3 )
  {
    v10 = (const BYTE *)*((_QWORD *)a2 + 3);
    v11 = -1LL;
    do
      ++v11;
    while ( *(_WORD *)&v10[2 * v11] );
    v8 = RegSetValueExW(hKey, L"BannerId", 0, 1u, v10, 2 * v11 + 2);
    if ( v8 )
    {
      v9 = 1339LL;
      goto LABEL_14;
    }
    v8 = RegSetValueExW(hKey, L"LastShownTime", 0, 3u, a2 + 8, 8u);
    if ( v8 )
    {
      v9 = 1341LL;
      goto LABEL_14;
    }
    phkResult = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &phkResult,
      0LL);
    v12 = RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerSettings",
            0,
            0LL,
            0,
            0x20006u,
            0LL,
            &phkResult,
            0LL);
    if ( v12 )
    {
      v13 = 1344LL;
      goto LABEL_19;
    }
    *(_DWORD *)Data = *(_DWORD *)a2;
    v12 = RegSetValueExW(phkResult, L"LastShownScenario", 0, 4u, Data, 4u);
    if ( v12 )
    {
      v13 = 1347LL;
LABEL_19:
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             v13,
             (__int64)"shell\\shell32\\banners\\datamodel.cpp",
             (const char *)v12);
      if ( phkResult )
        RegCloseKey(phkResult);
      goto LABEL_24;
    }
    if ( phkResult )
      RegCloseKey(phkResult);
  }
  v7 = 0;
LABEL_24:
  if ( hKey )
    RegCloseKey(hKey);
LABEL_26:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
  return v7;
}
