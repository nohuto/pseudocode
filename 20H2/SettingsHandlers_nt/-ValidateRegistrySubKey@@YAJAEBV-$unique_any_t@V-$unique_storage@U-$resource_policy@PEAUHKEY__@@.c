/*
 * XREFs of ?ValidateRegistrySubKey@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG1J@Z @ 0x18022D040
 * Callers:
 *     ?ValidateRegistryRootState@@YAJPEBG@Z @ 0x18022D518 (-ValidateRegistryRootState@@YAJPEBG@Z.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014DA8 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18003A424 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18003A424.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18003DED8 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004B260 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ValidateRegistrySubKey(HKEY *a1, __int64 a2, char *a3, int a4)
{
  unsigned __int64 v7; // r8
  _QWORD *v8; // rax
  const WCHAR *v9; // rdx
  unsigned __int32 v10; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  __int64 result; // rax
  DWORD i; // ebx
  unsigned __int32 v15; // eax
  unsigned int v16; // ebx
  unsigned __int32 Value; // eax
  unsigned int v18; // ebx
  const WCHAR *v19; // rdx
  unsigned __int32 v20; // eax
  unsigned int v21; // ebx
  HKEY hKey; // [rsp+40h] [rbp-2E8h] BYREF
  DWORD cchValueName; // [rsp+48h] [rbp-2E0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-2D8h]
  LPCWSTR lpSubKey[2]; // [rsp+58h] [rbp-2D0h] BYREF
  __int64 v26; // [rsp+68h] [rbp-2C0h]
  unsigned __int64 v27; // [rsp+70h] [rbp-2B8h]
  void *v28[2]; // [rsp+78h] [rbp-2B0h] BYREF
  __int64 v29; // [rsp+88h] [rbp-2A0h]
  unsigned __int64 v30; // [rsp+90h] [rbp-298h]
  void *v31[2]; // [rsp+98h] [rbp-290h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-280h]
  unsigned __int64 v33; // [rsp+B0h] [rbp-278h]
  void *v34[3]; // [rsp+B8h] [rbp-270h] BYREF
  unsigned __int64 v35; // [rsp+D0h] [rbp-258h]
  WCHAR ValueName[264]; // [rsp+E0h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  v24 = -2LL;
  hKey = 0LL;
  v35 = 7LL;
  v34[2] = 0LL;
  LOWORD(v34[0]) = 0;
  if ( *(_WORD *)a3 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)&a3[2 * v7] );
  }
  else
  {
    v7 = 0LL;
  }
  try
  {
    std::wstring::assign(v34, a3, v7);
    v33 = 7LL;
    v32 = 0LL;
    LOWORD(v31[0]) = 0;
    std::wstring::assign(
      v31,
      (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\AppxThemepacks",
      aSoftwareMicros_84[0] != 0 ? 0x4B : 0);
    v8 = (_QWORD *)std::wstring::append(v31, L"\\");
    v30 = 7LL;
    v29 = 0LL;
    LOWORD(v28[0]) = 0;
    std::wstring::_Assign_rv(v28, v8);
    std::operator+<unsigned short>(lpSubKey, v28, v34);
    if ( v30 >= 8 )
      operator delete(v28[0]);
    v30 = 7LL;
    v29 = 0LL;
    LOWORD(v28[0]) = 0;
    if ( v33 >= 8 )
      operator delete(v31[0]);
    v33 = 7LL;
    v32 = 0LL;
    LOWORD(v31[0]) = 0;
    if ( v35 >= 8 )
      operator delete(v34[0]);
    hKey = 0LL;
    v9 = (const WCHAR *)lpSubKey;
    if ( v27 >= 8 )
      v9 = lpSubKey[0];
    v10 = RegOpenKeyExW(HKEY_CURRENT_USER, v9, 0, 1u, &hKey);
    if ( v10 )
    {
      v11 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x82,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)v10);
      if ( v27 >= 8 )
        operator delete((void *)lpSubKey[0]);
      v27 = 7LL;
      v26 = 0LL;
      LOWORD(lpSubKey[0]) = 0;
      if ( hKey )
        RegCloseKey(hKey);
      result = v11;
    }
    else
    {
      for ( i = 0; ; ++i )
      {
        cchValueName = 260;
        v15 = RegEnumValueW(hKey, i, ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL);
        if ( v15 == 259 )
        {
          if ( v27 >= 8 )
            operator delete((void *)lpSubKey[0]);
          v27 = 7LL;
          v26 = 0LL;
          LOWORD(lpSubKey[0]) = 0;
          if ( hKey )
            RegCloseKey(hKey);
          return 0LL;
        }
        if ( v15 )
        {
          v16 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x8F,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                  (const char *)v15);
          if ( v27 >= 8 )
            operator delete((void *)lpSubKey[0]);
          v27 = 7LL;
          v26 = 0LL;
          LOWORD(lpSubKey[0]) = 0;
          if ( hKey )
            RegCloseKey(hKey);
          return v16;
        }
        Value = RegQueryValueExW(*a1, ValueName, 0LL, 0LL, 0LL, 0LL);
        if ( Value != 2 && Value )
        {
          v18 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x94,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                  (const char *)Value);
          if ( v27 >= 8 )
            operator delete((void *)lpSubKey[0]);
          v27 = 7LL;
          v26 = 0LL;
          LOWORD(lpSubKey[0]) = 0;
          if ( hKey )
            RegCloseKey(hKey);
          return v18;
        }
        if ( a4 == 2 || Value == 2 )
        {
          v19 = (const WCHAR *)lpSubKey;
          if ( v27 >= 8 )
            v19 = lpSubKey[0];
          v20 = RegDeleteKeyValueW(HKEY_CURRENT_USER, v19, ValueName);
          if ( v20 )
            break;
        }
      }
      v21 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x98,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)v20);
      if ( v27 >= 8 )
        operator delete((void *)lpSubKey[0]);
      v27 = 7LL;
      v26 = 0LL;
      LOWORD(lpSubKey[0]) = 0;
      if ( hKey )
        RegCloseKey(hKey);
      result = v21;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9D,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\the"
                                    "meappmodelwrapper.cpp",
                           v12);
  }
  return result;
}
