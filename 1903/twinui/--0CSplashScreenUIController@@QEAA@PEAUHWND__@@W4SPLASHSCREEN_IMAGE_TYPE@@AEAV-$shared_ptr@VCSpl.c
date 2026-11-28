/*
 * XREFs of ??0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x1803E269C
 * Callers:
 *     ??$Make@VCSplashScreenUIController@@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSplashScreenUIController@@@12@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x1803E21AC (--$Make@VCSplashScreenUIController@@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_pt.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800B002C (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     IsComCtl32Present @ 0x1800B514C (IsComCtl32Present.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0CSTARequiringThreadRefTaker@@QEAA@XZ @ 0x180120828 (--0CSTARequiringThreadRefTaker@@QEAA@XZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180132658 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180413680 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall CSplashScreenUIController::CSplashScreenUIController(
        CSplashScreenUIController *this,
        HWND__ *hwndHost,
        SPLASHSCREEN_IMAGE_TYPE imageType,
        std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *spConfiguration)
{
  DUI_RESOURCE_MANAGER_INIT_FLAGS v8; // r8d
  __int64 v9; // rcx

  this->refcount_ = 1;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenUI,IDuiElementProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenUI,IDuiElementProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISplashScreenUI,IDuiElementProvider>::ISplashScreenUI::IUnknown::__vftable = (CSplashScreenUIController_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenUI,IDuiElementProvider>::`vftable'{for `ISplashScreenUI'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenUI,IDuiElementProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenUI,IDuiElementProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISplashScreenUI,IDuiElementProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDuiElementProvider>::IDuiElementProvider::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDuiElementProvider>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenUI,IDuiElementProvider>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDuiElementProvider>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  CSTARequiringThreadRefTaker::CSTARequiringThreadRefTaker(&this->CSTARequiringThreadRefTaker);
  v8 = IsComCtl32Present() == 0 ? DRMIF_NO_COMCTL : DRMIF_DEFAULT;
  this->_hrInitDUI = -2147024875;
  this->_nThreadMode = 2;
  this->_flags = v8;
  this->_hrInitDUI = CDUIResourceManager::InitThread(&g_resmgrSplashScreenDUI, 2u, v8);
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenUI,IDuiElementProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenUI,IDuiElementProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISplashScreenUI,IDuiElementProvider>::ISplashScreenUI::IUnknown::__vftable = (CSplashScreenUIController_vtbl *)CSplashScreenUIController::`vftable'{for `ISplashScreenUI'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenUI,IDuiElementProvider>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISplashScreenUI,IDuiElementProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,ISplashScreenUI,IDuiElementProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDuiElementProvider>::IDuiElementProvider::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDuiElementProvider>_vtbl *)CSplashScreenUIController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDuiElementProvider>'};
  this->CSTARequiringThreadRefTaker::CThreadRefTaker::__vftable = (CSTARequiringThreadRefTaker_vtbl *)CSplashScreenUIController::`vftable';
  this->_hwndHost = hwndHost;
  this->_imageType = imageType;
  this->_imageTypeShown = SSIT_INVALID;
  `eh vector constructor iterator'(
    this->_spBitmaps,
    8uLL,
    4uLL,
    (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::WeakRef,
    (void (__fastcall *)(void *))Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>);
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    &this->_spConfiguration,
    spConfiguration);
  this->_dwTaskPoolContext = SHTaskPoolGetUniqueContext(v9);
  *(_DWORD *)this->_fLoadingImages = 0;
}
