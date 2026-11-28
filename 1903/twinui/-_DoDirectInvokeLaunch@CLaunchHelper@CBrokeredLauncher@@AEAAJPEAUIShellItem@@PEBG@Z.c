/*
 * XREFs of ?_DoDirectInvokeLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1801624E0
 * Callers:
 *     ?_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z @ 0x1800A1D58 (-_DoLaunchOrFallback@CLaunchHelper@CBrokeredLauncher@@AEAAJ_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??4?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV012@@Z @ 0x1800A1D0C (--4-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAAEAV012@$$QEAV01.c)
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800A20F0 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUILauncherOptions@System@5@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@012@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAPEAUILauncherOptions@System@6@@Z @ 0x1801517BC (--$MakeAndInitialize@VCOpenWithTypeOverride@@UIServiceProvider@@AEAV-$NativeString@_ea_1801517BC.c)
 *     ??$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMERSIVE_OPENWITH_FLAGS@@PEAUILauncherOptions@System@Windows@@AEAPEBGAEAK@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@012@AEAW4IMMERSIVE_OPENWITH_FLAGS@@$$QEAPEAUILauncherOptions@System@Windows@@AEAPEBGAEAK@Z @ 0x180151A00 (--$MakeAndInitialize@VOpenWithOptionsServiceProvider@@UIServiceProvider@@AEAW4IMMER_ea_180151A00.c)
 *     ?ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x1801607BC (-ShouldUseOpenWithForEdpItem@EdpHelpers@@YA_NPEAUIShellItem@@PEAW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x1801629BC (-_DoFallbackLaunch@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIUriRuntimeClass@Foundation@Windows.c)
 *     ?_GetFileExtensionForContentType@CLaunchHelper@CBrokeredLauncher@@CAJPEBGPEAPEAG@Z @ 0x180162DE8 (-_GetFileExtensionForContentType@CLaunchHelper@CBrokeredLauncher@@CAJPEBGPEAPEAG@Z.c)
 *     ?_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z @ 0x180163818 (-_IsFileLaunchAllowed@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEBG_N2@Z.c)
 *     ?_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA?AV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@_NPEBGPEAW4AssocStatus@12@@Z @ 0x180165504 (-_ValidateAndGetAssocStatus@CLaunchHelper@CBrokeredLauncher@@AEAA-AV-$NativeString@V-$CoTaskMemP.c)
 *     AssociationWarningPrompt @ 0x18016B9BC (AssociationWarningPrompt.c)
 */

// Hidden C++ exception states: #wind=6 #try_helpers=1
__int64 __fastcall CBrokeredLauncher::CLaunchHelper::_DoDirectInvokeLaunch(
        CBrokeredLauncher::CLaunchHelper *this,
        IShellItem *pShellItem,
        wchar_t *pszContentType)
{
  bool v6; // r8
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *AssocStatus; // rax
  HRESULT IsFileLaunchAllowed; // eax
  HRESULT v9; // eax
  HRESULT v10; // eax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *p_spServiceProvider; // rcx
  Windows::Foundation::IUriRuntimeClass *v12; // rdx
  HRESULT v13; // eax
  HRESULT v14; // eax
  HRESULT v15; // eax
  HRESULT v16; // eax
  HRESULT v17; // eax
  HRESULT v19; // eax
  HRESULT v20; // eax
  Windows::Foundation::IUriRuntimeClass *v21; // rdx
  HRESULT v22; // eax
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> > ppvObject; // [rsp+30h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProvider; // [rsp+38h] [rbp-80h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszExtension; // [rsp+40h] [rbp-78h] BYREF
  Windows::System::ILauncherOptions *ptr; // [rsp+58h] [rbp-60h] BYREF
  Windows::System::ILauncherOptions *v27; // [rsp+60h] [rbp-58h] BYREF
  Windows::System::ILauncherOptions *v28; // [rsp+68h] [rbp-50h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszProgId; // [rsp+70h] [rbp-48h] BYREF
  __int64 v30; // [rsp+88h] [rbp-30h]
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > result; // [rsp+90h] [rbp-28h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+0h]
  Microsoft::WRL::ComPtr<IServiceProvider> spServiceProvider; // [rsp+D8h] [rbp+20h] BYREF

  v30 = -2LL;
  memset(&spszExtension, 0, sizeof(spszExtension));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszExtension);
  spszExtension._cchStringData = -1LL;
  spszExtension._cchStringDataCapacity = -1LL;
  if ( CBrokeredLauncher::CLaunchHelper::_GetFileExtensionForContentType(pszContentType, &spszExtension._pszStringData) < 0 )
    goto LABEL_34;
  memset(&spszProgId, 0, sizeof(spszProgId));
  pszContentType = spszExtension._pszStringData;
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
                          pszContentType,
                          LODWORD(spServiceProvider.ptr_) != 1,
                          0);
  if ( IsFileLaunchAllowed < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0x9C7u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      IsFileLaunchAllowed);
  if ( LODWORD(spServiceProvider.ptr_) == 2 )
  {
    spServiceProvider.ptr_ = 0LL;
    ptr = this->_pOptions.ptr_;
    v9 = Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IServiceProvider,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::System::ILauncherOptions *>(
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&spServiceProvider,
           &spszExtension,
           &ptr);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x9CFu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v9);
    v10 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
            this,
            pShellItem,
            spServiceProvider.ptr_,
            L"OpenWithSetDefaultOn",
            L"Unknown",
            pszContentType);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x9D4u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v10);
    p_spServiceProvider = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spServiceProvider;
