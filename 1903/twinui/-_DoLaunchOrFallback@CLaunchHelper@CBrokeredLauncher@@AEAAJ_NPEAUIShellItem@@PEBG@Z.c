/*
 * XREFs of ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1800A1D58
 * Callers:
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1800A185C (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801620B4 (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIShellItem@@PEAUHSTRING__@@PEAW4AssocStatus@12@@Z @ 0x1800A1A04 (-_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$NativeString@V-$CoTas.c)
 *     ??4?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800A1D0C (--4-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV01.c)
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800A20F0 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1800A3B84 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?_GetTargetPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A7070 (-_GetTargetPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAPEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMERSIVE_OPENWITH_FLAGS@@PEAUILauncherOptions@System@Windows@@AEAPEBGAEAK@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@012@AEAW4IMMERSIVE_OPENWITH_FLAGS@@$$QEAPEAUILauncherOptions@System@Windows@@AEAPEBGAEAK@Z @ 0x180151A00 (--$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMER_ea_180151A00.c)
 *     ?LimitPickerToCurrentAppAndAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAA_NXZ @ 0x18015E028 (-LimitPickerToCurrentAppAndAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAA_NXZ.c)
 *     ?ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x1801607BC (-ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801624E0 (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801629BC (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 *     ?_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z @ 0x180162BE0 (-_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AW4AssocStatus@12@_NPEAUIShellItem@@PEBG@Z @ 0x1801659E8 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AW4AssocStatus@12@_NPEAUIShell.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_DoLaunchOrFallback(
        CBrokeredLauncher::CLaunchHelper *this,
        bool fFileLaunch,
        IShellItem *pShellItem,
        const wchar_t *pszAssociation)
{
  wchar_t *pszStringData; // r14
  Windows::System::ILauncherOptions *ptr; // rcx
  HRESULT v10; // eax
  CBrokeredLauncher::CLaunchHelper *v11; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *ProgIdForPackageFamilyName; // rax
  CBrokeredLauncher::CLaunchHelper::AssocStatus v13; // esi
  Windows::Foundation::IUriRuntimeClass *v14; // rdx
  HRESULT v15; // eax
  void *v16; // rcx
  HSTRING__ *hstring; // rcx
  __int64 v18; // rax
  HRESULT v19; // eax
  HRESULT v20; // eax
  HRESULT v21; // eax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *p_serviceProvider; // rcx
  HRESULT v23; // eax
  HRESULT v24; // eax
  HRESULT v25; // eax
  HRESULT Lpcwstr; // eax
  HRESULT v27; // eax
  CBrokeredLauncher::CLaunchHelper::AssocStatus assocStatus; // [rsp+30h] [rbp-88h] BYREF
  Microsoft::WRL::Wrappers::HString targetPackageFamilyName; // [rsp+38h] [rbp-80h] BYREF
  Windows::Internal::String strContentType; // [rsp+40h] [rbp-78h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+48h] [rbp-70h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> > ppvObject; // [rsp+50h] [rbp-68h] BYREF
  const wchar_t *pszContentType; // [rsp+58h] [rbp-60h] BYREF
  Windows::System::ILauncherOptions *v34; // [rsp+60h] [rbp-58h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProgId; // [rsp+68h] [rbp-50h] BYREF
  __int64 v36; // [rsp+80h] [rbp-38h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > result; // [rsp+88h] [rbp-30h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]

  v36 = -2LL;
  try
  {
    strContentType._hstring = 0LL;
    ptr = this->_pOptions.ptr_;
    if ( ptr )
      v10 = ptr->get_ContentType(ptr, &strContentType._hstring);
    else
      v10 = 0;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(retaddr, 0x977u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v10);
    }
    else
    {
      if ( !WindowsIsStringEmpty(strContentType._hstring) )
        goto LABEL_40;
      pszStringData = 0LL;
      memset(&spszProgId, 0, sizeof(spszProgId));
      WindowsDeleteString(0LL);
      targetPackageFamilyName.hstr_ = 0LL;
      if ( CBrokeredLauncher::CLaunchHelper::_GetTargetPackageFamilyName(this, &targetPackageFamilyName.hstr_) >= 0
        && targetPackageFamilyName.hstr_ )
      {
        ProgIdForPackageFamilyName = CBrokeredLauncher::CLaunchHelper::_FindProgIdForPackageFamilyName(
                                       v11,
                                       &result,
                                       pShellItem,
                                       targetPackageFamilyName.hstr_,
                                       &assocStatus);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
          &spszProgId,
          ProgIdForPackageFamilyName);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&result);
        pszStringData = spszProgId._pszStringData;
        v13 = assocStatus;
LABEL_9:
        v14 = this->_spFallbackUri.ptr_;
        if ( !v14 || v13 )
        {
          if ( !pszStringData || !*pszStringData )
            goto LABEL_23;
          v15 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
                  this,
                  pShellItem,
                  this->_pOptions.ptr_,
                  0LL,
                  pszStringData,
                  pszAssociation);
          v16 = retaddr;
          if ( v15 < 0 )
          {
LABEL_22:
            wil::details::in1diag3::Throw_Hr(v16, 0x994u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v15);
LABEL_23:
            if ( v13 == DefaultHandlerExists )
            {
              if ( EdpHelpers::ShouldUseOpenWithForEdpItem(pShellItem, (IMMERSIVE_OPENWITH_FLAGS *)&assocStatus) )
              {
                serviceProvider.ptr_ = 0LL;
                v34 = this->_pOptions.ptr_;
                v20 = Microsoft::WRL::Details::MakeAndInitialize<OpenWithOptionsServiceProvider,IServiceProvider,enum IMMERSIVE_OPENWITH_FLAGS &,Windows::System::ILauncherOptions *,unsigned short const * &,unsigned long &>(
                        (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&serviceProvider,
                        (IMMERSIVE_OPENWITH_FLAGS *)&assocStatus,
                        &v34,
                        &this->_pszAppId,
                        &this->_processId);
                if ( v20 < 0 )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    0x99Bu,
                    "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                    v20);
                v21 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
                        this,
                        pShellItem,
                        serviceProvider.ptr_,
                        0LL,
                        L"Unknown",
                        pszAssociation);
                if ( v21 < 0 )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    0x9A0u,
                    "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                    v21);
                p_serviceProvider = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceProvider;
LABEL_37:
                Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(p_serviceProvider);
                goto LABEL_13;
              }
            }
            else if ( v13 == MultipleHandlersNoDefault
                   && CBrokeredLauncher::CLaunchHelper::LimitPickerToCurrentAppAndAppUriHandlers(this) )
            {
              ppvObject.ptr_ = 0LL;
              pszContentType = (const wchar_t *)this->_pOptions.ptr_;
              v23 = Microsoft::WRL::Details::MakeAndInitialize<OpenWithOptionsServiceProvider,IServiceProvider,enum IMMERSIVE_OPENWITH_FLAGS &,Windows::System::ILauncherOptions *,unsigned short const * &,unsigned long &>(
                      (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&ppvObject,
                      (IMMERSIVE_OPENWITH_FLAGS *)&assocStatus,
                      (Windows::System::ILauncherOptions **)&pszContentType,
                      &this->_pszAppId,
                      &this->_processId);
              if ( v23 < 0 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  0x9A5u,
                  "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                  v23);
              v24 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
                      this,
                      pShellItem,
                      (IUnknown *)ppvObject.ptr_,
                      0LL,
                      0LL,
                      pszAssociation);
              if ( v24 < 0 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  0x9A7u,
                  "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                  v24);
              p_serviceProvider = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ppvObject;
              goto LABEL_37;
            }
            v25 = CBrokeredLauncher::CLaunchHelper::_DoLaunch(this, fFileLaunch, pShellItem, v13);
            if ( v25 >= 0 )
              goto LABEL_13;
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              0x9ACu,
              "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              v25);
LABEL_40:
            Lpcwstr = Windows::Internal::String::GetLpcwstr(&strContentType, &pszContentType);
            if ( Lpcwstr < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                0x9B3u,
                "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                Lpcwstr);
            v27 = CBrokeredLauncher::CLaunchHelper::_DoDirectInvokeLaunch(this, pShellItem, pszContentType);
            if ( v27 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                0x9B5u,
                "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                v27);
              goto LABEL_44;
            }
LABEL_14:
            hstring = strContentType._hstring;
            if ( !strContentType._hstring )
              return 0LL;
LABEL_44:
            WindowsDeleteString(hstring);
            return 0LL;
          }
        }
        else
        {
          v19 = CBrokeredLauncher::CLaunchHelper::_DoFallbackLaunch(this, v14);
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              0x98Eu,
              "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              v19);
            goto LABEL_22;
          }
        }
LABEL_13:
        WindowsDeleteString(targetPackageFamilyName.hstr_);
        targetPackageFamilyName.hstr_ = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
        goto LABEL_14;
      }
    }
    v13 = CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(this, fFileLaunch, pShellItem, pszAssociation);
    assocStatus = v13;
    goto LABEL_9;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x9B9u,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp");
  }
  return v18;
}
