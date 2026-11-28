/*
 * XREFs of ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DC934
 * Callers:
 *     ?CreateMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DCCD0 (-CreateMultitaskingView@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@AEBU_GUID@@PEA.c)
 *     ?CreateMultitaskingViewWithFilter@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E8980 (-CreateMultitaskingViewWithFilter@CMultitaskingViewManager@@UEAAJW4MULTITASKING_VIEW_TYPES@@PEAU.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMultitaskingViewManager@@UIMultitaskingViewManagerInternal@@UIMultitaskingViewDismissCallback@@UIMultitaskingViewForegroundStaging@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMultitaskingViewManager@@UIMultitaskingViewManagerInternal@@UIMultitaskingViewDismissCallback@@UIMultitaskingViewForegroundStaging@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800523F8 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMultitaskingVi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_XamlAllUpView@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800983E8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_XamlAllUpView@@@wil@@CAX_NW4Reportin.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800ADB14 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?MultitaskingData_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveSettingsCache@@PEAUISnapServiceProvider@@PEAUIApplicationViewIconLoader@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BA490 (-MultitaskingData_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibil.c)
 *     ?VirtualDesktopThumbnailWindowFilter_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@PEAUITabletModeController@@PEAUIVirtualDesktopNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BA94C (-VirtualDesktopThumbnailWindowFilter_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@PEAU.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BB6C4 (-InternalRelease@-$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BB940 (-InternalRelease@-$ComPtr@UIMultitaskingData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DB6A0 (-InternalRelease@-$ComPtr@UIMultitaskingViewHost@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@V?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UIAltTabViewHostInternal@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DB740 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@V-$CMultit.c)
 *     ?_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@PEAPEAUIMultitaskingViewHost@@PEA_K@Z @ 0x1800DC754 (-_FindMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@W4FindMTVHostOptions@1@P.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UMULTITASKING_HOST_DATA@CMultitaskingViewManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UMULTITASKING_HOST_DATA@CMultitaskingViewManager@@@@V?$CSimpleArrayStandardCompareHelper@UMULTITASKING_HOST_DATA@CMultitaskingViewManager@@@@V?$CSimpleArrayStandardMergeHelper@UMULTITASKING_HOST_DATA@CMultitaskingViewManager@@@@@@QEAAJ_K0@Z @ 0x1800DD444 (-_EnsureCapacity@-$CTSimpleArray@UMULTITASKING_HOST_DATA@CMultitaskingViewManager@@$0PPPPPPPO@V-.c)
 *     ?CAltTabViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DF76C (-CAltTabViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800E47F0 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ??1CreateMultitaskingViewHost@MultitaskingViewTelemetry@@QEAA@XZ @ 0x1800E4AA8 (--1CreateMultitaskingViewHost@MultitaskingViewTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@CreateMultitaskingViewHost@MultitaskingViewTelemetry@@QEAAXW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800E4AD0 (-StartActivity@CreateMultitaskingViewHost@MultitaskingViewTelemetry@@QEAAXW4MULTITASKING_VIEW_TY.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_XamlAltTabView@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800E7054 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_XamlAltTabView@@@wil@@CAX_NW4Reporti.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_XamlSnapAssistView@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802E8D5C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_XamlSnapAssistView@@@wil@@CAX_NW4Rep.c)
 *     ?CAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUITabletModeController@@PEAUITabletModeViewManager@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIShellTargetingContractManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EB978 (-CAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@.c)
 *     ?CSnapAssistViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIImmersiveAppCrusher@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EF768 (-CSnapAssistViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInter.c)
 *     ?CPPIAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUITabletModeViewManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F1050 (-CPPIAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInterna.c)
 */

