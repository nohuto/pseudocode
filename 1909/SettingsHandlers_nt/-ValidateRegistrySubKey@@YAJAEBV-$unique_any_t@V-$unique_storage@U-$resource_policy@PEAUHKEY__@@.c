/*
 * XREFs of ?ValidateRegistrySubKey@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG1J@Z @ 0x18009E808
 * Callers:
 *     ?ValidateRegistryRootState@@YAJPEBG@Z @ 0x18022DE90 (-ValidateRegistryRootState@@YAJPEBG@Z.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@PEBG@Z @ 0x18000E4E4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013380 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180039E38 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x1800B24F8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800B24F8.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CA940 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ValidateRegistrySubKey(HKEY *a1, __int64 a2, _WORD *a3, int a4)
{
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rax
  const WCHAR *v9; // rbx
  HKEY *v10; // rax
  unsigned __int32 v11; // eax
  unsigned int v12; // ebx
  const char *v13; // r9
  __int64 result; // rax
  DWORD i; // ebx
  unsigned __int32 v16; // eax
  unsigned int v17; // ebx
  unsigned __int32 Value; // eax
  unsigned int v19; // ebx
  const WCHAR *v20; // rdx
  unsigned __int32 v21; // eax
  unsigned int v22; // ebx
  unsigned int phkResult; // [rsp+20h] [rbp-2E8h]
  unsigned int phkResulta; // [rsp+20h] [rbp-2E8h]
  unsigned int phkResultb; // [rsp+20h] [rbp-2E8h]
  DWORD cchValueName; // [rsp+40h] [rbp-2C8h] BYREF
  HKEY hKey[2]; // [rsp+48h] [rbp-2C0h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+58h] [rbp-2B0h] BYREF
  unsigned __int64 v29; // [rsp+70h] [rbp-298h]
  void *v30[4]; // [rsp+78h] [rbp-290h] BYREF
  void *v31[4]; // [rsp+98h] [rbp-270h] BYREF
  void *v32[5]; // [rsp+B8h] [rbp-250h] BYREF
  WCHAR ValueName[264]; // [rsp+E0h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+308h] [rbp+0h]

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  hKey[0] = 0LL;
  try
  {
    v6 = std::wstring::wstring(v32, a3);
    v7 = std::wstring::wstring(
           v31,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\AppxThemepacks");
    v8 = std::operator+<unsigned short>((__int64)v30, v7, L"\\");
    std::operator+<unsigned short>(lpSubKey, v8, v6);
    std::wstring::~wstring(v30);
    std::wstring::~wstring(v31);
    std::wstring::~wstring(v32);
    v9 = (const WCHAR *)lpSubKey;
    if ( v29 >= 8 )
      v9 = lpSubKey[0];
    v10 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::operator&((__int64)hKey);
    v11 = RegOpenKeyExW(HKEY_CURRENT_USER, v9, 0, 1u, v10);
    if ( v11 )
    {
      v12 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x82,
              (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)v11,
              phkResult);
      std::wstring::~wstring((void **)lpSubKey);
      if ( hKey[0] )
        RegCloseKey(hKey[0]);
      result = v12;
    }
    else
    {
      for ( i = 0; ; ++i )
      {
        cchValueName = 260;
        v16 = RegEnumValueW(hKey[0], i, ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL);
        if ( v16 == 259 )
        {
          std::wstring::~wstring((void **)lpSubKey);
          if ( hKey[0] )
            RegCloseKey(hKey[0]);
          return 0LL;
        }
        if ( v16 )
        {
          v17 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x8F,
                  (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeap"
                                "pmodelwrapper.cpp",
                  (const char *)v16,
                  phkResulta);
          std::wstring::~wstring((void **)lpSubKey);
          if ( hKey[0] )
            RegCloseKey(hKey[0]);
          return v17;
        }
        Value = RegQueryValueExW(*a1, ValueName, 0LL, 0LL, 0LL, 0LL);
        if ( Value != 2 && Value )
        {
          v19 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x94,
                  (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeap"
                                "pmodelwrapper.cpp",
                  (const char *)Value,
                  phkResultb);
          std::wstring::~wstring((void **)lpSubKey);
          if ( hKey[0] )
            RegCloseKey(hKey[0]);
          return v19;
        }
        if ( a4 == 2 || Value == 2 )
        {
          v20 = (const WCHAR *)lpSubKey;
          if ( v29 >= 8 )
            v20 = lpSubKey[0];
          v21 = RegDeleteKeyValueW(HKEY_CURRENT_USER, v20, ValueName);
          if ( v21 )
            break;
        }
      }
      v22 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x98,
              (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)v21,
              phkResultb);
      std::wstring::~wstring((void **)lpSubKey);
      if ( hKey[0] )
        RegCloseKey(hKey[0]);
      result = v22;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9D,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib"
                                         "\\themeappmodelwrapper.cpp",
                           v13);
  }
  return result;
}
