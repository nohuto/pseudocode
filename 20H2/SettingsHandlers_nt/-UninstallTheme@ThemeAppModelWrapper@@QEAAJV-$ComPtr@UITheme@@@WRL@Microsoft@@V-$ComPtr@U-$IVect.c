/*
 * XREFs of ?UninstallTheme@ThemeAppModelWrapper@@QEAAJV?$ComPtr@UITheme@@@WRL@Microsoft@@V?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@34@PEBG@Z @ 0x18022E78C
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_3b38d3f0a32c1f1383785ee4bbf625af__0__std::allocator_std::_Func_class_long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____long_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180144730 (std--_Func_impl_std--_Callable_obj__lambda_3b38d3f0a32c1f1383785ee4bbf625af__0__std_ea_180144730.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004B260 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV?$ComPtr@U?$IVectorView@PEAVAppExtension@StateRepository@Internal@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@0@Z @ 0x18022EA84 (-UninstallTheme@ThemeAppModelWrapper@@AEAAJPEBGV-$ComPtr@U-$IVectorView@PEAVAppExtension@StateRe.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ThemeAppModelWrapper::UninstallTheme(__int64 a1, _QWORD *a2, HKEY *a3)
{
  __int64 v5; // rcx
  int v6; // esi
  __int64 v7; // rdx
  __int64 v8; // rcx
  HKEY v9; // rcx
  void (*v10)(void); // rax
  const WCHAR *v12; // rsi
  unsigned __int32 Value; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  HKEY v16; // rcx
  HKEY v17; // rcx
  __int64 v18; // rcx
  HKEY v19; // rcx
  HKEY hKey; // [rsp+58h] [rbp-B0h] BYREF
  BSTR bstrString; // [rsp+60h] [rbp-A8h] BYREF
  DWORD cbData[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+70h] [rbp-98h]
  _QWORD *v24; // [rsp+78h] [rbp-90h]
  HKEY *v25; // [rsp+80h] [rbp-88h]
  BYTE Data[528]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C0h] [rbp+1B8h]

  v23 = -2LL;
  v24 = a2;
  v25 = a3;
  v5 = *a2;
  bstrString = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v5 + 24LL))(v5, &bstrString);
  if ( v6 < 0 )
  {
    v7 = 307LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v6);
    if ( bstrString )
      SysFreeString(bstrString);
    v8 = *a2;
    if ( *a2 )
    {
      *a2 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v9 = *a3;
    if ( !*a3 )
      return (unsigned int)v6;
    *a3 = 0LL;
    v10 = *(void (**)(void))(*(_QWORD *)v9 + 16LL);
LABEL_9:
    v10();
    return (unsigned int)v6;
  }
  cbData[0] = 260;
  v12 = bstrString;
  if ( !bstrString )
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x214,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)0x80070057LL);
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x137,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
      (const char *)(unsigned int)v6);
    if ( bstrString )
      SysFreeString(bstrString);
    v15 = *a2;
    if ( *a2 )
    {
      *a2 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    v16 = *a3;
    if ( !*a3 )
      return (unsigned int)v6;
    *a3 = 0LL;
    v10 = *(void (**)(void))(*(_QWORD *)v16 + 16LL);
    goto LABEL_9;
  }
  hKey = 0LL;
  Value = RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize\\ThemeAppxMapping",
            0,
            0LL,
            0,
            0xF003Fu,
            0LL,
            &hKey,
            0LL);
  if ( Value )
  {
    v14 = 536LL;
    goto LABEL_15;
  }
  Value = RegQueryValueExW(hKey, v12, 0LL, 0LL, Data, cbData);
  if ( Value )
  {
    v14 = 537LL;
LABEL_15:
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v14,
           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeappmodelwrapper.cpp",
           (const char *)Value);
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_22;
  }
  if ( hKey )
    RegCloseKey(hKey);
  v6 = 0;
LABEL_22:
  if ( v6 < 0 )
    goto LABEL_23;
  v17 = *a3;
  hKey = v17;
  if ( v17 )
    (*(void (__fastcall **)(HKEY))(*(_QWORD *)v17 + 8LL))(v17);
  v6 = ThemeAppModelWrapper::UninstallTheme(v17, Data, &hKey);
  if ( v6 < 0 )
  {
    v7 = 313LL;
    goto LABEL_3;
  }
  if ( bstrString )
    SysFreeString(bstrString);
  v18 = *a2;
  if ( *a2 )
  {
    *a2 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v19 = *a3;
  if ( *a3 )
  {
    *a3 = 0LL;
    (*(void (__fastcall **)(HKEY))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return 0LL;
}
