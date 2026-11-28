/*
 * XREFs of ?CreateThemeAppxMapping@ThemeAppModelWrapper@@CAJV?$ComPtr@UITheme@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x18022A63C
 * Callers:
 *     ?InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV?$ComPtr@UIThemeManager2@@@WRL@Microsoft@@PEAUIAppExtension@StateRepository@Internal@Windows@@@Z @ 0x18022BE54 (-InstallThemePackFromExtension@ThemeAppModelWrapper@@SAJV-$ComPtr@UIThemeManager2@@@WRL@Microsof.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800255D4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18006988C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800698BC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18006DC64 (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CA940 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ThemeAppModelWrapper::CreateThemeAppxMapping(__int64 *a1, __int64 a2)
{
  __int64 v4; // rdx
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // rbx
  OLECHAR **v9; // rdx
  int v10; // eax
  unsigned __int32 v11; // ebx
  const char *v12; // r9
  __int64 v13; // rdx
  const WCHAR *StringRawBuffer; // rax
  const BYTE *v15; // rdi
  BYTE *v16; // r14
  __int64 v17; // rbx
  __int64 v18; // rcx
  DWORD v19; // ecx
  DWORD v20; // ebx
  unsigned __int32 v21; // eax
  unsigned __int32 v22; // eax
  HKEY *p_hKey; // [rsp+58h] [rbp-20h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-18h] BYREF
  char v26; // [rsp+68h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+30h]
  HSTRING string; // [rsp+B8h] [rbp+40h] BYREF
  HKEY hKey; // [rsp+C0h] [rbp+48h] BYREF
  BYTE *lpData; // [rsp+C8h] [rbp+50h] BYREF

  if ( a2 )
  {
    if ( !*a1 )
    {
      v4 = 656LL;
      goto LABEL_5;
    }
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)a2 + 144LL))(a2, &string);
    v5 = v6;
    if ( v6 >= 0 )
    {
      lpData = 0LL;
      v7 = *a1;
      v8 = *(_QWORD *)*a1;
      v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator&((OLECHAR **)&lpData);
      v10 = (*(__int64 (__fastcall **)(__int64, OLECHAR **))(v8 + 24))(v7, v9);
      v5 = v10;
      if ( v10 >= 0 )
      {
        hKey = 0LL;
        p_hKey = &hKey;
        phkResult = 0LL;
        v26 = 1;
        v11 = RegCreateKeyExW(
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
        if ( v11 )
        {
          v12 = (const char *)v11;
          v13 = 665LL;
        }
        else
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v15 = (const BYTE *)StringRawBuffer;
          v16 = lpData;
          v17 = -1LL;
          v18 = -1LL;
          do
            ++v18;
          while ( *(_WORD *)&lpData[2 * v18] );
          v19 = 2 * v18;
          do
            ++v17;
          while ( StringRawBuffer[v17] );
          v20 = 2 * v17;
          v21 = RegSetValueExW(hKey, StringRawBuffer, 0, 1u, lpData, v19);
          if ( v21 )
          {
            v12 = (const char *)v21;
            v13 = 673LL;
          }
          else
          {
            v22 = RegSetValueExW(hKey, (LPCWSTR)v16, 0, 1u, v15, v20);
            if ( !v22 )
            {
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
              wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((OLECHAR **)&lpData);
              WindowsDeleteString(string);
              v5 = 0;
              goto LABEL_24;
            }
            v12 = (const char *)v22;
            v13 = 674LL;
          }
        }
        v5 = wil::details::in1diag3::Return_Win32(
               retaddr,
               v13,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
               v12);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&hKey);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          662LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
          (const char *)(unsigned int)v10);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((OLECHAR **)&lpData);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        659LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
        (const char *)(unsigned int)v6);
    }
    WindowsDeleteString(string);
LABEL_24:
    string = 0LL;
    goto LABEL_25;
  }
  v4 = 655LL;
LABEL_5:
  v5 = -2147024809;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
    (const char *)0x80070057LL);
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  return v5;
}