LABEL_25:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(p_spServiceProvider);
    goto LABEL_26;
  }
  if ( !LODWORD(spServiceProvider.ptr_) )
  {
    v12 = this->_spFallbackUri.ptr_;
    if ( v12 )
    {
      v13 = CBrokeredLauncher::CLaunchHelper::_DoFallbackLaunch(this, v12);
      if ( v13 >= 0 )
        goto LABEL_26;
      wil::details::in1diag3::Throw_Hr(retaddr, 0x9DBu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v13);
    }
    ppvObject.ptr_ = 0LL;
    v27 = this->_pOptions.ptr_;
    v14 = Microsoft::WRL::Details::MakeAndInitialize<COpenWithTypeOverride,IServiceProvider,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::System::ILauncherOptions *>(
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&ppvObject,
            &spszExtension,
            &v27);
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x9E0u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v14);
    v15 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
            this,
            pShellItem,
            (IUnknown *)ppvObject.ptr_,
            L"OpenWithSetDefaultOn",
            L"Unknown",
            pszContentType);
    if ( v15 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x9E5u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v15);
    p_spServiceProvider = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&ppvObject;
    goto LABEL_25;
  }
  if ( EdpHelpers::ShouldUseOpenWithForEdpItem(pShellItem, (IMMERSIVE_OPENWITH_FLAGS *)&spServiceProvider) )
  {
    serviceProvider.ptr_ = 0LL;
    v28 = this->_pOptions.ptr_;
    v16 = Microsoft::WRL::Details::MakeAndInitialize<OpenWithOptionsServiceProvider,IServiceProvider,enum IMMERSIVE_OPENWITH_FLAGS &,Windows::System::ILauncherOptions *,unsigned short const * &,unsigned long &>(
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider> >)&serviceProvider,
            (IMMERSIVE_OPENWITH_FLAGS *)&spServiceProvider,
            &v28,
            &this->_pszAppId,
            &this->_processId);
    if ( v16 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x9EDu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v16);
    v17 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
            this,
            pShellItem,
            serviceProvider.ptr_,
            L"OpenWithSetDefaultOn",
            L"Unknown",
            pszContentType);
    if ( v17 < 0 )
      wil::details::in1diag3::Throw_Hr(retaddr, 0x9F2u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v17);
    p_spServiceProvider = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&serviceProvider;
    goto LABEL_25;
  }
  while ( 1 )
  {
    if ( this->_fTreatAsUntrusted )
    {
      v19 = AssociationWarningPrompt(
              this->_pDisableWindow,
              this->_pszAppId,
              pszContentType,
              0,
              this->_correlationId.ptr_);
      if ( v19 < 0 )
        wil::details::in1diag3::Throw_Hr(retaddr, 0x9F9u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v19);
    }
    v20 = CBrokeredLauncher::CLaunchHelper::_LaunchShellItemWithOptionsAndVerb(
            this,
            pShellItem,
            this->_pOptions.ptr_,
            0LL,
            spszProgId._pszStringData,
            pszContentType);
    if ( v20 >= 0 )
      break;
    wil::details::in1diag3::Throw_Hr(retaddr, 0x9FCu, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v20);
LABEL_34:
    v21 = this->_spFallbackUri.ptr_;
    if ( v21 )
    {
      v22 = CBrokeredLauncher::CLaunchHelper::_DoFallbackLaunch(this, v21);
      if ( v22 >= 0 )
        goto LABEL_27;
      wil::details::in1diag3::Throw_Hr(retaddr, 0xA04u, "shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v22);
      return LODWORD(spServiceProvider.ptr_);
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      0xA08u,
      "shell\\twinui\\associationlaunch\\lib\\launcher.cpp",
      -2147023741);
  }
LABEL_26:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszProgId);
LABEL_27:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszExtension);
  return 0LL;
}
