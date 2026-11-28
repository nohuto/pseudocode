/*
 * XREFs of ?CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z @ 0x1802622D0
 * Callers:
 *     ?OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z @ 0x1801A6790 (-OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV-$ComPtr@VTheme.c)
 *     ?UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@0@Z @ 0x1802652B0 (-UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV-$ComPtr@U-$IVectorView@PEAVAppExtension@StateRe.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A1F0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800AF380 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180108B7C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?GetExtensionKey@@YAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180263070 (-GetExtensionKey@@YAJPEBG0AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 *     ?GetThemeNameFromAppxName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z @ 0x180263780 (-GetThemeNameFromAppxName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ThemeAppModelWrapper::CleanupOnAppPackageUninstall(LPCWSTR lpValueName, const unsigned __int16 *a2)
{
  int ThemeNameFromAppxName; // eax
  unsigned int v4; // edi
  __int64 result; // rax
  unsigned __int32 v6; // edi
  unsigned int v7; // ebx
  unsigned __int32 v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  unsigned __int32 v11; // eax
  unsigned int v12; // ebx
  int ExtensionKey; // eax
  unsigned int v14; // edi
  const char *v15; // r9
  const WCHAR *v16; // rdx
  unsigned __int32 v17; // edi
  unsigned int v18; // ebx
  unsigned __int32 v19; // eax
  unsigned int v20; // ebx
  HKEY hKey; // [rsp+50h] [rbp-288h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-280h] BYREF
  HKEY v23; // [rsp+60h] [rbp-278h] BYREF
  HKEY *p_hKey; // [rsp+68h] [rbp-270h]
  HKEY phkResult; // [rsp+70h] [rbp-268h] BYREF
  char v26; // [rsp+78h] [rbp-260h]
  __int64 v27; // [rsp+80h] [rbp-258h]
  LPCWSTR lpSubKey[3]; // [rsp+88h] [rbp-250h] BYREF
  unsigned __int64 v29; // [rsp+A0h] [rbp-238h]
  WCHAR ValueName[264]; // [rsp+B0h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  v27 = -2LL;
  cbData = 260;
  ThemeNameFromAppxName = ThemeAppModelWrapper::GetThemeNameFromAppxName(
                            lpValueName,
                            (unsigned __int16 *)ValueName,
                            &cbData);
  v4 = ThemeNameFromAppxName;
  if ( ThemeNameFromAppxName >= 0 )
  {
    hKey = 0LL;
    p_hKey = &hKey;
    phkResult = 0LL;
    v26 = 1;
    v6 = RegCreateKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\ThemeAppxMapping",
           0,
           0LL,
           0,
           0xF003Fu,
           0LL,
           &phkResult,
           0LL);
    if ( v26 )
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
        p_hKey,
        phkResult);
    if ( v6 )
    {
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             584LL,
             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
             (const char *)v6);
      if ( hKey )
        RegCloseKey(hKey);
      return v7;
    }
    else
    {
      v8 = RegDeleteValueW(hKey, ValueName);
      if ( v8 )
      {
        v9 = wil::details::in1diag3::Return_Win32(
               retaddr,
               585LL,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
               (const char *)v8);
        if ( hKey )
          RegCloseKey(hKey);
        return v9;
      }
      else
      {
        v10 = CompareStringOrdinal(lpValueName, -1, ValueName, -1, 0);
        if ( v10 == 2 || (v11 = RegDeleteValueW(hKey, lpValueName)) == 0 )
        {
          v29 = 7LL;
          lpSubKey[2] = 0LL;
          LOWORD(lpSubKey[0]) = 0;
          try
          {
            ExtensionKey = GetExtensionKey();
            v14 = ExtensionKey;
            if ( ExtensionKey >= 0 )
            {
              v23 = 0LL;
              p_hKey = &v23;
              phkResult = 0LL;
              v26 = 1;
              v16 = (const WCHAR *)lpSubKey;
              if ( v29 >= 8 )
                v16 = lpSubKey[0];
              v17 = RegCreateKeyExW(HKEY_CURRENT_USER, v16, 0, 0LL, 0, 0xF003Fu, 0LL, &phkResult, 0LL);
              if ( v26 )
                wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
                  p_hKey,
                  phkResult);
              if ( v17 )
              {
                v18 = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        597LL,
                        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themea"
                                 "ppmodelwrapper.cpp",
                        (const char *)v17);
                if ( v23 )
                  RegCloseKey(v23);
                std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
                if ( hKey )
                  RegCloseKey(hKey);
                result = v18;
              }
              else
              {
                v19 = RegDeleteValueW(v23, lpValueName);
                if ( v19 )
                {
                  v20 = wil::details::in1diag3::Return_Win32(
                          retaddr,
                          598LL,
                          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\them"
                                   "eappmodelwrapper.cpp",
                          (const char *)v19);
                  if ( v23 )
                    RegCloseKey(v23);
                  std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
                  if ( hKey )
                    RegCloseKey(hKey);
                  result = v20;
                }
                else
                {
                  if ( v23 )
                    RegCloseKey(v23);
                  std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
                  if ( hKey )
                    RegCloseKey(hKey);
                  result = 0LL;
                }
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                593LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                (const char *)(unsigned int)ExtensionKey);
              std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
              if ( hKey )
                RegCloseKey(hKey);
              result = v14;
            }
          }
          catch ( ... )
          {
            return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                   retaddr,
                                   601LL,
                                   (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\"
                                            "lib\\themeappmodelwrapper.cpp",
                                   v15);
          }
        }
        else
        {
          v12 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  589LL,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                  (const char *)v11);
          if ( hKey )
            RegCloseKey(hKey);
          return v12;
        }
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      581LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)ThemeNameFromAppxName);
    return v4;
  }
  return result;
}
