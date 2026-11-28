/*
 * XREFs of ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1801AE20C
 * Callers:
 *     ?LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801A8934 (-LaunchUri@CLaunchHelper@CBrokeredLauncher@@QEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 *     ?_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@Windows@@PEBG1@Z @ 0x1801AD46C (-_CheckRequirementsAndLaunchFile@CLaunchHelper@CBrokeredLauncher@@AEAAXPEAUIStorageFile@Storage@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??4?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV012@@Z @ 0x180061668 (--4-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV01.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMERSIVE_OPENWITH_FLAGS@@PEAUILauncherOptions@System@Windows@@AEAPEBGAEAK@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@012@AEAW4IMMERSIVE_OPENWITH_FLAGS@@$$QEAPEAUILauncherOptions@System@Windows@@AEAPEBGAEAK@Z @ 0x18019DC64 (--$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMER_ea_18019DC64.c)
 *     ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x1801A5E24 (-GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z.c)
 *     ?LimitPickerToCurrentAppAndAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAA_NXZ @ 0x1801A8FE8 (-LimitPickerToCurrentAppAndAppUriHandlers@CLaunchHelper@CBrokeredLauncher@@AEAA_NXZ.c)
 *     ?ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x1801ABBE4 (-ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801ADA9C (-_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801ADF68 (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 *     ?_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z @ 0x1801AE180 (-_DoLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@W4AssocStatus@12@@Z.c)
 *     ?_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIShellItem@@PEAUHSTRING__@@PEAW4AssocStatus@12@@Z @ 0x1801AE77C (-_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$NativeString@V-$CoTas.c)
 *     ?_GetTargetPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x1801AF2B4 (-_GetTargetPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1801B0A30 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AW4AssocStatus@12@_NPEAUIShellItem@@PEBG@Z @ 0x1801B2074 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AW4AssocStatus@12@_NPEAUIShell.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_DoLaunchOrFallback(
        CBrokeredLauncher::CLaunchHelper *this,
        bool fFileLaunch,
        IShellItem *pShellItem,
        const wchar_t *pszAssociation)
{
  Windows::System::ILauncherOptions *ptr; // rcx
  HRESULT v9; // eax
  wchar_t *pszStringData; // r14
  CBrokeredLauncher::CLaunchHelper *v11; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *ProgIdForPackageFamilyName; // rax
  CBrokeredLauncher::CLaunchHelper::AssocStatus v13; // esi
  Windows::Foundation::IUriRuntimeClass *v14; // rdx
  HRESULT v15; // eax
  HRESULT v16; // eax
  HRESULT v17; // eax
  HRESULT v18; // eax
  Microsoft::WRL::ComPtr<ITaskService> *p_serviceProvider; // rcx
  HRESULT v20; // eax
  HRESULT v21; // eax
  HRESULT v22; // eax
  const char *v23; // r9
  HRESULT Lpcwstr; // eax
  HRESULT v25; // eax
  __int64 v26; // rax
  CBrokeredLauncher::CLaunchHelper::AssocStatus assocStatus; // [rsp+30h] [rbp-88h] BYREF
  Microsoft::WRL::Wrappers::HString targetPackageFamilyName; // [rsp+38h] [rbp-80h] BYREF
  Windows::Internal::String strContentType; // [rsp+40h] [rbp-78h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+48h] [rbp-70h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> > ppvObject; // [rsp+50h] [rbp-68h] BYREF
  const wchar_t *pszContentType; // [rsp+58h] [rbp-60h] BYREF
  Windows::System::ILauncherOptions *v33; // [rsp+60h] [rbp-58h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProgId; // [rsp+68h] [rbp-50h] BYREF
  __int64 v35; // [rsp+80h] [rbp-38h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > result; // [rsp+88h] [rbp-30h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]

  v35 = -2LL;
  try
  {
    strContentType._hstring = 0LL;
    ptr = this->_pOptions.ptr_;
    if ( ptr )
      v9 = ptr->get_ContentType(ptr, &strContentType._hstring);
    else
      v9 = 0;
    if ( v9 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x7DBu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v9);
    if ( !WindowsIsStringEmpty(strContentType._hstring) )
    {
      Lpcwstr = Windows::Internal::String::GetLpcwstr(&strContentType, &pszContentType);
      if ( Lpcwstr < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0x817u,
          "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
          Lpcwstr);
      v25 = CBrokeredLauncher::CLaunchHelper::_DoDirectInvokeLaunch(this, pShellItem, pszContentType);
      if ( v25 < 0 )
        wil::details::in1diag3::_Throw_Hr(retaddr, 0x819u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v25);
      goto LABEL_42;
    }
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
    }
    else
    {
      v13 = CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(this, fFileLaunch, pShellItem, pszAssociation);
      assocStatus = v13;
    }
    v14 = this->_spFallbackUri.ptr_;
    if ( v14 && v13 == NoHandler )
    {
      v15 = CBrokeredLauncher::CLaunchHelper::_DoFallbackLaunch(this, v14);
      if ( v15 >= 0 )
        goto LABEL_37;
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x7F2u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v15);
    }
    if ( !pszStringData || !*pszStringData )
    {
LABEL_20:
      if ( v13 == DefaultHandlerExists )
      {
        if ( EdpHelpers::ShouldUseOpenWithForEdpItem(pShellItem, (IMMERSIVE_OPENWITH_FLAGS *)&assocStatus) )
        {
          serviceProvider.ptr_ = 0LL;
          v33 = this->_pOptions.ptr_;
          v17 = Microsoft::WRL::Details::MakeAndInitialize<OpenWithOptionsServiceProvider,IServiceProvider,enum IMMERSIVE_OPENWITH_FLAGS &,Windows::System::ILauncherOptions *,unsigned short const * &,unsigned long &>(
                  (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&serviceProvider,
                  (IMMERSIVE_OPENWITH_FLAGS *)&assocStatus,
                  &v33,
                  &this->_pszAppId,
                  &this->_processId);
          if ( v17 < 0 )
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              0x7FFu,
              "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              v17);
          v18 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
                  this,
                  pShellItem,
                  serviceProvider.ptr_,
                  0LL,
                  L"Unknown",
                  pszAssociation);
          if ( v18 < 0 )
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              0x804u,
              "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              v18);
          p_serviceProvider = (Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider;
LABEL_34:
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_serviceProvider);
          goto LABEL_37;
        }
      }
      else if ( v13 == MultipleHandlersNoDefault
             && CBrokeredLauncher::CLaunchHelper::LimitPickerToCurrentAppAndAppUriHandlers(this) )
      {
        ppvObject.ptr_ = 0LL;
        pszContentType = (const wchar_t *)this->_pOptions.ptr_;
        v20 = Microsoft::WRL::Details::MakeAndInitialize<OpenWithOptionsServiceProvider,IServiceProvider,enum IMMERSIVE_OPENWITH_FLAGS &,Windows::System::ILauncherOptions *,unsigned short const * &,unsigned long &>(
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&ppvObject,
                (IMMERSIVE_OPENWITH_FLAGS *)&assocStatus,
                (IUnknown **)&pszContentType,
                &this->_pszAppId,
                &this->_processId);
        if ( v20 < 0 )
          wil::details::in1diag3::_Throw_Hr(retaddr, 0x809u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v20);
        v21 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
                this,
                pShellItem,
                (IUnknown *)ppvObject.ptr_,
                0LL,
                0LL,
                pszAssociation);
        if ( v21 < 0 )
          wil::details::in1diag3::_Throw_Hr(retaddr, 0x80Bu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v21);
        p_serviceProvider = (Microsoft::WRL::ComPtr<ITaskService> *)&ppvObject;
        goto LABEL_34;
      }
      v22 = CBrokeredLauncher::CLaunchHelper::_DoLaunch(this, fFileLaunch, pShellItem, v13);
      if ( v22 < 0 )
        wil::details::in1diag3::_Throw_Hr(retaddr, 0x810u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v22);
      goto LABEL_37;
    }
    v16 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
            this,
            pShellItem,
            this->_pOptions.ptr_,
            0LL,
            pszStringData,
            pszAssociation);
    if ( v16 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x7F8u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v16);
      goto LABEL_20;
    }
LABEL_37:
    WindowsDeleteString(targetPackageFamilyName.hstr_);
    targetPackageFamilyName.hstr_ = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
LABEL_42:
    if ( strContentType._hstring )
      WindowsDeleteString(strContentType._hstring);
    v26 = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x81Du,
                           "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
                           v23);
  }
  return v26;
}
