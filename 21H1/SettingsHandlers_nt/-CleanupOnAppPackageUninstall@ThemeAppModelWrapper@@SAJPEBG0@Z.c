/*
 * XREFs of ?CleanupOnAppPackageUninstall@ThemeAppModelWrapper@@SAJPEBG0@Z @ 0x18022C8DC
 * Callers:
 *     ?OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV?$ComPtr@VThemeExtensionPackageEventArgs@@@WRL@Microsoft@@@Z @ 0x18013ED50 (-OnThemePackageUninstalling@ThemeHelper@Personalization@SystemSettings@@UEAAJAEBV-$ComPtr@VTheme.c)
 *     ?UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@0@Z @ 0x18022AAEC (-UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV-$ComPtr@U-$IVectorView@PEAVAppExtension@StateRe.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180046570 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18015DCD4 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1.c)
 *     ?GetExtensionKey@@YAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18022BC30 (-GetExtensionKey@@YAJPEBG0AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 *     ?GetThemeNameFromAppxName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z @ 0x18022C5A0 (-GetThemeNameFromAppxName@ThemeAppModelWrapper@@SAJPEBGPEAGAEAK@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ThemeAppModelWrapper::CleanupOnAppPackageUninstall(WCHAR *lpValueName, const unsigned __int16 *a2)
{
  int ThemeNameFromAppxName; // eax
  unsigned int v4; // edi
  __int64 result; // rax
  unsigned __int32 v6; // edi
  unsigned int v7; // ebx
  unsigned __int32 v8; // eax
  unsigned int v9; // ebx
  int v10; // eax
  __int64 v11; // rcx
  unsigned __int32 v12; // eax
  unsigned int v13; // ebx
  int ExtensionKey; // eax
  unsigned int v15; // edi
  const char *v16; // r9
  const WCHAR *v17; // rdx
  unsigned __int32 v18; // edi
  unsigned int v19; // ebx
  unsigned __int32 v20; // eax
  unsigned int v21; // ebx
  HKEY hKey; // [rsp+50h] [rbp-288h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-280h] BYREF
  HKEY v24; // [rsp+60h] [rbp-278h] BYREF
  HKEY *p_hKey; // [rsp+68h] [rbp-270h] BYREF
  HKEY phkResult; // [rsp+70h] [rbp-268h] BYREF
  char v27; // [rsp+78h] [rbp-260h]
  __int64 v28; // [rsp+80h] [rbp-258h]
  LPCWSTR lpSubKey[2]; // [rsp+88h] [rbp-250h] BYREF
  __int64 v30; // [rsp+98h] [rbp-240h]
  unsigned __int64 v31; // [rsp+A0h] [rbp-238h]
  WCHAR ValueName[264]; // [rsp+B0h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  v28 = -2LL;
  cbData = 260;
  ThemeNameFromAppxName = ThemeAppModelWrapper::GetThemeNameFromAppxName(lpValueName, (BYTE *)ValueName, &cbData);
  v4 = ThemeNameFromAppxName;
  if ( ThemeNameFromAppxName >= 0 )
  {
    hKey = 0LL;
    p_hKey = &hKey;
    phkResult = 0LL;
    v27 = 1;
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
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((__int64)&p_hKey);
    if ( v6 )
    {
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x248,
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
               (void *)0x249,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
               (const char *)v8);
        if ( hKey )
          RegCloseKey(hKey);
        return v9;
      }
      else
      {
        v10 = CompareStringOrdinal(lpValueName, -1, ValueName, -1, 0);
        if ( v10 == 2 || (v12 = RegDeleteValueW(hKey, lpValueName)) == 0 )
        {
          v31 = 7LL;
          v30 = 0LL;
          LOWORD(lpSubKey[0]) = 0;
          try
          {
            ExtensionKey = GetExtensionKey(v11, lpValueName, (__int64)lpSubKey);
            v15 = ExtensionKey;
            if ( ExtensionKey >= 0 )
            {
              v24 = 0LL;
              p_hKey = &v24;
              phkResult = 0LL;
              v27 = 1;
              v17 = (const WCHAR *)lpSubKey;
              if ( v31 >= 8 )
                v17 = lpSubKey[0];
              v18 = RegCreateKeyExW(HKEY_CURRENT_USER, v17, 0, 0LL, 0, 0xF003Fu, 0LL, &phkResult, 0LL);
              wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((__int64)&p_hKey);
              if ( v18 )
              {
                v19 = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        (void *)0x255,
                        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themea"
                                 "ppmodelwrapper.cpp",
                        (const char *)v18);
                if ( v24 )
                  RegCloseKey(v24);
                if ( v31 >= 8 )
                  operator delete((void *)lpSubKey[0]);
                v31 = 7LL;
                v30 = 0LL;
                LOWORD(lpSubKey[0]) = 0;
                if ( hKey )
                  RegCloseKey(hKey);
                result = v19;
              }
              else
              {
                v20 = RegDeleteValueW(v24, lpValueName);
                if ( v20 )
                {
                  v21 = wil::details::in1diag3::Return_Win32(
                          retaddr,
                          (void *)0x256,
                          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\them"
                                   "eappmodelwrapper.cpp",
                          (const char *)v20);
                  if ( v24 )
                    RegCloseKey(v24);
                  if ( v31 >= 8 )
                    operator delete((void *)lpSubKey[0]);
                  v31 = 7LL;
                  v30 = 0LL;
                  LOWORD(lpSubKey[0]) = 0;
                  if ( hKey )
                    RegCloseKey(hKey);
                  result = v21;
                }
                else
                {
                  if ( v24 )
                    RegCloseKey(v24);
                  if ( v31 >= 8 )
                    operator delete((void *)lpSubKey[0]);
                  v31 = 7LL;
                  v30 = 0LL;
                  LOWORD(lpSubKey[0]) = 0;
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
                (void *)0x251,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                (const char *)(unsigned int)ExtensionKey);
              if ( v31 >= 8 )
                operator delete((void *)lpSubKey[0]);
              v31 = 7LL;
              v30 = 0LL;
              LOWORD(lpSubKey[0]) = 0;
              if ( hKey )
                RegCloseKey(hKey);
              result = v15;
            }
          }
          catch ( ... )
          {
            return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                                   retaddr,
                                   (void *)0x259,
                                   (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\"
                                            "lib\\themeappmodelwrapper.cpp",
                                   v16);
          }
        }
        else
        {
          v13 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x24D,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                  (const char *)v12);
          if ( hKey )
            RegCloseKey(hKey);
          return v13;
        }
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x245,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)ThemeNameFromAppxName);
    return v4;
  }
  return result;
}
