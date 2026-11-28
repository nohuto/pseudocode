/*
 * XREFs of ?CheckIfThemeFlaggedInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGAEA_NAEAK@Z @ 0x180229E0C
 * Callers:
 *     ?STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z @ 0x18017E6A0 (-STAThreadProc@Personalization@SystemSettings@@YAKPEAX@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000AD00 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800255D4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18006DC64 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CA940 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetExtensionKey@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18022AEFC (-GetExtensionKey@@YAJPEBGAEAVHString@Wrappers@WRL@Microsoft@@AEAV-$basic_string@GU-$char_traits@.c)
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
  unsigned int v16; // ebx
  const WCHAR *StringRawBuffer; // rax
  unsigned __int32 v18; // eax
  unsigned int v19; // ebx
  HSTRING string; // [rsp+50h] [rbp-78h] BYREF
  DWORD cbData; // [rsp+58h] [rbp-70h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-68h] BYREF
  HKEY *p_hKey; // [rsp+68h] [rbp-60h] BYREF
  HKEY phkResult; // [rsp+70h] [rbp-58h] BYREF
  char v25; // [rsp+78h] [rbp-50h]
  __int64 v26; // [rsp+80h] [rbp-48h]
  LPCWSTR lpSubKey[3]; // [rsp+88h] [rbp-40h] BYREF
  unsigned __int64 v28; // [rsp+A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v26 = -2LL;
  *a3 = 0;
  if ( !a1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      481LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  try
  {
    v8 = (*(__int64 (**)(void))(*(_QWORD *)a1 + 144LL))();
    v10 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        485LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v8);
      WindowsDeleteString(string);
      return v10;
    }
    v28 = 7LL;
    lpSubKey[2] = 0LL;
    LOWORD(lpSubKey[0]) = 0;
    ExtensionKey = GetExtensionKey(v9, &string, lpSubKey);
    v13 = ExtensionKey;
    if ( ExtensionKey < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        488LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)ExtensionKey);
      std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
      WindowsDeleteString(string);
      return v13;
    }
    hKey = 0LL;
    p_hKey = &hKey;
    phkResult = 0LL;
    v25 = 1;
    v14 = (const WCHAR *)lpSubKey;
    if ( v28 >= 8 )
      v14 = lpSubKey[0];
    v15 = RegCreateKeyExW(HKEY_CURRENT_USER, v14, 0, 0LL, 0, 0xF003Fu, 0LL, &phkResult, 0LL);
    wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((__int64)&p_hKey);
    if ( v15 )
    {
      v16 = wil::details::in1diag3::Return_Win32(
              retaddr,
              493LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
              (const char *)v15);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
      std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
      WindowsDeleteString(string);
      return v16;
    }
    cbData = 4;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v18 = RegQueryValueExW(hKey, StringRawBuffer, 0LL, 0LL, a4, &cbData);
    if ( v18 )
    {
      if ( v18 != 2 )
      {
        v19 = wil::details::in1diag3::Return_Win32(
                retaddr,
                503LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                (const char *)v18);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
        std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
        WindowsDeleteString(string);
        return v19;
      }
    }
    else
    {
      *a3 = 1;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
    std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
    WindowsDeleteString(string);
    result = 0LL;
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
