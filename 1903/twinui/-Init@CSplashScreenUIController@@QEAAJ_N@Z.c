/*
 * XREFs of ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x1803E3024
 * Callers:
 *     _lambda_e8ae4f35d076ba5aee306205a0f726fd_::operator() @ 0x1803E2A54 (_lambda_e8ae4f35d076ba5aee306205a0f726fd_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18008A77C (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180132658 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?IsHighContrast@@YAHXZ @ 0x18019C908 (-IsHighContrast@@YAHXZ.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x1803E2058 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_55e4a70eac7ec79067a576c381433d79___ @ 0x1803E2358 (Windows--Internal--ComTaskPool--QueueTask__lambda_55e4a70eac7ec79067a576c381433d79___.c)
 *     wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___ @ 0x1803E247C (wil--ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18041354C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180413680 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSplashScreenUIController::Init(CSplashScreenUIController *this, bool fSetWindowTitle)
{
  HRESULT hrInitDUI; // edi
  DirectUI::DUIXmlParser *ParserForThread; // rax
  Windows::Internal::TaskOptions v6; // edx
  Windows::Internal::TaskApartment v7; // ecx
  CAgileObjectContainer *ptr; // rsi
  CAgileObjectContainer *v9; // rcx
  DWORD v10; // eax
  DirectUI::Element *pElement; // r14
  CSplashScreenUIController::Init::__l13::<lambda_36d5b32da725862d742a37898a4a9aad> functor; // [rsp+38h] [rbp-48h] BYREF
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> spConfiguration; // [rsp+48h] [rbp-38h] BYREF
  CSplashScreenUIController::Init::__l8::<lambda_55e4a70eac7ec79067a576c381433d79> v15; // [rsp+58h] [rbp-28h] BYREF
  unsigned int crBackground; // [rsp+B0h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<CAgileObjectContainer> spMarshalSplashScreenUI; // [rsp+C0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v18; // [rsp+C8h] [rbp+48h] BYREF

  hrInitDUI = this->_hrInitDUI;
  if ( hrInitDUI == -2147024875 )
  {
    hrInitDUI = CDUIResourceManager::InitThread(
                  &g_resmgrSplashScreenDUI,
                  this->_nThreadMode,
                  (DUI_RESOURCE_MANAGER_INIT_FLAGS)(this->_flags & 2));
    this->_hrInitDUI = hrInitDUI;
  }
  if ( hrInitDUI >= 0 )
  {
    ParserForThread = CDUIResourceManager::GetParserForThread(&g_resmgrSplashScreenDUI);
    hrInitDUI = DirectUI::DUIXmlParser::CreateElement(
                  ParserForThread,
                  L"idImmersiveSplashLayout",
                  0LL,
                  0LL,
                  0LL,
                  &this->_pElement);
    if ( hrInitDUI >= 0 )
    {
      spMarshalSplashScreenUI.ptr_ = 0LL;
      hrInitDUI = CAgileObjectContainer::CreateInstance<ISplashScreenUI>(this, &spMarshalSplashScreenUI.ptr_);
      if ( hrInitDUI < 0 )
      {
        ptr = spMarshalSplashScreenUI.ptr_;
        goto LABEL_23;
      }
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        &spConfiguration,
        &this->_spConfiguration);
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        &v15.spConfiguration,
        &spConfiguration);
      v15.fSetWindowTitle = fSetWindowTitle;
      ptr = spMarshalSplashScreenUI.ptr_;
      v15.spMarshalSplashScreenUI = spMarshalSplashScreenUI;
      if ( spMarshalSplashScreenUI.ptr_ )
      {
        _InterlockedIncrement(&spMarshalSplashScreenUI.ptr_->_cRef);
        ptr = spMarshalSplashScreenUI.ptr_;
      }
      hrInitDUI = Windows::Internal::ComTaskPool::QueueTask__lambda_55e4a70eac7ec79067a576c381433d79___(
                    v7,
                    v6,
                    this->_dwTaskPoolContext,
                    &v15);
      v9 = v15.spMarshalSplashScreenUI.ptr_;
      if ( v15.spMarshalSplashScreenUI.ptr_ )
      {
        v15.spMarshalSplashScreenUI.ptr_ = 0LL;
        CAgileObjectContainer::Release(v9);
      }
      if ( v15.spConfiguration._Rep )
        std::_Ref_count_base::_Decref(v15.spConfiguration._Rep);
      if ( (unsigned int)IsHighContrast() )
      {
        v10 = GetSysColor(5) | 0xFF000000;
        crBackground = v10;
      }
      else
      {
        functor.crBackground = &crBackground;
        functor.__this = this;
        if ( (int)wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___(&functor) < 0 )
          goto LABEL_17;
        v10 = crBackground;
      }
      hrInitDUI = DirectUI::Element::SetBackgroundColor(this->_pElement, v10);
LABEL_17:
      if ( spConfiguration._Rep )
        std::_Ref_count_base::_Decref(spConfiguration._Rep);
      if ( hrInitDUI >= 0 )
      {
        pElement = this->_pElement;
        if ( (CSplashScreenUIController *)pElement[1].__vftable != this )
        {
          this->AddRef(this);
          v18.ptr_ = (IImmersiveWindowManager *)pElement[1].__vftable;
          pElement[1].__vftable = (DirectUI::Element_vtbl *)this;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        }
        goto LABEL_24;
      }
LABEL_23:
      DirectUI::Element::Destroy(this->_pElement, 1);
      this->_pElement = 0LL;
LABEL_24:
      if ( ptr )
      {
        spMarshalSplashScreenUI.ptr_ = 0LL;
        CAgileObjectContainer::Release(ptr);
      }
    }
  }
  return (unsigned int)hrInitDUI;
}
