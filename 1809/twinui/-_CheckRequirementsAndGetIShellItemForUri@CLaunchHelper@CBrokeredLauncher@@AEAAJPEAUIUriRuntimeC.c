/*
 * XREFs of ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x180145334
 * Callers:
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x18013F72C (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180146150 (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180129964 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x180135F60 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18013C228 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEBG0@Z @ 0x18013CBF8 (-GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$ComPtr@UIShellIte.c)
 *     ?IgnoreAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAA_NXZ @ 0x18013DB0C (-IgnoreAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAA_NXZ.c)
 *     ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x180142BE8 (-Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z.c)
 *     ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x180145004 (-_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x180148088 (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndGetIShellItemForUri(
        CBrokeredLauncher::CLaunchHelper *this,
        struct Windows::Foundation::IUriRuntimeClass *a2,
        const unsigned __int16 *a3,
        struct IShellItem **a4)
{
  int v8; // eax
  int v9; // eax
  int Lpcwstr; // eax
  int v11; // eax
  int v12; // eax
  struct IBindCtx *v13; // rdx
  const WCHAR *StringRawBuffer; // rax
  void **ShellItemForDefaultBrowserForUrl; // rax
  IBindCtx *v16; // rcx
  const unsigned __int16 *v17; // rdi
  int v18; // eax
  HRESULT v19; // eax
  int IsUriLaunchAllowed; // eax
  int v21; // eax
  const char *v22; // r9
  __int64 result; // rax
  void *ppv; // [rsp+30h] [rbp-68h] BYREF
  IBindCtx *pbc; // [rsp+38h] [rbp-60h] BYREF
  HSTRING string; // [rsp+40h] [rbp-58h] BYREF
  HSTRING v27; // [rsp+48h] [rbp-50h] BYREF
  PCWSTR pszPath; // [rsp+50h] [rbp-48h] BYREF
  void *v29; // [rsp+58h] [rbp-40h] BYREF
  PCWSTR v30[2]; // [rsp+60h] [rbp-38h] BYREF
  struct tagVARIANT v31; // [rsp+70h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v30[1] = (PCWSTR)-2LL;
  try
  {
    if ( *((_BYTE *)this + 81) )
      v8 = CBrokeredLauncher::CLaunchHelper::_CheckCallerVisibilityAndContext(this);
    else
      v8 = 0;
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1436LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v8);
    string = 0LL;
    v9 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 48LL))(
           a2,
           &string);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1439LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v9);
    Lpcwstr = Windows::Internal::String::GetLpcwstr(&string, &pszPath);
    if ( Lpcwstr < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1442LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)Lpcwstr);
    v27 = 0LL;
    v11 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)a2 + 88LL))(
            a2,
            &v27);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1445LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v11);
    v12 = Windows::Internal::String::GetLpcwstr(&v27, v30);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1448LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v12);
    ppv = 0LL;
    if ( !*((_QWORD *)this + 4)
      || StrCmpICW((LPCWSTR)a3, (LPCWSTR)L"http") && StrCmpICW((LPCWSTR)a3, L"https")
      || !CBrokeredLauncher::CLaunchHelper::IgnoreAppUriHandlers(this) )
    {
      wil::ShellBindContextHelper::ShellBindContextHelper(&pbc, v13);
      if ( *((_BYTE *)this + 83) )
      {
        v31.vt = 19;
        v31.lVal = 0x10000;
        v18 = wil::ShellBindContextHelper::Set(&pbc, L"AssocFlags", &v31);
        if ( v18 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1463LL,
            (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
            (const char *)(unsigned int)v18);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v17 = (const unsigned __int16 *)pszPath;
      v19 = SHCreateItemFromParsingName(pszPath, pbc, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( v19 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1465LL,
          (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
          (const char *)(unsigned int)v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
    }
    else
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      ShellItemForDefaultBrowserForUrl = CBrokeredLauncher::CLaunchHelper::GetShellItemForDefaultBrowserForUrl(
                                           (__int64)this,
                                           &v29,
                                           StringRawBuffer,
                                           a3);
      v16 = 0LL;
      pbc = 0LL;
      if ( &pbc != (IBindCtx **)ShellItemForDefaultBrowserForUrl )
      {
        pbc = (IBindCtx *)*ShellItemForDefaultBrowserForUrl;
        *ShellItemForDefaultBrowserForUrl = 0LL;
        v16 = pbc;
      }
      pbc = (IBindCtx *)ppv;
      ppv = v16;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pbc);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      v17 = (const unsigned __int16 *)pszPath;
    }
    if ( *((_BYTE *)this + 82) )
      IsUriLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_IsUriLaunchAllowed(
                             this,
                             (struct IShellItem *)ppv,
                             v17,
                             a3,
                             (const unsigned __int16 *)v30[0]);
    else
      IsUriLaunchAllowed = 0;
    if ( IsUriLaunchAllowed < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1468LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)IsUriLaunchAllowed);
    v21 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IShellItem **))ppv)(
            ppv,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            a4);
    if ( v21 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1469LL,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        (const char *)(unsigned int)v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    if ( v27 )
      WindowsDeleteString(v27);
    if ( string )
      WindowsDeleteString(string);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5C0,
                           (__int64)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v22);
  }
  return result;
}
