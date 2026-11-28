/*
 * XREFs of ?GetThemeNameFromAppxName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z @ 0x18022DE20
 * Callers:
 *     ?OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z @ 0x1801409A0 (-OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV-$ComPtr@VTheme.c)
 *     ?ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z @ 0x18022B00C (-ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV-$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z.c)
 *     ?CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z @ 0x18022E15C (-CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004C920 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall ThemeAppModelWrapper::GetThemeNameFromAppxName(LPCWSTR lpValueName, BYTE *a2, LPDWORD lpcbData)
{
  __int64 v6; // rdx
  unsigned int v7; // ebx
  unsigned __int32 Value; // eax
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  if ( !a2 )
  {
    v6 = 543LL;
LABEL_3:
    v7 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)0x80070057LL);
    return v7;
  }
  if ( !lpValueName )
  {
    v6 = 544LL;
    goto LABEL_3;
  }
  hKey = 0LL;
  Value = RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\ThemeAppxMapping",
            0,
            0LL,
            0,
            0xF003Fu,
            0LL,
            &hKey,
            0LL);
  if ( Value )
  {
    v9 = 547LL;
LABEL_10:
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v9,
           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
           (const char *)Value);
    goto LABEL_12;
  }
  Value = RegQueryValueExW(hKey, lpValueName, 0LL, 0LL, a2, lpcbData);
  if ( Value )
  {
    v9 = 548LL;
    goto LABEL_10;
  }
  v7 = 0;
LABEL_12:
  if ( hKey )
    RegCloseKey(hKey);
  return v7;
}
