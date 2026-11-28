/*
 * XREFs of ?SetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z @ 0x18011EBB0
 * Callers:
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180120704 (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004C920 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800614A8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z @ 0x18011E5A4 (-GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180121CCC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_N.c)
 */

__int64 __fastcall CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenEnabled(
        CreativeFramework::LockScreenCreativeConfigHelpers *this,
        __int64 a2)
{
  int v2; // ebx
  unsigned __int16 **v3; // rdx
  int CurrentUserSidString; // eax
  void *v5; // rbx
  unsigned int v6; // edi
  int v7; // eax
  unsigned __int32 v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  unsigned __int32 v11; // eax
  __int64 v12; // rdx
  LPVOID pv; // [rsp+50h] [rbp+7h] BYREF
  LPCWSTR v15[3]; // [rsp+58h] [rbp+Fh] BYREF
  LPCWSTR lpSubKey[6]; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  int Data; // [rsp+B8h] [rbp+6Fh] BYREF
  HKEY phkResult; // [rsp+C0h] [rbp+77h] BYREF
  HKEY hKey; // [rsp+C8h] [rbp+7Fh] BYREF

  v2 = (unsigned __int8)this;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
    a2);
  Data = v2;
  pv = 0LL;
  CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString(
                           (CreativeFramework::LockScreenCreativeConfigHelpers *)&pv,
                           v3);
  v5 = pv;
  v6 = CurrentUserSidString;
  if ( CurrentUserSidString < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x168,
      (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
      (const char *)(unsigned int)CurrentUserSidString);
LABEL_24:
    if ( v5 )
      CoTaskMemFree(v5);
    return v6;
  }
  memset(lpSubKey, 0, 24);
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)lpSubKey,
         (__int64)L"%s\\%s",
         pv,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager");
  v6 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16A,
      (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
      (const char *)(unsigned int)v7);
LABEL_22:
    if ( lpSubKey[0] )
      CoTaskMemFree((LPVOID)lpSubKey[0]);
    goto LABEL_24;
  }
  hKey = 0LL;
  v8 = RegCreateKeyExW(HKEY_USERS, lpSubKey[0], 0, 0LL, 0, 0xF003Fu, 0LL, &hKey, 0LL);
  if ( v8 )
  {
    v9 = 365LL;
LABEL_9:
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v9,
           (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
           (const char *)v8);
LABEL_20:
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_22;
  }
  v8 = RegSetKeyValueW(hKey, 0LL, L"RotatingLockScreenEnabled", 4u, &Data, 4u);
  if ( v8 )
  {
    v9 = 366LL;
    goto LABEL_9;
  }
  memset(v15, 0, sizeof(v15));
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)v15,
          (__int64)L"%s\\%s",
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Creative",
          v5);
  v6 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x172,
      (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
      (const char *)(unsigned int)v10);
LABEL_18:
    if ( v15[0] )
      CoTaskMemFree((LPVOID)v15[0]);
    goto LABEL_20;
  }
  phkResult = 0LL;
  v11 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v15[0], 0, 0LL, 0, 0xF003Fu, 0LL, &phkResult, 0LL);
  if ( v11 )
  {
    v12 = 373LL;
    goto LABEL_16;
  }
  v11 = RegSetKeyValueW(phkResult, 0LL, L"RotatingLockScreenEnabled", 4u, &Data, 4u);
  if ( v11 )
  {
    v12 = 374LL;
LABEL_16:
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v12,
           (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
           (const char *)v11);
    if ( phkResult )
      RegCloseKey(phkResult);
    goto LABEL_18;
  }
  if ( phkResult )
    RegCloseKey(phkResult);
  if ( v15[0] )
    CoTaskMemFree((LPVOID)v15[0]);
  if ( hKey )
    RegCloseKey(hKey);
  if ( lpSubKey[0] )
    CoTaskMemFree((LPVOID)lpSubKey[0]);
  if ( v5 )
    CoTaskMemFree(v5);
  return 0LL;
}
