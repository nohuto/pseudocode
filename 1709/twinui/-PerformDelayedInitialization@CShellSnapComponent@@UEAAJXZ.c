/*
 * XREFs of ?PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ @ 0x180075A50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterArrangement@WindowManagementEvents@@UEAAJPEAUIWindowManagementArrangementEvents@@@Z @ 0x180056590 (-RegisterArrangement@WindowManagementEvents@@UEAAJPEAUIWindowManagementArrangementEvents@@@Z.c)
 *     ??$As@UISnapAssistControllerPrivate@@@?$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISnapAssistControllerPrivate@@@WRL@Microsoft@@@Details@12@@Z @ 0x18007089C (--$As@UISnapAssistControllerPrivate@@@-$ComPtr@UISnapAssistController@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ?Initialize@CSnapAssistControllerBase@@UEAAJAEBUSnapAssistControllerInitParams@@@Z @ 0x180070AD0 (-Initialize@CSnapAssistControllerBase@@UEAAJAEBUSnapAssistControllerInitParams@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x180071DEC (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIInitializeTrustedComponentForegroundControl@@UISnapComponent@@UIPriviledgedPositioner@@UIWindowManagementArrangementEvents@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180072CA0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180072CA0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@SnapServiceProvider@@UEAAJAEBUSnapServiceProviderInitParams@@@Z @ 0x180084820 (-Initialize@SnapServiceProvider@@UEAAJAEBUSnapServiceProviderInitParams@@@Z.c)
 *     ?SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEAUIImmersiveMonitorManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUITabletModeController@@PEAUIInputTracker@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A9794 (-SnapHotkeyHandler_CreateInstance@@YAJPEAUIPriviledgedPositioner@@PEAUISnapAssistController@@PEA.c)
 *     ?InputTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A9934 (-InputTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellSnapComponent::PerformDelayedInitialization(CShellSnapComponent *this)
{
  HRESULT Service; // eax
  unsigned int v3; // ebx
  int v4; // eax
  IWindowManagementArrangementEvents *v5; // rdx
  ITabletModeController *ptr; // rcx
  __int64 (__fastcall *GetMode)(WindowManagementEvents *, IWindowManagementArrangementEvents *); // rax
  int v8; // eax
  ITabletModePositionerManager_vtbl *v9; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents> *v10; // rcx
  HRESULT Interface; // eax
  int v12; // eax
  int Instance; // eax
  IInputTracker **p_spMultitaskingViewServiceProvider; // rsi
  IMultitaskingViewServiceProvider *v15; // rcx
  int v16; // eax
  HRESULT (__fastcall *Initialize)(ISnapAssistControllerPrivate *, const SnapAssistControllerInitParams *); // rax
  int v18; // eax
  IInputTracker *v19; // rcx
  void (__fastcall *CommitTrackedInputTypeForApplication)(IInputTracker *, IApplicationView *); // rax
  int v21; // eax
  IImmersiveMonitorManager *v22; // rcx
  HRESULT v23; // eax
  HRESULT v25; // r9d
  unsigned int v26; // edx
  unsigned int v27; // edx
  HRESULT v28; // r9d
  unsigned int v29; // edx
  const _GUID *v30; // [rsp+38h] [rbp-51h]
  Microsoft::WRL::ComPtr<ISnapAssistControllerPrivate> spSnapAssistControllerPrivate; // [rsp+50h] [rbp-39h] BYREF
  SnapServiceProviderInitParams snapServiceInitParams; // [rsp+58h] [rbp-31h] BYREF
  SnapAssistControllerInitParams initParams; // [rsp+70h] [rbp-19h] BYREF
  void *retaddr; // [rsp+E8h] [rbp+5Fh]
  Microsoft::WRL::ComPtr<IPriviledgedPositioner> spPriviledgedPositioner; // [rsp+F0h] [rbp+67h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService> spViewNotificationService; // [rsp+F8h] [rbp+6Fh] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal> spVirtualDesktopManager; // [rsp+100h] [rbp+77h] BYREF
  Microsoft::WRL::ComPtr<IRequestTrustedComponentForegroundControlInitialization> spRequestForegroundControlInitialization; // [rsp+108h] [rbp+7Fh] BYREF

  spRequestForegroundControlInitialization.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRequestForegroundControlInitialization);
  Service = IUnknown_QueryService(
              this[-1]._spSnapServiceProvider.ptr_,
              &IID_IRequestTrustedComponentForegroundControlInitialization,
              &GUID_2a239388_fc85_4077_981e_9e4205cf9451,
              (void **)&spRequestForegroundControlInitialization.ptr_);
  v3 = Service;
  if ( Service < 0 )
  {
    v25 = Service;
    v26 = 151;
LABEL_34:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v26,
      "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      v25);
    goto LABEL_29;
  }
  v4 = spRequestForegroundControlInitialization.ptr_->InitializeTrustedComponentForegroundControl(
         spRequestForegroundControlInitialization.ptr_,
         &CLSID_ShellSnapComponent);
  v3 = v4;
  if ( v4 < 0 )
  {
    v25 = v4;
    v26 = 155;
    goto LABEL_34;
  }
  v5 = (IWindowManagementArrangementEvents *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._spTabletModePositionerManager >> 64));
  ptr = this->_spTabletModeController.ptr_;
  GetMode = (__int64 (__fastcall *)(WindowManagementEvents *, IWindowManagementArrangementEvents *))ptr->GetMode;
  if ( GetMode == WindowManagementEvents::RegisterArrangement )
    v8 = WindowManagementEvents::RegisterArrangement((WindowManagementEvents *)ptr, v5);
  else
    v8 = GetMode((WindowManagementEvents *)ptr, v5);
  v3 = v8;
  if ( v8 < 0 )
  {
    v25 = v8;
    v26 = 158;
    goto LABEL_34;
  }
  spPriviledgedPositioner.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spPriviledgedPositioner);
  v9 = this[-1]._spTabletModePositionerManager.ptr_->__vftable;
  v10 = (CShellSnapComponent *)((char *)this - 24);
  if ( v9 == (ITabletModePositionerManager_vtbl *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::QueryInterface(
                  v10,
                  &GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6,
                  (void **)&spPriviledgedPositioner.ptr_);
  else
    Interface = ((__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents> *, GUID *, Microsoft::WRL::ComPtr<IPriviledgedPositioner> *))v9)(
                  v10,
                  &GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6,
                  &spPriviledgedPositioner);
  v3 = Interface;
  if ( Interface < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xA1u,
      "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      Interface);
    goto LABEL_28;
  }
  spVirtualDesktopManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease(&spVirtualDesktopManager);
  v12 = IUnknown_QueryService(
          this[-1]._spSnapServiceProvider.ptr_,
          (const GUID *const)&SID_VirtualDesktopManager,
          &GUID_f31574d6_b682_4cdc_bd56_1827860abec6,
          (void **)&spVirtualDesktopManager.ptr_);
  v3 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xA4u,
      "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      v12);
    goto LABEL_27;
  }
  spViewNotificationService.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spViewNotificationService);
  Instance = IUnknown_QueryService(
               this[-1]._spSnapServiceProvider.ptr_,
               &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
               &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
               (void **)&spViewNotificationService.ptr_);
  v3 = Instance;
  if ( Instance < 0 )
  {
    v27 = 167;
LABEL_40:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v27,
      "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      Instance);
    goto LABEL_26;
  }
  p_spMultitaskingViewServiceProvider = (IInputTracker **)&this->_spMultitaskingViewServiceProvider;
  v15 = this->_spMultitaskingViewServiceProvider.ptr_;
  if ( v15 )
  {
    *p_spMultitaskingViewServiceProvider = 0LL;
    v15->Release(v15);
  }
  Instance = InputTracker_CreateInstance((const _GUID *)v15, (void **)&this->_spMultitaskingViewServiceProvider.ptr_);
  v3 = Instance;
  if ( Instance < 0 )
  {
    v27 = 169;
    goto LABEL_40;
  }
  spSnapAssistControllerPrivate.ptr_ = 0LL;
  v16 = Microsoft::WRL::ComPtr<ISnapAssistController>::As<ISnapAssistControllerPrivate>(
          (Microsoft::WRL::ComPtr<ISnapAssistController> *)&this->_spViewCollection,
          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ISnapAssistControllerPrivate> >)&spSnapAssistControllerPrivate);
  v3 = v16;
  if ( v16 < 0 )
  {
    v28 = v16;
    v29 = 172;
  }
  else
  {
    initParams.pMultitaskingViewServiceProvider = (IMultitaskingViewServiceProvider *)this->_spWindowModel.ptr_;
    initParams.pMonitorManager = (IImmersiveMonitorManager *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPriviledgedPositioner,IWindowManagementArrangementEvents>::IPriviledgedPositioner::IUnknown::__vftable;
    initParams.pAppViewCollection = (IApplicationViewCollection *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementArrangementEvents>::IWindowManagementArrangementEvents::IUnknown::__vftable;
    initParams.pAppViewEvents = spViewNotificationService.ptr_;
    initParams.pPriviledgedPositioner = spPriviledgedPositioner.ptr_;
    initParams.pVirtualDesktopManager = spVirtualDesktopManager.ptr_;
    initParams.pSettingsCache = (IImmersiveSettingsCache *)this->_spHotkeyHandler.ptr_;
    initParams.pInputTracker = *p_spMultitaskingViewServiceProvider;
    initParams.pTabletModePositionerManager = (ITabletModePositionerManager *)this->_spSettingsCache.ptr_;
    initParams.pTabletModeController = (ITabletModeController *)this->_spSnapAssistController.ptr_;
    Initialize = spSnapAssistControllerPrivate.ptr_->Initialize;
    if ( (char *)Initialize == (char *)CSnapAssistControllerBase::Initialize )
      v18 = CSnapAssistControllerBase::Initialize(
              (CSnapAssistControllerBase *)spSnapAssistControllerPrivate.ptr_,
              &initParams);
    else
      v18 = Initialize(spSnapAssistControllerPrivate.ptr_, &initParams);
    v3 = v18;
    if ( v18 < 0 )
    {
      v29 = 186;
    }
    else
    {
      v19 = this->_spInputTracker.ptr_;
      snapServiceInitParams.viewCollection = (IApplicationViewCollection *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementArrangementEvents>::IWindowManagementArrangementEvents::IUnknown::__vftable;
      snapServiceInitParams.monitorManager = (IImmersiveMonitorManager *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPriviledgedPositioner,IWindowManagementArrangementEvents>::IPriviledgedPositioner::IUnknown::__vftable;
      CommitTrackedInputTypeForApplication = v19->CommitTrackedInputTypeForApplication;
      if ( (char *)CommitTrackedInputTypeForApplication == (char *)SnapServiceProvider::Initialize )
        v21 = SnapServiceProvider::Initialize((SnapServiceProvider *)v19, &snapServiceInitParams);
      else
        v21 = ((__int64 (__fastcall *)(IInputTracker *, SnapServiceProviderInitParams *))CommitTrackedInputTypeForApplication)(
                v19,
                &snapServiceInitParams);
      v3 = v21;
      if ( v21 >= 0 )
      {
        v22 = this->_spMonManager.ptr_;
        if ( v22 )
        {
          this->_spMonManager.ptr_ = 0LL;
          v22->Release(v22);
        }
        v23 = SnapHotkeyHandler_CreateInstance(
                spPriviledgedPositioner.ptr_,
                (ISnapAssistController *)this->_spViewCollection.ptr_,
                (IImmersiveMonitorManager *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPriviledgedPositioner,IWindowManagementArrangementEvents>::IPriviledgedPositioner::IUnknown::__vftable,
                (IApplicationViewCollection *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowManagementArrangementEvents>::IWindowManagementArrangementEvents::IUnknown::__vftable,
                (IImmersiveSettingsCache *)this->_spHotkeyHandler.ptr_,
                (ITabletModeController *)this->_spSnapAssistController.ptr_,
                *p_spMultitaskingViewServiceProvider,
                v30,
                (void **)&this->_spMonManager.ptr_);
        v3 = v23;
        if ( v23 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0xCAu,
            "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
            v23);
        goto LABEL_25;
      }
      v29 = 193;
    }
    v28 = v3;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v29,
    "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    v28);
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSnapAssistControllerPrivate);
LABEL_26:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spViewNotificationService);
LABEL_27:
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease(&spVirtualDesktopManager);
LABEL_28:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spPriviledgedPositioner);
LABEL_29:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spRequestForegroundControlInitialization);
  return v3;
}
