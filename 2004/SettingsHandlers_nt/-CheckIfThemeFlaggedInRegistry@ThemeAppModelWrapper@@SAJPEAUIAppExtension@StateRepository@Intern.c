/*
 * XREFs of ?CheckIfThemeFlaggedInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGAEA_NAEAK@Z @ 0x18022D660
 * Callers:
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x180140330 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004C920 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18015F5E4 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1.c)
 *     ?GetExtensionKey@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18022D608 (-GetExtensionKey@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@AEAV-$basic_string@GU-$char_traits@.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ThemeAppModelWrapper::CheckIfThemeFlaggedInRegistry(
        struct Windows::Internal::StateRepository::IAppExtension *a1,
        const unsigned __int16 *a2,
        bool *a3,
        BYTE *a4)
{
  __int64 result; // rax
  int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // ebx
  const char *v11; // r9
  int ExtensionKey; // eax
  unsigned int v13; // ebx
  const WCHAR *v14; // rdx
  unsigned __int32 v15; // ebx
  const WCHAR *StringRawBuffer; // rax
  unsigned __int32 v17; // eax
  HSTRING string; // [rsp+50h] [rbp-88h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-80h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-78h] BYREF
  HKEY *p_hKey; // [rsp+68h] [rbp-70h] BYREF
  HKEY phkResult; // [rsp+70h] [rbp-68h] BYREF
  char v23; // [rsp+78h] [rbp-60h]
  __int64 v24; // [rsp+80h] [rbp-58h]
  LPCWSTR lpSubKey[2]; // [rsp+88h] [rbp-50h] BYREF
  __int64 v26; // [rsp+98h] [rbp-40h]
  unsigned __int64 v27; // [rsp+A0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v24 = -2LL;
  *a3 = 0;
  if ( !a1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E1,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  try
  {
    v8 = (*(__int64 (**)(void))(*(_QWORD *)a1 + 160LL))();
    v10 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v8);
      WindowsDeleteString(string);
      return v10;
    }
    v27 = 7LL;
    v26 = 0LL;
    LOWORD(lpSubKey[0]) = 0;
    ExtensionKey = GetExtensionKey(v9, &string, (__int64)lpSubKey);
    v13 = ExtensionKey;
    if ( ExtensionKey >= 0 )
    {
      hKey = 0LL;
      p_hKey = &hKey;
      phkResult = 0LL;
      v23 = 1;
      v14 = (const WCHAR *)lpSubKey;
      if ( v27 >= 8 )
        v14 = lpSubKey[0];
      v15 = RegCreateKeyExW(HKEY_CURRENT_USER, v14, 0, 0LL, 0, 0xF003Fu, 0LL, &phkResult, 0LL);
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((__int64)&p_hKey);
      if ( !v15 )
      {
        cbData = 4;
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v17 = RegQueryValueExW(hKey, StringRawBuffer, 0LL, 0LL, a4, &cbData);
        if ( v17 )
        {
          if ( v17 != 2 )
          {
            v13 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x1F7,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                    (const char *)v17);
            if ( hKey )
              RegCloseKey(hKey);
            if ( v27 >= 8 )
              operator delete((void *)lpSubKey[0]);
            goto LABEL_25;
          }
        }
        else
        {
          *a3 = 1;
        }
        if ( hKey )
          RegCloseKey(hKey);
        if ( v27 >= 8 )
          operator delete((void *)lpSubKey[0]);
        v27 = 7LL;
        v26 = 0LL;
        LOWORD(lpSubKey[0]) = 0;
        WindowsDeleteString(string);
        return 0LL;
      }
      v13 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x1ED,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)v15);
      if ( hKey )
        RegCloseKey(hKey);
      if ( v27 >= 8 )
        operator delete((void *)lpSubKey[0]);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)ExtensionKey);
      if ( v27 >= 8 )
        operator delete((void *)lpSubKey[0]);
    }
LABEL_25:
    v27 = 7LL;
    v26 = 0LL;
    LOWORD(lpSubKey[0]) = 0;
    WindowsDeleteString(string);
    result = v13;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1FB,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\the"
                                    "meappmodelwrapper.cpp",
                           v11);
  }
  return result;
}
