/*
 * XREFs of ?FlagThemeInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGK@Z @ 0x180230160
 * Callers:
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x18013FE90 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004B260 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18015F144 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1.c)
 *     ?GetExtensionKey@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18022FD20 (-GetExtensionKey@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@AEAV-$basic_string@GU-$char_traits@.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ThemeAppModelWrapper::FlagThemeInRegistry(
        struct Windows::Internal::StateRepository::IAppExtension *a1,
        const unsigned __int16 *a2)
{
  __int64 result; // rax
  int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  const char *v7; // r9
  int ExtensionKey; // eax
  unsigned int v9; // ebx
  const WCHAR *v10; // rdx
  unsigned __int32 v11; // ebx
  const WCHAR *StringRawBuffer; // rax
  unsigned __int32 v13; // eax
  HSTRING string; // [rsp+50h] [rbp-78h] BYREF
  BYTE Data[16]; // [rsp+60h] [rbp-68h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-58h] BYREF
  HKEY *p_hKey; // [rsp+78h] [rbp-50h] BYREF
  HKEY phkResult; // [rsp+80h] [rbp-48h] BYREF
  char v19; // [rsp+88h] [rbp-40h]
  __int64 v20; // [rsp+90h] [rbp-38h]
  LPCWSTR lpSubKey[2]; // [rsp+98h] [rbp-30h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-20h]
  unsigned __int64 v23; // [rsp+B0h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v20 = -2LL;
  *(_DWORD *)Data = 0;
  if ( !a1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1FF,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  try
  {
    v4 = (*(__int64 (**)(void))(*(_QWORD *)a1 + 160LL))();
    v6 = v4;
    if ( v4 >= 0 )
    {
      v23 = 7LL;
      v22 = 0LL;
      LOWORD(lpSubKey[0]) = 0;
      ExtensionKey = GetExtensionKey(v5, &string, (__int64)lpSubKey);
      v9 = ExtensionKey;
      if ( ExtensionKey >= 0 )
      {
        hKey = 0LL;
        p_hKey = &hKey;
        phkResult = 0LL;
        v19 = 1;
        v10 = (const WCHAR *)lpSubKey;
        if ( v23 >= 8 )
          v10 = lpSubKey[0];
        v11 = RegCreateKeyExW(HKEY_CURRENT_USER, v10, 0, 0LL, 0, 0xF003Fu, 0LL, &phkResult, 0LL);
        wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((__int64)&p_hKey);
        if ( v11 )
        {
          v9 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x20A,
                 (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                 (const char *)v11);
          if ( hKey )
            RegCloseKey(hKey);
          if ( v23 >= 8 )
            operator delete((void *)lpSubKey[0]);
        }
        else
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v13 = RegSetValueExW(hKey, StringRawBuffer, 0, 4u, Data, 4u);
          if ( !v13 )
          {
            if ( hKey )
              RegCloseKey(hKey);
            if ( v23 >= 8 )
              operator delete((void *)lpSubKey[0]);
            v23 = 7LL;
            v22 = 0LL;
            LOWORD(lpSubKey[0]) = 0;
            WindowsDeleteString(string);
            return 0LL;
          }
          v9 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x20C,
                 (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                 (const char *)v13);
          if ( hKey )
            RegCloseKey(hKey);
          if ( v23 >= 8 )
            operator delete((void *)lpSubKey[0]);
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x206,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
          (const char *)(unsigned int)ExtensionKey);
        if ( v23 >= 8 )
          operator delete((void *)lpSubKey[0]);
      }
      v23 = 7LL;
      v22 = 0LL;
      LOWORD(lpSubKey[0]) = 0;
      WindowsDeleteString(string);
      result = v9;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x203,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v4);
      WindowsDeleteString(string);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x20F,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\the"
                                    "meappmodelwrapper.cpp",
                           v7);
  }
  return result;
}
