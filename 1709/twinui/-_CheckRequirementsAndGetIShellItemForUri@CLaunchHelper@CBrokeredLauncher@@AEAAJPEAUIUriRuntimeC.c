/*
 * XREFs of ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1801AD130
 * Callers:
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801A8934 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801ADF68 (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1801A5E24 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEBG0@Z @ 0x1801A664C (-GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$ComPtr@UIShellIte.c)
 *     ?IgnoreAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAA_NXZ @ 0x1801A73EC (-IgnoreAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAA_NXZ.c)
 *     ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x1801ACF18 (-_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x1801AFD1C (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndGetIShellItemForUri(
        CBrokeredLauncher::CLaunchHelper *this,
        Windows::Foundation::IUriRuntimeClass *pUri,
        const wchar_t *pszScheme,
        IShellItem **ppShellItem)
{
  HRESULT v8; // eax
  HRESULT v9; // eax
  HRESULT Lpcwstr; // eax
  HRESULT v11; // eax
  HRESULT v12; // eax
  const wchar_t *StringRawBuffer; // rax
  CBrokeredLauncher::CLaunchHelper *v14; // rcx
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *ShellItemForDefaultBrowserForUrl; // rax
  IShellItem *ptr; // rcx
  const wchar_t *v17; // rdi
  int v18; // eax
  HRESULT IsUriLaunchAllowed; // eax
  HRESULT v20; // eax
  const char *v21; // r9
  __int64 v22; // rax
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+30h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v24; // [rsp+38h] [rbp-40h] BYREF
  Windows::Internal::String strAbsoluteUri; // [rsp+40h] [rbp-38h] BYREF
  Windows::Internal::String strHost; // [rsp+48h] [rbp-30h] BYREF
  const wchar_t *pszAbsoluteUri; // [rsp+50h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> result; // [rsp+58h] [rbp-20h] BYREF
  const wchar_t *pszHost[2]; // [rsp+60h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  pszHost[1] = (const wchar_t *)-2LL;
  try
  {
    if ( this->_callerUsesCoreWindow )
      v8 = CBrokeredLauncher::CLaunchHelper::_CheckCallerVisibilityAndContext(this);
    else
      v8 = 0;
    if ( v8 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x4B1u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v8);
    strAbsoluteUri._hstring = 0LL;
    v9 = pUri->get_AbsoluteUri(pUri, (HSTRING__ **)&strAbsoluteUri);
    if ( v9 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x4B4u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v9);
    Lpcwstr = Windows::Internal::String::GetLpcwstr(&strAbsoluteUri, &pszAbsoluteUri);
    if ( Lpcwstr < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x4B7u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", Lpcwstr);
    strHost._hstring = 0LL;
    v11 = pUri->get_Host(pUri, (HSTRING__ **)&strHost);
    if ( v11 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x4BAu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v11);
    v12 = Windows::Internal::String::GetLpcwstr(&strHost, pszHost);
    if ( v12 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x4BDu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v12);
    spShellItem.ptr_ = 0LL;
    if ( !this->_pOptions.ptr_
      || StrCmpICW(pszScheme, L"http") && StrCmpICW(pszScheme, L"https")
      || !CBrokeredLauncher::CLaunchHelper::IgnoreAppUriHandlers(this) )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
      v17 = pszAbsoluteUri;
      v18 = SHCreateItemFromParsingName(
              pszAbsoluteUri,
              0LL,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (void **)&spShellItem.ptr_);
      if ( v18 < 0 )
        wil::details::in1diag3::_Throw_Hr(retaddr, 0x4C9u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v18);
    }
    else
    {
      StringRawBuffer = WindowsGetStringRawBuffer(strAbsoluteUri._hstring, 0LL);
      ShellItemForDefaultBrowserForUrl = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)CBrokeredLauncher::CLaunchHelper::GetShellItemForDefaultBrowserForUrl(
                                                                                          v14,
                                                                                          &result,
                                                                                          StringRawBuffer,
                                                                                          pszScheme);
      ptr = 0LL;
      v24.ptr_ = 0LL;
      if ( &v24 != ShellItemForDefaultBrowserForUrl )
      {
        v24.ptr_ = ShellItemForDefaultBrowserForUrl->ptr_;
        ShellItemForDefaultBrowserForUrl->ptr_ = 0LL;
        ptr = (IShellItem *)v24.ptr_;
      }
      v24.ptr_ = (ICallingProcessInfo *)spShellItem.ptr_;
      spShellItem.ptr_ = ptr;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v24);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&result);
      v17 = pszAbsoluteUri;
    }
    if ( this->_isCallerLowIL )
      IsUriLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_IsUriLaunchAllowed(
                             this,
                             spShellItem.ptr_,
                             v17,
                             pszScheme,
                             pszHost[0]);
    else
      IsUriLaunchAllowed = 0;
    if ( IsUriLaunchAllowed < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x4CCu,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        IsUriLaunchAllowed);
    v20 = spShellItem.ptr_->QueryInterface(
            spShellItem.ptr_,
            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
            (void **)ppShellItem);
    if ( v20 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x4CDu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v20);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellItem);
    if ( strHost._hstring )
      WindowsDeleteString(strHost._hstring);
    if ( strAbsoluteUri._hstring )
      WindowsDeleteString(strAbsoluteUri._hstring);
    v22 = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x4D0u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v21);
  }
  return v22;
}
