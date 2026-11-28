/*
 * XREFs of ?_CheckRequirementsAndGetIShellItemForUri@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@PEBGPEAPEAUIShellItem@@@Z @ 0x1800A3958
 * Callers:
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1800A185C (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801629BC (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x1800A2A60 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800A3B84 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEBG0@Z @ 0x18015B148 (-GetShellItemForDefaultBrowserForUrl@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$ComPtr@UIShellIte.c)
 *     ?IgnoreAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAA_NXZ @ 0x18015C008 (-IgnoreAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAA_NXZ.c)
 *     ?Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z @ 0x18015FF48 (-Set@ShellBindContextHelper@wil@@QEAAJPEBGAEBUtagVARIANT@@@Z.c)
 *     ?_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ @ 0x180161D9C (-_CheckCallerVisibilityAndContext@CLaunchHelper@CBrokeredLauncher@@AEAAJXZ.c)
 *     ?_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z @ 0x180163E20 (-_IsUriLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG11@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_CheckRequirementsAndGetIShellItemForUri(
        CBrokeredLauncher::CLaunchHelper *this,
        Windows::Foundation::IUriRuntimeClass *pUri,
        const wchar_t *pszScheme,
        IShellItem **ppShellItem)
{
  HRESULT v8; // eax
  HRESULT v9; // eax
  void *v10; // rcx
  HRESULT Lpcwstr; // eax
  void *v12; // rcx
  HRESULT v13; // eax
  void *v14; // rcx
  HRESULT v15; // eax
  IBindCtx *v16; // rdx
  void *v17; // rcx
  int v18; // eax
  void *v19; // rcx
  HRESULT IsUriLaunchAllowed; // eax
  HRESULT v21; // eax
  void *v22; // rcx
  __int64 v23; // rax
  const wchar_t *StringRawBuffer; // rax
  wil::ShellBindContextHelper *ShellItemForDefaultBrowserForUrl; // rax
  IBindCtx *ptr; // rcx
  HRESULT v27; // eax
  Microsoft::WRL::ComPtr<IShellItem> spShellItem; // [rsp+30h] [rbp-68h] BYREF
  wil::ShellBindContextHelper appToAppBindCtx; // [rsp+38h] [rbp-60h] BYREF
  Windows::Internal::String strAbsoluteUri; // [rsp+40h] [rbp-58h] BYREF
  Windows::Internal::String strHost; // [rsp+48h] [rbp-50h] BYREF
  const wchar_t *pszAbsoluteUri; // [rsp+50h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> result; // [rsp+58h] [rbp-40h] BYREF
  const wchar_t *pszHost[2]; // [rsp+60h] [rbp-38h] BYREF
  tagVARIANT value; // [rsp+70h] [rbp-28h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  pszHost[1] = (const wchar_t *)-2LL;
  try
  {
    if ( this->_callerUsesCoreWindow )
      v8 = CBrokeredLauncher::CLaunchHelper::_CheckCallerVisibilityAndContext(this);
    else
      v8 = 0;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(retaddr, 0x610u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v8);
    }
    else
    {
      strAbsoluteUri._hstring = 0LL;
      v9 = pUri->get_AbsoluteUri(pUri, (HSTRING__ **)&strAbsoluteUri);
      v10 = retaddr;
      if ( v9 >= 0 )
      {
        Lpcwstr = Windows::Internal::String::GetLpcwstr(&strAbsoluteUri, &pszAbsoluteUri);
        v12 = retaddr;
        if ( Lpcwstr >= 0 )
        {
          strHost._hstring = 0LL;
          v13 = pUri->get_Host(pUri, (HSTRING__ **)&strHost);
          v14 = retaddr;
          if ( v13 >= 0 )
          {
            v15 = Windows::Internal::String::GetLpcwstr(&strHost, pszHost);
            v17 = retaddr;
            if ( v15 >= 0 )
            {
              spShellItem.ptr_ = 0LL;
              if ( !this->_pOptions.ptr_ || StrCmpICW(pszScheme, L"http") && StrCmpICW(pszScheme, L"https") )
                goto LABEL_12;
              goto LABEL_30;
            }
LABEL_29:
            wil::details::in1diag3::Throw_Hr(v17, 0x61Cu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v15);
LABEL_30:
            if ( CBrokeredLauncher::CLaunchHelper::IgnoreAppUriHandlers(this) )
            {
              StringRawBuffer = WindowsGetStringRawBuffer(strAbsoluteUri._hstring, 0LL);
              ShellItemForDefaultBrowserForUrl = (wil::ShellBindContextHelper *)CBrokeredLauncher::CLaunchHelper::GetShellItemForDefaultBrowserForUrl(
                                                                                  this,
                                                                                  &result,
                                                                                  StringRawBuffer,
                                                                                  pszScheme);
              ptr = 0LL;
              appToAppBindCtx.m_bindCtx.ptr_ = 0LL;
              if ( &appToAppBindCtx != ShellItemForDefaultBrowserForUrl )
              {
                appToAppBindCtx.m_bindCtx.ptr_ = ShellItemForDefaultBrowserForUrl->m_bindCtx.ptr_;
                ShellItemForDefaultBrowserForUrl->m_bindCtx.ptr_ = 0LL;
                ptr = appToAppBindCtx.m_bindCtx.ptr_;
              }
              appToAppBindCtx.m_bindCtx.ptr_ = (IBindCtx *)spShellItem.ptr_;
              spShellItem.ptr_ = (IShellItem *)ptr;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appToAppBindCtx);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&result);
              pUri = (Windows::Foundation::IUriRuntimeClass *)pszAbsoluteUri;
              goto LABEL_15;
            }
LABEL_12:
            wil::ShellBindContextHelper::ShellBindContextHelper(&appToAppBindCtx, v16);
            if ( (this->m_helperOptions & 3) != 0 )
            {
              value.vt = 19;
              value.decVal.Lo32 = 0x10000;
              v27 = wil::ShellBindContextHelper::Set(&appToAppBindCtx, L"AssocFlags", &value);
              if ( v27 < 0 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  0x62Bu,
                  "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                  v27);
                goto LABEL_36;
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItem);
            pUri = (Windows::Foundation::IUriRuntimeClass *)pszAbsoluteUri;
            v18 = SHCreateItemFromParsingName(
                    pszAbsoluteUri,
                    appToAppBindCtx.m_bindCtx.ptr_,
                    &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                    (void **)&spShellItem.ptr_);
            v19 = retaddr;
            if ( v18 < 0 )
            {
LABEL_36:
              wil::details::in1diag3::Throw_Hr(v19, 0x62Du, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v18);
              goto LABEL_37;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appToAppBindCtx);
LABEL_15:
            if ( !this->_isCallerLowIL )
            {
              IsUriLaunchAllowed = 0;
              goto LABEL_17;
            }
LABEL_37:
            IsUriLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_IsUriLaunchAllowed(
                                   this,
                                   spShellItem.ptr_,
                                   (const wchar_t *)pUri,
                                   pszScheme,
                                   pszHost[0]);
LABEL_17:
            if ( IsUriLaunchAllowed < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                0x630u,
                "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                IsUriLaunchAllowed);
            }
            else
            {
              v21 = spShellItem.ptr_->QueryInterface(
                      spShellItem.ptr_,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      (void **)ppShellItem);
              v22 = retaddr;
              if ( v21 >= 0 )
              {
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShellItem);
                if ( strHost._hstring )
                  WindowsDeleteString(strHost._hstring);
                if ( strAbsoluteUri._hstring )
                  WindowsDeleteString(strAbsoluteUri._hstring);
                return 0LL;
              }
            }
            wil::details::in1diag3::Throw_Hr(v22, 0x631u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v21);
            JUMPOUT(0x1800F5EAFLL);
          }
LABEL_28:
          wil::details::in1diag3::Throw_Hr(v14, 0x619u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v13);
          goto LABEL_29;
        }
LABEL_27:
        wil::details::in1diag3::Throw_Hr(v12, 0x616u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", Lpcwstr);
        goto LABEL_28;
      }
    }
    wil::details::in1diag3::Throw_Hr(v10, 0x613u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v9);
    goto LABEL_27;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x634u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp");
  }
  return v23;
}
