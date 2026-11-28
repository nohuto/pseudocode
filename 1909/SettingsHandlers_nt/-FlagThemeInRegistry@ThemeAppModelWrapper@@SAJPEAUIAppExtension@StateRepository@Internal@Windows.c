/*
 * XREFs of ?FlagThemeInRegistry@ThemeAppModelWrapper@@SAJPEAUIAppExtension@StateRepository@Internal@Windows@@PEBGK@Z @ 0x18022A9AC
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
  unsigned int v12; // ebx
  const WCHAR *StringRawBuffer; // rax
  unsigned __int32 v14; // eax
  unsigned int v15; // ebx
  HSTRING string[2]; // [rsp+50h] [rbp-78h] BYREF
  BYTE Data[16]; // [rsp+60h] [rbp-68h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-58h] BYREF
  HKEY *p_hKey; // [rsp+78h] [rbp-50h] BYREF
  HKEY phkResult; // [rsp+80h] [rbp-48h] BYREF
  char v21; // [rsp+88h] [rbp-40h]
  __int64 v22; // [rsp+90h] [rbp-38h]
  LPCWSTR lpSubKey[3]; // [rsp+98h] [rbp-30h] BYREF
  unsigned __int64 v24; // [rsp+B0h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v22 = -2LL;
  *(_DWORD *)Data = 0;
  if ( a1 )
  {
    WindowsDeleteString(0LL);
    string[0] = 0LL;
    try
    {
      v4 = (*(__int64 (**)(void))(*(_QWORD *)a1 + 144LL))();
      v6 = v4;
      if ( v4 >= 0 )
      {
        v24 = 7LL;
        lpSubKey[2] = 0LL;
        LOWORD(lpSubKey[0]) = 0;
        ExtensionKey = GetExtensionKey(v5, string, lpSubKey);
        v9 = ExtensionKey;
        if ( ExtensionKey >= 0 )
        {
          hKey = 0LL;
          p_hKey = &hKey;
          phkResult = 0LL;
          v21 = 1;
          v10 = (const WCHAR *)lpSubKey;
          if ( v24 >= 8 )
            v10 = lpSubKey[0];
          v11 = RegCreateKeyExW(HKEY_CURRENT_USER, v10, 0, 0LL, 0, 0xF003Fu, 0LL, &phkResult, 0LL);
          wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>((__int64)&p_hKey);
          if ( v11 )
          {
            v12 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    522LL,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
                    (const char *)v11);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
            std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
            WindowsDeleteString(string[0]);
            result = v12;
          }
          else
          {
            StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
            v14 = RegSetValueExW(hKey, StringRawBuffer, 0, 4u, Data, 4u);
            if ( v14 )
            {
              v15 = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      524LL,
                      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeapp"
                               "modelwrapper.cpp",
                      (const char *)v14);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
              std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
              WindowsDeleteString(string[0]);
              result = v15;
            }
            else
            {
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
              std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
              WindowsDeleteString(string[0]);
              result = 0LL;
            }
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            518LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
            (const char *)(unsigned int)ExtensionKey);
          std::wstring::_Tidy((void **)lpSubKey, 1, 0LL);
          WindowsDeleteString(string[0]);
          result = v9;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          515LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
          (const char *)(unsigned int)v4);
        WindowsDeleteString(string[0]);
        result = v6;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x20F,
                             (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\t"
                                      "hemeappmodelwrapper.cpp",
                             v7);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      511LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
