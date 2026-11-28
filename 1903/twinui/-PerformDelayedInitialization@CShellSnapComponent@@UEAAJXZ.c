/*
 * XREFs of ?PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ @ 0x180031B70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@PEAUIInputTracker@@AEBU_GUID@@PEAPEAX@Z @ 0x180031FD8 (-SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEA.c)
 *     ?InputTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18003208C (-InputTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UISnapAssistControllerPrivate@@@?$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISnapAssistControllerPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x18005BFB8 (--$As@UISnapAssistControllerPrivate@@@-$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellSnapComponent::PerformDelayedInitialization(CShellSnapComponent *this)
{
  int Service; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  int v5; // eax
  int Instance; // eax
  IInputTracker **p_spMultitaskingViewServiceProvider; // rsi
  IMultitaskingViewServiceProvider *ptr; // rcx
  HRESULT v9; // eax
  IInputTracker *v10; // rcx
  IImmersiveMonitorManager *v11; // rcx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  const _GUID *v16; // [rsp+38h] [rbp-51h]
  Microsoft::WRL::ComPtr<ISnapAssistControllerPrivate> spSnapAssistControllerPrivate; // [rsp+50h] [rbp-39h] BYREF
  SnapServiceProviderInitParams snapServiceInitParams; // [rsp+58h] [rbp-31h] BYREF
  SnapAssistControllerInitParams initParams; // [rsp+70h] [rbp-19h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+5Fh]
  Microsoft::WRL::ComPtr<IPriviledgedPositioner> spPriviledgedPositioner; // [rsp+F0h] [rbp+67h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService> spViewNotificationService; // [rsp+F8h] [rbp+6Fh] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal> spVirtualDesktopManager; // [rsp+100h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<IRequestTrustedComponentForegroundControlInitialization> spRequestForegroundControlInitialization; // [rsp+108h] [rbp+7Fh] BYREF

  spRequestForegroundControlInitialization.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRequestForegroundControlInitialization);
  Service = IUnknown_QueryService(
              *(IUnknown **)&this[-1]._dwTaskContext,
              &IID_IRequestTrustedComponentForegroundControlInitialization,
              &GUID_2a239388_fc85_4077_981e_9e4205cf9451,
              (void **)&spRequestForegroundControlInitialization.ptr_);
  v3 = Service;
  if ( Service < 0 )
  {
    v13 = 157;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      Service);
    goto LABEL_20;
  }
  Service = spRequestForegroundControlInitialization.ptr_->InitializeTrustedComponentForegroundControl(
              spRequestForegroundControlInitialization.ptr_,
              &CLSID_ShellSnapComponent);
  v3 = Service;
  if ( Service < 0 )
  {
    v13 = 161;
    goto LABEL_24;
  }
  Service = this->_spTabletModeController.ptr_->GetMode(
              this->_spTabletModeController.ptr_,
              (_TABLETMODESTATE *)((unsigned __int64)&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents> > & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].m_windowSnappingListeners._rgspCallbacks._parrayT >> 64)));
  v3 = Service;
  if ( Service < 0 )
  {
    v13 = 164;
    goto LABEL_24;
  }
  spPriviledgedPositioner.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spPriviledgedPositioner);
  v4 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IGITCookieObject> **, GUID *, Microsoft::WRL::ComPtr<IPriviledgedPositioner> *))this[-1].m_windowSnappingListeners._rgspCallbacks._parrayT->ptr_)(
         &this[-1].m_windowSnappingListeners._rgspCallbacks._parrayT,
         &GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6,
         &spPriviledgedPositioner);
  v3 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0xA7u, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v4);
    goto LABEL_19;
  }
  spVirtualDesktopManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spVirtualDesktopManager);
  v5 = IUnknown_QueryService(
         *(IUnknown **)&this[-1]._dwTaskContext,
         (const GUID *const)&SID_VirtualDesktopManager,
         &GUID_f31574d6_b682_4cdc_bd56_1827860abec6,
         (void **)&spVirtualDesktopManager.ptr_);
  v3 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0xAAu, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v5);
    goto LABEL_18;
  }
  spViewNotificationService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spViewNotificationService);
  Instance = IUnknown_QueryService(
               *(IUnknown **)&this[-1]._dwTaskContext,
               &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
               &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
               (void **)&spViewNotificationService.ptr_);
  v3 = Instance;
  if ( Instance < 0 )
  {
    v14 = 173;
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      Instance);
    goto LABEL_17;
  }
  p_spMultitaskingViewServiceProvider = (IInputTracker **)&this->_spMultitaskingViewServiceProvider;
  ptr = this->_spMultitaskingViewServiceProvider.ptr_;
  if ( ptr )
  {
    *p_spMultitaskingViewServiceProvider = 0LL;
    ptr->Release(ptr);
  }
  Instance = InputTracker_CreateInstance((const _GUID *)ptr, (void **)&this->_spMultitaskingViewServiceProvider.ptr_);
  v3 = Instance;
  if ( Instance < 0 )
  {
    v14 = 175;
    goto LABEL_29;
  }
  spSnapAssistControllerPrivate.ptr_ = 0LL;
  v9 = Microsoft::WRL::ComPtr<ISnapAssistController>::As<ISnapAssistControllerPrivate>(
         (Microsoft::WRL::ComPtr<ISnapAssistController> *)&this->_spViewCollection,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ISnapAssistControllerPrivate> >)&spSnapAssistControllerPrivate);
  v3 = v9;
  if ( v9 < 0 )
  {
    v15 = 178;
  }
  else
  {
    initParams.pMultitaskingViewServiceProvider = (IMultitaskingViewServiceProvider *)this->_spWindowModel.ptr_;
    initParams.pMonitorManager = (IImmersiveMonitorManager *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPriviledgedPositioner,IWindowManagementArrangementEvents>::IPriviledgedPositioner::IUnknown::__vftable;
    initParams.pAppViewCollection = (IApplicationViewCollection *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementArrangementEvents>::IWindowManagementArrangementEvents::IUnknown::__vftable;
    initParams.pAppViewEvents = spViewNotificationService.ptr_;
    initParams.pPriviledgedPositioner = spPriviledgedPositioner.ptr_;
    initParams.pVirtualDesktopManager = spVirtualDesktopManager.ptr_;
    initParams.pSettingsCache = (IImmersiveSettingsCache *)this->_spHotkeyHandler.ptr_;
    initParams.pInputTracker = *p_spMultitaskingViewServiceProvider;
    initParams.pTabletModePositionerManager = (ITabletModePositionerManager *)this->_spSettingsCache.ptr_;
    initParams.pTabletModeController = (ITabletModeController *)this->_spSnapAssistController.ptr_;
    v9 = spSnapAssistControllerPrivate.ptr_->Initialize(spSnapAssistControllerPrivate.ptr_, &initParams);
    v3 = v9;
    if ( v9 < 0 )
    {
      v15 = 192;
    }
    else
    {
      v10 = this->_spInputTracker.ptr_;
      snapServiceInitParams.viewCollection = (IApplicationViewCollection *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementArrangementEvents>::IWindowManagementArrangementEvents::IUnknown::__vftable;
      snapServiceInitParams.monitorManager = (IImmersiveMonitorManager *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPriviledgedPositioner,IWindowManagementArrangementEvents>::IPriviledgedPositioner::IUnknown::__vftable;
      v9 = ((__int64 (__fastcall *)(IInputTracker *, SnapServiceProviderInitParams *))v10->CommitTrackedInputTypeForApplication)(
             v10,
             &snapServiceInitParams);
      v3 = v9;
      if ( v9 < 0 )
      {
        v15 = 199;
      }
      else
      {
        v11 = this->_spMonManager.ptr_;
        if ( v11 )
        {
          this->_spMonManager.ptr_ = 0LL;
          v11->Release(v11);
        }
        v9 = SnapHotkeyHandler_CreateInstance(
               spPriviledgedPositioner.ptr_,
               (ISnapAssistController *)this->_spViewCollection.ptr_,
               (IImmersiveMonitorManager *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPriviledgedPositioner,IWindowManagementArrangementEvents>::IPriviledgedPositioner::IUnknown::__vftable,
               (IApplicationViewCollection *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents> >::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementArrangementEvents>::IWindowManagementArrangementEvents::IUnknown::__vftable,
               (IImmersiveSettingsCache *)this->_spHotkeyHandler.ptr_,
               (ITabletModeController *)this->_spSnapAssistController.ptr_,
               *p_spMultitaskingViewServiceProvider,
               v16,
               (void **)&this->_spMonManager.ptr_);
        v3 = v9;
        if ( v9 >= 0 )
          goto LABEL_16;
        v15 = 208;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(retaddr, v15, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v9);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSnapAssistControllerPrivate);
LABEL_17:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spViewNotificationService);
LABEL_18:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spVirtualDesktopManager);
LABEL_19:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spPriviledgedPositioner);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRequestForegroundControlInitialization);
  return v3;
}
