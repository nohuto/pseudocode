/*
 * XREFs of ?SetLockScreenOverlayEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z @ 0x180122C00
 * Callers:
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x1801235B0 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004B260 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180060CC8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z @ 0x18011E0B4 (-GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801217FC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_N.c)
 */

__int64 __fastcall CreativeFramework::LockScreenCreativeConfigHelpers::SetLockScreenOverlayEnabled(
        CreativeFramework::LockScreenCreativeConfigHelpers *this,
        __int64 a2,
        __int64 a3)
{
  int v3; // ebx
  unsigned __int16 **v4; // rdx
  int CurrentUserSidString; // eax
  void *v6; // rbx
  unsigned int v7; // edi
  int v8; // eax
  unsigned __int32 v9; // eax
  __int64 v10; // rdx
  int v11; // eax
  unsigned __int32 v12; // eax
  __int64 v13; // rdx
  LPVOID pv; // [rsp+50h] [rbp+7h] BYREF
  LPCWSTR v16[3]; // [rsp+58h] [rbp+Fh] BYREF
  LPCWSTR lpSubKey[6]; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  int Data; // [rsp+B8h] [rbp+6Fh] BYREF
  HKEY phkResult; // [rsp+C0h] [rbp+77h] BYREF
  HKEY hKey; // [rsp+C8h] [rbp+7Fh] BYREF

  v3 = (unsigned __int8)this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
    1u,
    a3);
  Data = v3;
  pv = 0LL;
  CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString(
                           (CreativeFramework::LockScreenCreativeConfigHelpers *)&pv,
                           v4);
  v6 = pv;
  v7 = CurrentUserSidString;
  if ( CurrentUserSidString < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x182,
      (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
      (const char *)(unsigned int)CurrentUserSidString);
LABEL_24:
    if ( v6 )
      CoTaskMemFree(v6);
    return v7;
  }
  memset(lpSubKey, 0, 24);
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
         (__int64)lpSubKey,
         (__int64)L"%s\\%s",
         pv,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager");
  v7 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x184,
      (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
      (const char *)(unsigned int)v8);
LABEL_22:
    if ( lpSubKey[0] )
      CoTaskMemFree((LPVOID)lpSubKey[0]);
    goto LABEL_24;
  }
  hKey = 0LL;
  v9 = RegCreateKeyExW(HKEY_USERS, lpSubKey[0], 0, 0LL, 0, 0xF003Fu, 0LL, &hKey, 0LL);
  if ( v9 )
  {
    v10 = 391LL;
LABEL_9:
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v10,
           (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
           (const char *)v9);
LABEL_20:
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_22;
  }
  v9 = RegSetKeyValueW(hKey, 0LL, L"RotatingLockScreenOverlayEnabled", 4u, &Data, 4u);
  if ( v9 )
  {
    v10 = 392LL;
    goto LABEL_9;
  }
  memset(v16, 0, sizeof(v16));
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)v16,
          (__int64)L"%s\\%s",
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Creative",
          v6);
  v7 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18C,
      (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
      (const char *)(unsigned int)v11);
LABEL_18:
    if ( v16[0] )
      CoTaskMemFree((LPVOID)v16[0]);
    goto LABEL_20;
  }
  phkResult = 0LL;
  v12 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v16[0], 0, 0LL, 0, 0xF003Fu, 0LL, &phkResult, 0LL);
  if ( v12 )
  {
    v13 = 399LL;
    goto LABEL_16;
  }
  v12 = RegSetKeyValueW(phkResult, 0LL, L"RotatingLockScreenOverlayEnabled", 4u, &Data, 4u);
  if ( v12 )
  {
    v13 = 400LL;
LABEL_16:
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v13,
           (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
           (const char *)v12);
    if ( phkResult )
      RegCloseKey(phkResult);
    goto LABEL_18;
  }
  if ( phkResult )
    RegCloseKey(phkResult);
  if ( v16[0] )
    CoTaskMemFree((LPVOID)v16[0]);
  if ( hKey )
    RegCloseKey(hKey);
  if ( lpSubKey[0] )
    CoTaskMemFree((LPVOID)lpSubKey[0]);
  if ( v6 )
    CoTaskMemFree(v6);
  return 0LL;
}
