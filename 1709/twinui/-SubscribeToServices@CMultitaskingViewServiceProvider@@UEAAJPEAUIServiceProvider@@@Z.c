/*
 * XREFs of ?SubscribeToServices@CMultitaskingViewServiceProvider@@UEAAJPEAUIServiceProvider@@@Z @ 0x18007F250
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800713BC (-InternalRelease@-$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetMonitorManager@MultitaskingViewGestureHandler@@UEAAXPEAUIImmersiveMonitorManager@@@Z @ 0x180071F40 (-SetMonitorManager@MultitaskingViewGestureHandler@@UEAAXPEAUIImmersiveMonitorManager@@@Z.c)
 *     ?SetMonitorManager@CAllUpViewService@@UEAAXPEAUIImmersiveMonitorManager@@@Z @ 0x180071F50 (-SetMonitorManager@CAllUpViewService@@UEAAXPEAUIImmersiveMonitorManager@@@Z.c)
 *     ?SetMonitorManager@TabletModeViewManagerProxy@@UEAAXPEAUIImmersiveMonitorManager@@@Z @ 0x180072000 (-SetMonitorManager@TabletModeViewManagerProxy@@UEAAXPEAUIImmersiveMonitorManager@@@Z.c)
 *     ?SetTouchpadSettingsManager@MultitaskingViewGestureHandler@@UEAAXPEAUITouchpadSettingsManager@@@Z @ 0x1800747E0 (-SetTouchpadSettingsManager@MultitaskingViewGestureHandler@@UEAAXPEAUITouchpadSettingsManager@@@.c)
 *     ?SetApplicationViewCollection@MultitaskingViewGestureHandler@@UEAAXPEAUIApplicationViewCollection@@@Z @ 0x1800747F0 (-SetApplicationViewCollection@MultitaskingViewGestureHandler@@UEAAXPEAUIApplicationViewCollectio.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewServiceProvider::SubscribeToServices(
        CMultitaskingViewServiceProvider *this,
        IServiceProvider *pServiceProvider)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService> *p_spMTVVisibilityService; // r14
  HRESULT v5; // eax
  unsigned int v6; // ebx
  HRESULT v7; // eax
  IMultitaskingViewManager *ptr; // rcx
  void (__fastcall *CreateMultitaskingView)(CAllUpViewService *, IAppLayoutItem *); // rax
  IMultitaskingViewHotKeyHandler *v10; // rcx
  void (__fastcall *Destroy)(IMultitaskingViewHotKeyHandler *); // rax
  MultitaskingViewGestureHandler *v12; // rcx
  void (__fastcall *SetMonitorManager)(IMultitaskingViewGestureHandler *, IImmersiveMonitorManager *); // rax
  MultitaskingViewGestureHandler *v14; // rcx
  void (__fastcall *SetApplicationViewCollection)(IMultitaskingViewGestureHandler *, IApplicationViewCollection *); // rax
  IVirtualDesktopWindowMoveManager *v16; // rdx
  IAllUpViewService *v17; // rcx
  void (__fastcall *v18)(IAllUpViewService *, IImmersiveMonitorManager *); // rax
  HRESULT v19; // eax
  MultitaskingViewGestureHandler *v20; // rcx
  void (__fastcall *SetTouchpadSettingsManager)(IMultitaskingViewGestureHandler *, ITouchpadSettingsManager *); // rax
  void *retaddr; // [rsp+48h] [rbp+18h]
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<ITouchpadSettingsManager> spTouchpadSettingsManager; // [rsp+58h] [rbp+28h] BYREF

  p_spMTVVisibilityService = &this->_spMTVVisibilityService;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spMTVVisibilityService);
  v5 = pServiceProvider->QueryService(
         pServiceProvider,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         (void **)p_spMTVVisibilityService);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x83u,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      v5);
  }
  else
  {
    spMonitorManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
    v7 = pServiceProvider->QueryService(
           pServiceProvider,
           (const _GUID *)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           (void **)&spMonitorManager);
    v6 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x87u,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        v7);
    }
    else
    {
      ptr = this->_spMTVManager.ptr_;
      CreateMultitaskingView = (void (__fastcall *)(CAllUpViewService *, IAppLayoutItem *))ptr->CreateMultitaskingView;
      if ( CreateMultitaskingView == CAllUpViewService::SetMonitorManager )
        CAllUpViewService::SetMonitorManager((CAllUpViewService *)ptr, (IAppLayoutItem *)spMonitorManager.ptr_);
      else
        CreateMultitaskingView((CAllUpViewService *)ptr, (IAppLayoutItem *)spMonitorManager.ptr_);
      v10 = this->_spMTVHotKeyHandler.ptr_;
      Destroy = v10->Destroy;
      if ( (char *)Destroy == (char *)MultitaskingViewGestureHandler::SetMonitorManager )
        MultitaskingViewGestureHandler::SetMonitorManager(
          (MultitaskingViewGestureHandler *)v10,
          (IAppLayoutItem *)spMonitorManager.ptr_);
      else
        ((void (__fastcall *)(IMultitaskingViewHotKeyHandler *, IImmersiveMonitorManager *))Destroy)(
          v10,
          spMonitorManager.ptr_);
      v12 = *(MultitaskingViewGestureHandler **)&this->_dwApartmentId;
      SetMonitorManager = v12->SetMonitorManager;
      if ( (char *)SetMonitorManager == (char *)MultitaskingViewGestureHandler::SetMonitorManager )
        MultitaskingViewGestureHandler::SetMonitorManager(v12, (IAppLayoutItem *)spMonitorManager.ptr_);
      else
        SetMonitorManager(v12, spMonitorManager.ptr_);
      v14 = *(MultitaskingViewGestureHandler **)&this->_dwApartmentId;
      SetApplicationViewCollection = v14->SetApplicationViewCollection;
      v16 = (IVirtualDesktopWindowMoveManager *)p_spMTVVisibilityService->ptr_;
      if ( (char *)SetApplicationViewCollection == (char *)MultitaskingViewGestureHandler::SetApplicationViewCollection )
        MultitaskingViewGestureHandler::SetApplicationViewCollection(v14, v16);
      else
        SetApplicationViewCollection(v14, (IApplicationViewCollection *)v16);
      v17 = this->_spAllUpViewService.ptr_;
      v18 = v17->SetMonitorManager;
      if ( (char *)v18 == (char *)TabletModeViewManagerProxy::SetMonitorManager )
        TabletModeViewManagerProxy::SetMonitorManager(
          (TabletModeViewManagerProxy *)v17,
          (IAppLayoutItem *)spMonitorManager.ptr_);
      else
        v18(v17, spMonitorManager.ptr_);
      spTouchpadSettingsManager.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<ITouchpadSettingsManager>::InternalRelease((Microsoft::WRL::ComPtr<ITouchpadGestureComponentSettingsManager> *)&spTouchpadSettingsManager);
      v19 = pServiceProvider->QueryService(
              pServiceProvider,
              (const _GUID *)&SID_TouchpadSettingsManager,
              &GUID_6cde4e33_661a_4801_8f97_e9ff66c2443a,
              (void **)&spTouchpadSettingsManager);
      v6 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x90u,
          "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
          v19);
      }
      else
      {
        v20 = *(MultitaskingViewGestureHandler **)&this->_dwApartmentId;
        SetTouchpadSettingsManager = v20->SetTouchpadSettingsManager;
        if ( (char *)SetTouchpadSettingsManager == (char *)MultitaskingViewGestureHandler::SetTouchpadSettingsManager )
          MultitaskingViewGestureHandler::SetTouchpadSettingsManager(v20, spTouchpadSettingsManager.ptr_);
        else
          SetTouchpadSettingsManager(v20, spTouchpadSettingsManager.ptr_);
        v6 = 0;
      }
      Microsoft::WRL::ComPtr<ITouchpadSettingsManager>::InternalRelease((Microsoft::WRL::ComPtr<ITouchpadGestureComponentSettingsManager> *)&spTouchpadSettingsManager);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
  }
  return v6;
}
