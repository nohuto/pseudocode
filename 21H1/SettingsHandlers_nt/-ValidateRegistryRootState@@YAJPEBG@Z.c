/*
 * XREFs of ?ValidateRegistryRootState@@YAJPEBG@Z @ 0x180229580
 * Callers:
 *     ?ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z @ 0x18022978C (-ValidateRegistry@ThemeAppModelWrapper@@QEAAJPEBGV-$ComPtr@UIThemeManager2@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180046570 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ValidateRegistrySubKey@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG1J@Z @ 0x1802290A8 (-ValidateRegistrySubKey@@YAJAEBV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ValidateRegistryRootState(const unsigned __int16 *a1)
{
  unsigned __int32 v1; // eax
  unsigned int v2; // ebx
  unsigned __int32 v3; // eax
  int v4; // edi
  const char *v5; // r9
  __int64 v6; // rdx
  DWORD v7; // esi
  DWORD i; // edx
  int v9; // eax
  unsigned __int32 v10; // eax
  __int64 v11; // rdx
  DWORD cchName[2]; // [rsp+48h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B8h] BYREF
  HKEY phkResult[2]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+290h] [rbp+188h]

  phkResult[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  hKey = 0LL;
  v1 = RegOpenKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\AppxThemepacks",
         0,
         8u,
         &hKey);
  if ( v1 == 2 )
  {
    v2 = 0;
  }
  else if ( v1 )
  {
    v2 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0xAA,
           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
           (const char *)v1);
  }
  else
  {
    phkResult[0] = 0LL;
    v3 = RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\ThemeAppxMapping",
           0,
           1u,
           phkResult);
    v4 = v3;
    if ( v3 == 2 || !v3 )
    {
      v7 = 0;
      for ( i = 0; ; i = v7 )
      {
        cchName[0] = 260;
        v10 = RegEnumKeyExW(hKey, i, Name, cchName, 0LL, 0LL, 0LL, 0LL);
        if ( v10 == 259 )
        {
          v2 = 0;
          goto LABEL_14;
        }
        if ( v10 )
          break;
        v9 = ValidateRegistrySubKey(phkResult, v11, (char *)Name, v4);
        v2 = v9;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xC0,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)(unsigned int)v9);
          goto LABEL_14;
        }
        ++v7;
      }
      v5 = (const char *)v10;
      v6 = 190LL;
    }
    else
    {
      v5 = (const char *)v3;
      v6 = 177LL;
    }
    v2 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v6,
           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
           v5);
LABEL_14:
    if ( phkResult[0] )
      RegCloseKey(phkResult[0]);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v2;
}
