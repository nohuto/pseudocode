/*
 * XREFs of ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801ADA9C
 * Callers:
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1801AE20C (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??4?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV012@@Z @ 0x180061668 (--4-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV01.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUILauncherOptions@System@5@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@012@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUILauncherOptions@System@6@@Z @ 0x18019D860 (--$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV-$NativeString@_ea_18019D860.c)
 *     ??$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMERSIVE_OPENWITH_FLAGS@@PEAUILauncherOptions@System@Windows@@AEAPEBGAEAK@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@012@AEAW4IMMERSIVE_OPENWITH_FLAGS@@$$QEAPEAUILauncherOptions@System@Windows@@AEAPEBGAEAK@Z @ 0x18019DC64 (--$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMER_ea_18019DC64.c)
 *     ?ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x1801ABBE4 (-ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801ACA18 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801ADF68 (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 *     ?_GetFileExtensionForContentType@CLaunchHelper@CBrokeredLauncher@@CAJPEBGPEAPEAG@Z @ 0x1801AED60 (-_GetFileExtensionForContentType@CLaunchHelper@CBrokeredLauncher@@CAJPEBGPEAPEAG@Z.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x1801AF76C (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1801B0A30 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@_NPEBGPEAW4AssocStatus@12@@Z @ 0x1801B1A08 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$NativeString@V-$CoTaskMemP.c)
 *     AssociationWarningPrompt @ 0x1801B7938 (AssociationWarningPrompt.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_DoDirectInvokeLaunch(
        CBrokeredLauncher::CLaunchHelper *this,
        IShellItem *pShellItem,
        const wchar_t *pszContentType)
{
  bool v6; // r8
  wchar_t *pszFileExtension; // rsi
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *AssocStatus; // rax
  HRESULT IsFileLaunchAllowed; // eax
  HRESULT v10; // eax
  HRESULT v11; // eax
  Microsoft::WRL::ComPtr<ITaskService> *p_spServiceProvider; // rcx
  Windows::Foundation::IUriRuntimeClass *v13; // rdx
  HRESULT v14; // eax
  HRESULT v15; // eax
  HRESULT v16; // eax
  HRESULT v17; // eax
  HRESULT v18; // eax
  HRESULT v19; // eax
  HRESULT v20; // eax
  Windows::Foundation::IUriRuntimeClass *v21; // rdx
  HRESULT v22; // eax
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> > ppvObject; // [rsp+30h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+38h] [rbp-80h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszExtension; // [rsp+40h] [rbp-78h] BYREF
  Windows::System::ILauncherOptions *ptr; // [rsp+58h] [rbp-60h] BYREF
  Windows::System::ILauncherOptions *v28; // [rsp+60h] [rbp-58h] BYREF
  Windows::System::ILauncherOptions *v29; // [rsp+68h] [rbp-50h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProgId; // [rsp+70h] [rbp-48h] BYREF
  __int64 v31; // [rsp+88h] [rbp-30h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > result; // [rsp+90h] [rbp-28h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+D8h] [rbp+20h] BYREF

  v31 = -2LL;
  memset(&spszExtension, 0, sizeof(spszExtension));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszExtension);
  spszExtension._cchStringData = -1LL;
  spszExtension._cchStringDataCapacity = -1LL;
  if ( CBrokeredLauncher::CLaunchHelper::_GetFileExtensionForContentType(pszContentType, &spszExtension._pszStringData) >= 0 )
  {
    memset(&spszProgId, 0, sizeof(spszProgId));
    pszFileExtension = spszExtension._pszStringData;
    AssocStatus = CBrokeredLauncher::CLaunchHelper::_ValidateAndGetAssocStatus(
                    this,
                    &result,
                    v6,
                    spszExtension._pszStringData,
                    (CBrokeredLauncher::CLaunchHelper::AssocStatus *)&spServiceProvider);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator=(
      &spszProgId,
      AssocStatus);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&result);
    IsFileLaunchAllowed = CBrokeredLauncher::CLaunchHelper::_IsFileLaunchAllowed(
                            this,
                            0LL,
                            pszFileExtension,
                            LODWORD(spServiceProvider.ptr_) != 1,
                            0);
    if ( IsFileLaunchAllowed < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x82Bu,
        "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
        IsFileLaunchAllowed);
    if ( LODWORD(spServiceProvider.ptr_) == 2 )
    {
      spServiceProvider.ptr_ = 0LL;
      ptr = this->_pOptions.ptr_;
      v10 = Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IServiceProvider,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::System::ILauncherOptions *>(
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&spServiceProvider,
              &spszExtension,
              &ptr);
      if ( v10 < 0 )
        wil::details::in1diag3::_Throw_Hr(retaddr, 0x833u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v10);
      v11 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
              this,
              pShellItem,
              spServiceProvider.ptr_,
              L"OpenWithSetDefaultOn",
              L"Unknown",
              pszFileExtension);
      if ( v11 < 0 )
        wil::details::in1diag3::_Throw_Hr(retaddr, 0x838u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v11);
      p_spServiceProvider = (Microsoft::WRL::ComPtr<ITaskService> *)&spServiceProvider;
    }
    else if ( LODWORD(spServiceProvider.ptr_) )
    {
      if ( !EdpHelpers::ShouldUseOpenWithForEdpItem(pShellItem, (IMMERSIVE_OPENWITH_FLAGS *)&spServiceProvider) )
      {
        if ( this->_fTreatAsUntrusted )
        {
          v19 = AssociationWarningPrompt(
                  this->_pDisableWindow,
                  this->_pszAppId,
                  pszFileExtension,
                  0,
                  this->_correlationId);
          if ( v19 < 0 )
            wil::details::in1diag3::_Throw_Hr(
              retaddr,
              0x85Du,
              "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
              v19);
        }
        v20 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
                this,
                pShellItem,
                this->_pOptions.ptr_,
                0LL,
                spszProgId._pszStringData,
                pszFileExtension);
        if ( v20 < 0 )
          wil::details::in1diag3::_Throw_Hr(retaddr, 0x860u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v20);
        goto LABEL_31;
      }
      serviceProvider.ptr_ = 0LL;
      v29 = this->_pOptions.ptr_;
      v17 = Microsoft::WRL::Details::MakeAndInitialize<OpenWithOptionsServiceProvider,IServiceProvider,enum IMMERSIVE_OPENWITH_FLAGS &,Windows::System::ILauncherOptions *,unsigned short const * &,unsigned long &>(
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&serviceProvider,
              (IMMERSIVE_OPENWITH_FLAGS *)&spServiceProvider,
              &v29,
              &this->_pszAppId,
              &this->_processId);
      if ( v17 < 0 )
        wil::details::in1diag3::_Throw_Hr(retaddr, 0x851u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v17);
      v18 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
              this,
              pShellItem,
              serviceProvider.ptr_,
              L"OpenWithSetDefaultOn",
              L"Unknown",
              pszFileExtension);
      if ( v18 < 0 )
        wil::details::in1diag3::_Throw_Hr(retaddr, 0x856u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v18);
      p_spServiceProvider = (Microsoft::WRL::ComPtr<ITaskService> *)&serviceProvider;
    }
    else
    {
      v13 = this->_spFallbackUri.ptr_;
      if ( v13 )
      {
        v14 = CBrokeredLauncher::CLaunchHelper::_DoFallbackLaunch(this, v13);
        if ( v14 >= 0 )
        {
LABEL_31:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
LABEL_35:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszExtension);
          return 0LL;
        }
        wil::details::in1diag3::_Throw_Hr(retaddr, 0x83Fu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v14);
      }
      ppvObject.ptr_ = 0LL;
      v28 = this->_pOptions.ptr_;
      v15 = Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IServiceProvider,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::System::ILauncherOptions *>(
              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&ppvObject,
              &spszExtension,
              &v28);
      if ( v15 < 0 )
        wil::details::in1diag3::_Throw_Hr(retaddr, 0x844u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v15);
      v16 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
              this,
              pShellItem,
              (IUnknown *)ppvObject.ptr_,
              L"OpenWithSetDefaultOn",
              L"Unknown",
              pszFileExtension);
      if ( v16 < 0 )
        wil::details::in1diag3::_Throw_Hr(retaddr, 0x849u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v16);
      p_spServiceProvider = (Microsoft::WRL::ComPtr<ITaskService> *)&ppvObject;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_spServiceProvider);
    goto LABEL_31;
  }
  v21 = this->_spFallbackUri.ptr_;
  if ( v21 )
  {
    v22 = CBrokeredLauncher::CLaunchHelper::_DoFallbackLaunch(this, v21);
    if ( v22 < 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x868u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v22);
    goto LABEL_35;
  }
  wil::details::in1diag3::Throw_Hr(retaddr, 0x86Cu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", -2147023741);
  return LODWORD(spServiceProvider.ptr_);
}