__int64 __fastcall CMultitaskingViewManager::_CreateMTVHost(
        CMultitaskingViewManager *this,
        unsigned int type,
        IApplicationViewCollection *pFilteredViews,
        const _GUID *riid,
        void **ppv)
{
  IApplicationViewCollection *ptr; // r14
  int v9; // eax
  const _GUID *v10; // r9
  HRESULT Instance; // eax
  HRESULT v12; // ebx
  HRESULT v13; // eax
  IApplicationViewSwitcher *v14; // rax
  wil::ReportingKind v15; // edx
  bool v16; // cl
  unsigned __int64 v17; // r8
  unsigned int v18; // esi
  CCoSimpleArray<CMultitaskingViewManager::MULTITASKING_HOST_DATA,4294967294,CSimpleArrayStandardCompareHelper<CMultitaskingViewManager::MULTITASKING_HOST_DATA> > *p_rgMTVHosts; // rdi
  unsigned __int64 celem; // rdx
  Microsoft::WRL::ComPtr<IAppLayoutItem> *v21; // rbx
  HRESULT (__fastcall *QueryInterface)(IUnknown *, const _GUID *const, void **); // rax
  int Interface; // eax
  unsigned int v25; // edx
  HRESULT v26; // eax
  unsigned int v27; // edx
  unsigned int v28; // esi
  unsigned int v29; // esi
  int v30; // eax
  HRESULT v31; // r9d
  unsigned int v32; // edx
  int v33; // eax
  int v34; // eax
  void **pDesktopManager; // [rsp+20h] [rbp-E0h]
  IImmersiveSettingsCache *pSettingsCache; // [rsp+30h] [rbp-D0h]
  IApplicationViewIconLoader *pIconLoader; // [rsp+40h] [rbp-C0h]
  void **pMTVData; // [rsp+48h] [rbp-B8h]
  CMultitaskingViewManager::MULTITASKING_HOST_DATA hostData; // [rsp+60h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewManagerInternal> spMTVManagerInternal; // [rsp+70h] [rbp-90h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService> spFilteredViewNotifications; // [rsp+78h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter> spVirtualDesktopThumbnailWindowFilter; // [rsp+80h] [rbp-80h] BYREF
  XamlViewHostInitializeArgs initArgs; // [rsp+90h] [rbp-70h]
  MultitaskingViewTelemetry::CreateMultitaskingViewHost activity; // [rsp+F0h] [rbp-10h] BYREF
  void *retaddr; // [rsp+278h] [rbp+178h]

  ptr = pFilteredViews;
  *ppv = 0LL;
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "CreateMultitaskingViewHost",
    (bool)pFilteredViews);
  activity.__vftable = (MultitaskingViewTelemetry::CreateMultitaskingViewHost_vtbl *)MultitaskingViewTelemetry::CreateMultitaskingViewHost::`vftable';
  MultitaskingViewTelemetry::CreateMultitaskingViewHost::StartActivity(&activity, (MULTITASKING_VIEW_TYPES)type);
  if ( type > 8 || (v9 = 278, !_bittest(&v9, type)) )
  {
    v12 = -2147024809;
    v25 = 249;
    goto LABEL_51;
  }
  if ( (int)CMultitaskingViewManager::_FindMTVHost(this, (MULTITASKING_VIEW_TYPES)type, Normal, 0LL, 0LL) >= 0 )
  {
    v12 = -2147483635;
    v25 = 254;
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
      v12);
    goto LABEL_24;
  }
  spVirtualDesktopThumbnailWindowFilter.ptr_ = 0LL;
  if ( this->_spVDManager.ptr_ )
  {
    Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter>::InternalRelease(&spVirtualDesktopThumbnailWindowFilter);
    Instance = VirtualDesktopThumbnailWindowFilter_CreateInstance(
                 this->_spVDManager.ptr_,
                 this->_spTabletModeController.ptr_,
                 this->_spVDNotifications.ptr_,
                 v10,
                 (void **)&spVirtualDesktopThumbnailWindowFilter.ptr_);
    v12 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x108u,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
        Instance);
      goto LABEL_23;
    }
  }
  hostData = 0LL;
  if ( ptr )
  {
    spFilteredViewNotifications.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spFilteredViewNotifications);
    v26 = ptr->QueryInterface(
            ptr,
            &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
            (void **)&spFilteredViewNotifications.ptr_);
    v12 = v26;
    if ( v26 >= 0 )
    {
      Microsoft::WRL::ComPtr<IMultitaskingData>::InternalRelease(&hostData.spMTVData);
      v26 = MultitaskingData_CreateInstance(
              ptr,
              spFilteredViewNotifications.ptr_,
              spVirtualDesktopThumbnailWindowFilter.ptr_,
              this->_spVDManager.ptr_,
              this->_spVDPinnedApps.ptr_,
              this->_spVDNotifications.ptr_,
              this->_spSettingsCache.ptr_,
              this->_spSnapServiceProvider.ptr_,
              this->_spIconLoader.ptr_,
              (const _GUID *)pMTVData,
              (void **)&hostData.spMTVData.ptr_);
      v12 = v26;
      if ( v26 >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spFilteredViewNotifications);
        goto LABEL_8;
      }
      v27 = 282;
    }
    else
    {
      v27 = 272;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v27,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
      v26);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spFilteredViewNotifications);
    goto LABEL_22;
  }
  Microsoft::WRL::ComPtr<IMultitaskingData>::InternalRelease(&hostData.spMTVData);
  v13 = MultitaskingData_CreateInstance(
          this->_spViewCollection.ptr_,
          this->_spViewNotifications.ptr_,
          spVirtualDesktopThumbnailWindowFilter.ptr_,
          this->_spVDManager.ptr_,
          this->_spVDPinnedApps.ptr_,
          this->_spVDNotifications.ptr_,
          this->_spSettingsCache.ptr_,
          this->_spSnapServiceProvider.ptr_,
          this->_spIconLoader.ptr_,
          (const _GUID *)pMTVData,
          (void **)&hostData.spMTVData.ptr_);
  v12 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x127u,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
      v13);
    goto LABEL_22;
  }
LABEL_8:
  initArgs.serviceProvider = this->_spMTVServiceProvider.ptr_;
  initArgs.viewManager = this;
  if ( !ptr )
    ptr = this->_spViewCollection.ptr_;
  v14 = this->_spViewSwitcher.ptr_;
  spMTVManagerInternal.ptr_ = 0LL;
  initArgs.viewSwitcher = v14;
  initArgs.appCrusher = this->_spAppCrusher.ptr_;
  initArgs.xamlExplorerHost = this->_spXamlExplorerHost.ptr_;
  initArgs.mtvVisibilityService = this->_spMTVVisibilityService.ptr_;
  initArgs.monitorManager = this->_spMonitorManager.ptr_;
  initArgs.iconLoader = this->_spIconLoader.ptr_;
  initArgs.snapServiceProvider = this->_spSnapServiceProvider.ptr_;
  initArgs.virtualDesktopDataSource = this->_spVirtualDesktopDataSource.ptr_;
  initArgs.virtualDesktopController = this->_spVirtualDesktopController.ptr_;
  initArgs.viewCollection = ptr;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMTVManagerInternal);
  Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMultitaskingViewManager,IMultitaskingViewManagerInternal,IMultitaskingViewDismissCallback,IMultitaskingViewForegroundStaging>>(
    this,
    &GUID_4026878b_100e_4920_8bc7_baeed683a086,
    (void **)&spMTVManagerInternal.ptr_);
  v18 = type - 1;
  if ( v18 )
  {
    v28 = v18 - 1;
    if ( v28 )
    {
      v29 = v28 - 2;
      if ( v29 )
      {
        if ( v29 != 4 )
          goto LABEL_14;
        Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&hostData.spMTVHost);
        v30 = CPPIAllUpViewHost_CreateInstance(
                hostData.spMTVData.ptr_,
                spMTVManagerInternal.ptr_,
                this->_spViewSwitcher.ptr_,
                this->_spAppCrusher.ptr_,
                this->_spMTVVisibilityService.ptr_,
                this->_spTabletModeViewManager.ptr_,
                (const _GUID *)pSettingsCache,
                (void **)&hostData.spMTVHost.ptr_);
        v12 = v30;
        if ( v30 >= 0 )
          goto LABEL_14;
        v31 = v30;
        v32 = 394;
      }
      else
      {
        wil::Feature<__WilFeatureTraits_Feature_XamlSnapAssistView>::ReportUsageToService(v16, v15, v17);
        Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&hostData.spMTVHost);
        v33 = CSnapAssistViewHost_CreateInstance(
                hostData.spMTVData.ptr_,
                spMTVManagerInternal.ptr_,
                this->_spMTVVisibilityService.ptr_,
                this->_spAppCrusher.ptr_,
                (const _GUID *)pDesktopManager,
                (void **)&hostData.spMTVHost.ptr_);
        v12 = v33;
        if ( v33 >= 0 )
          goto LABEL_14;
        v31 = v33;
        v32 = 383;
      }
    }
    else
    {
      wil::Feature<__WilFeatureTraits_Feature_XamlAllUpView>::ReportUsageToService(v16, v15, v17);
      Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&hostData.spMTVHost);
      v34 = CAllUpViewHost_CreateInstance(
              hostData.spMTVData.ptr_,
              spMTVManagerInternal.ptr_,
              this->_spViewSwitcher.ptr_,
              this->_spAppCrusher.ptr_,
              this->_spTabletModeController.ptr_,
              this->_spTabletModeViewManager.ptr_,
              this->_spMTVVisibilityService.ptr_,
              this->_spShellTargetingContractManager.ptr_,
              (const _GUID *)pIconLoader,
              (void **)&hostData.spMTVHost.ptr_);
      v12 = v34;
      if ( v34 >= 0 )
        goto LABEL_14;
      v31 = v34;
      v32 = 364;
    }
LABEL_49:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v32,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewmanager.cpp",
      v31);
    goto LABEL_21;
  }
  wil::Feature<__WilFeatureTraits_Feature_XamlAltTabView>::ReportUsageToService(v16, v15, v17);
  Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&hostData.spMTVHost);
  v12 = CAltTabViewHost_CreateInstance(
          hostData.spMTVData.ptr_,
          spMTVManagerInternal.ptr_,
          this->_spViewSwitcher.ptr_,
          this->_spAppCrusher.ptr_,
          this->_spMTVVisibilityService.ptr_,
          this->_spMTVGestureState.ptr_,
          (const _GUID *)pSettingsCache,
          (void **)&hostData.spMTVHost.ptr_);
  if ( v12 == -2147019873 )
    wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &activity,
      0);
  if ( v12 < 0 )
  {
    v32 = 341;
LABEL_48:
    v31 = v12;
    goto LABEL_49;
  }
LABEL_14:
  p_rgMTVHosts = &this->_rgMTVHosts;
  celem = p_rgMTVHosts->_celem;
  if ( celem != p_rgMTVHosts->_celemCapacity
    || CTSimpleArray<CMultitaskingViewManager::MULTITASKING_HOST_DATA,4294967294,CTPolicyCoTaskMem<CMultitaskingViewManager::MULTITASKING_HOST_DATA>,CSimpleArrayStandardCompareHelper<CMultitaskingViewManager::MULTITASKING_HOST_DATA>,CSimpleArrayStandardMergeHelper<CMultitaskingViewManager::MULTITASKING_HOST_DATA>>::_EnsureCapacity(
         p_rgMTVHosts,
         celem + 1,
         v17) >= 0 )
  {
    v21 = (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&p_rgMTVHosts->_parray[p_rgMTVHosts->_celem++];
    if ( v21 )
    {
      v21->ptr_ = (IAppLayoutItem *)hostData.spMTVHost.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v21);
      v21[1].ptr_ = (IAppLayoutItem *)hostData.spMTVData.ptr_;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v21 + 1);
    }
  }
  QueryInterface = hostData.spMTVHost.ptr_->QueryInterface;
  if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewHostBase<IAltTabViewHost>,IAltTabViewHostInternal>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewHostBase<IAltTabViewHost>,IAltTabViewHostInternal>::QueryInterface(
                  (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewHostBase<IAltTabViewHost>,IAltTabViewHostInternal> *)hostData.spMTVHost.ptr_,
                  riid,
                  ppv);
  else
    Interface = QueryInterface(hostData.spMTVHost.ptr_, riid, ppv);
  v12 = Interface;
  if ( Interface < 0 )
  {
    v32 = 400;
    goto LABEL_48;
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &activity,
    0);
  v12 = 0;
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spMTVManagerInternal);
LABEL_22:
  Microsoft::WRL::ComPtr<IMultitaskingData>::InternalRelease(&hostData.spMTVData);
  Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(&hostData.spMTVHost);
LABEL_23:
  Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter>::InternalRelease(&spVirtualDesktopThumbnailWindowFilter);
LABEL_24:
  MultitaskingViewTelemetry::CreateMultitaskingViewHost::~CreateMultitaskingViewHost(&activity);
  return (unsigned int)v12;
}
