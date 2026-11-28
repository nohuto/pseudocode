/*
 * XREFs of ?s_CreateMTVManager@CMultitaskingViewServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z @ 0x180097B48
 * Callers:
 *     ?s_RunMTVThread@CMultitaskingViewServiceProvider@@CAKPEAX@Z @ 0x1800986C0 (-s_RunMTVThread@CMultitaskingViewServiceProvider@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x180020FF0 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18003F034 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180052398 (-InternalRelease@-$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@IEAAKXZ @ 0x18006AF3C (-InternalRelease@-$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x180071DEC (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewGestureState@@@WRL@Microsoft@@IEAAKXZ @ 0x180098124 (-InternalRelease@-$ComPtr@UIMultitaskingViewGestureState@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_XamlExplorerHost@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800982DC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_XamlExplorerHost@@@wil@@CAX_NW4Repor.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_XamlAllUpView@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800983E8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_XamlAllUpView@@@wil@@CAX_NW4Reportin.c)
 *     ?CMultitaskingViewManager_CreateInstance@@YAJPEAUIMultitaskingViewServiceProvider@@PEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIApplicationViewSwitcher@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUITabletModeController@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@PEAUIImmersiveSettingsCache@@PEAUITabletModeViewManager@@PEAUIShellTargetingContractManager@@PEAUISnapServiceProvider@@PEAUIApplicationViewIconLoader@@PEAUIInspectable@@PEAUIInspectable@@PEAUIImmersiveMonitorManager@@PEAUIXamlExplorerHost@@AEBU_GUID@@PEAPEAX@Z @ 0x1800984F4 (-CMultitaskingViewManager_CreateInstance@@YAJPEAUIMultitaskingViewServiceProvider@@PEAUIApplicat.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewServiceProvider::s_CreateMTVManager(
        CMultitaskingViewServiceProvider::INIT_THREAD_DATA *pInitThreadData)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  HRESULT v4; // eax
  HRESULT v5; // eax
  HRESULT v6; // eax
  HRESULT v7; // eax
  HRESULT v8; // eax
  HRESULT v9; // eax
  HRESULT v10; // eax
  HRESULT v11; // eax
  HRESULT v12; // eax
  HRESULT v13; // eax
  HRESULT v14; // eax
  HRESULT v15; // eax
  HRESULT v16; // eax
  HRESULT v17; // eax
  HRESULT v18; // eax
  HRESULT v19; // eax
  wil::ReportingKind v20; // edx
  bool v21; // cl
  unsigned __int64 v22; // r8
  wil::ReportingKind v23; // edx
  bool v24; // cl
  unsigned __int64 v25; // r8
  HRESULT Instance; // eax
  HRESULT v27; // eax
  IXamlExplorerHost *ptr; // rcx
  const _GUID *v30; // [rsp+A0h] [rbp-90h]
  Microsoft::WRL::ComPtr<ISnapServiceProvider> spSnapServiceProvider; // [rsp+B0h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<IShellTargetingContractManager> spShellTargetingContractManager; // [rsp+B8h] [rbp-78h] BYREF
  Microsoft::WRL::ComPtr<ITabletModeViewManager> spTabletModeViewManager; // [rsp+C0h] [rbp-70h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveSettingsCache> spSettingsCache; // [rsp+C8h] [rbp-68h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewGestureState> spMTVGestureState; // [rsp+D0h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityServiceInternal> spMTVVisibilityService; // [rsp+D8h] [rbp-58h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveAppCrusher> spAppCrusher; // [rsp+E0h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService> spVDNotifications; // [rsp+E8h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<ITabletModeController> spTabletModeController; // [rsp+F0h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopPinnedApps> spVDPinnedApps; // [rsp+F8h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal> spVDManager; // [rsp+100h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewSwitcher> spViewSwitcher; // [rsp+108h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService> spViewNotifications; // [rsp+110h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewCollection> spViewCollection; // [rsp+118h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IXamlExplorerHost> spXamlExplorerHost; // [rsp+120h] [rbp-10h]
  Microsoft::WRL::ComPtr<IInspectable> spVirtualDesktopController; // [rsp+128h] [rbp-8h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> spVirtualDesktopDataSource; // [rsp+130h] [rbp+0h] BYREF
  void *retaddr; // [rsp+168h] [rbp+38h]
  Microsoft::WRL::ComPtr<IMultitaskingViewServiceProvider> spMTVServiceProvider; // [rsp+170h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewManager> spMTVManager; // [rsp+178h] [rbp+48h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+180h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewIconLoader> spIconLoader; // [rsp+188h] [rbp+58h] BYREF

  spMTVServiceProvider.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMTVServiceProvider);
  v2 = CMarshaledInterface::_Unmarshal(
         &pInitThreadData->spMTVServiceProviderMarshaled,
         &GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215,
         (void **)&spMTVServiceProvider.ptr_,
         0);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1DDu,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      v2);
  }
  else
  {
    spViewCollection.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spViewCollection);
    v4 = CMarshaledInterface::_Unmarshal(
           &pInitThreadData->spViewCollectionMarshaled,
           &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
           (void **)&spViewCollection.ptr_,
           0);
    v3 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1DFu,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        v4);
    }
    else
    {
      spViewNotifications.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spViewNotifications);
      v5 = CMarshaledInterface::_Unmarshal(
             &pInitThreadData->spViewNotificationsMarshaled,
             &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
             (void **)&spViewNotifications.ptr_,
             0);
      v3 = v5;
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x1E1u,
          "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
          v5);
      }
      else
      {
        spViewSwitcher.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spViewSwitcher);
        v6 = CMarshaledInterface::_Unmarshal(
               &pInitThreadData->spViewSwitcherMarshaled,
               &GUID_e0fe7384_5482_4659_ab2c_4ff038948779,
               (void **)&spViewSwitcher.ptr_,
               0);
        v3 = v6;
        if ( v6 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x1E3u,
            "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
            v6);
        }
        else
        {
          spVDManager.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease(&spVDManager);
          v7 = CMarshaledInterface::_Unmarshal(
                 &pInitThreadData->spVDManagerMarshaled,
                 &GUID_f31574d6_b682_4cdc_bd56_1827860abec6,
                 (void **)&spVDManager.ptr_,
                 0);
          v3 = v7;
          if ( v7 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x1E5u,
              "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
              v7);
          }
          else
          {
            spVDPinnedApps.ptr_ = 0LL;
            Microsoft::WRL::ComPtr<IVirtualDesktopPinnedApps>::InternalRelease(&spVDPinnedApps);
            v8 = CMarshaledInterface::_Unmarshal(
                   &pInitThreadData->spVDPinnedAppsMarshaled,
                   &GUID_4ce81583_1e4c_4632_a621_07a53543148f,
                   (void **)&spVDPinnedApps.ptr_,
                   0);
            v3 = v8;
            if ( v8 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                0x1E7u,
                "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                v8);
            }
            else
            {
              spTabletModeController.ptr_ = 0LL;
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTabletModeController);
              v9 = CMarshaledInterface::_Unmarshal(
                     &pInitThreadData->spTabletModeControllerMarshaled,
                     &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                     (void **)&spTabletModeController.ptr_,
                     0);
              v3 = v9;
              if ( v9 < 0 )
              {
                wil::details::in1diag3::Return_Hr_NoOriginate(
                  retaddr,
                  0x1E9u,
                  "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                  v9);
              }
              else
              {
                spVDNotifications.ptr_ = 0LL;
                Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease(&spVDNotifications);
                v10 = CMarshaledInterface::_Unmarshal(
                        &pInitThreadData->spVDNotificationsMarshaled,
                        &GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf,
                        (void **)&spVDNotifications.ptr_,
                        0);
                v3 = v10;
                if ( v10 < 0 )
                {
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    0x1EBu,
                    "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                    v10);
                }
                else
                {
                  spAppCrusher.ptr_ = 0LL;
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppCrusher);
                  v11 = CMarshaledInterface::_Unmarshal(
                          &pInitThreadData->spAppCrusherMarshaled,
                          &GUID_55c8429b_3f9e_4736_96a2_1c56e2dfc883,
                          (void **)&spAppCrusher.ptr_,
                          0);
                  v3 = v11;
                  if ( v11 < 0 )
                  {
                    wil::details::in1diag3::Return_Hr_NoOriginate(
                      retaddr,
                      0x1EDu,
                      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                      v11);
                  }
                  else
                  {
                    spMTVVisibilityService.ptr_ = 0LL;
                    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMTVVisibilityService);
                    v12 = CMarshaledInterface::_Unmarshal(
                            &pInitThreadData->spMTVVisibilityServiceMarshaled,
                            &GUID_6e7da126_f47e_4b81_b43f_e466cf325f58,
                            (void **)&spMTVVisibilityService.ptr_,
                            0);
                    v3 = v12;
                    if ( v12 < 0 )
                    {
                      wil::details::in1diag3::Return_Hr_NoOriginate(
                        retaddr,
                        0x1EFu,
                        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                        v12);
                    }
                    else
                    {
                      spMTVGestureState.ptr_ = 0LL;
                      Microsoft::WRL::ComPtr<IMultitaskingViewGestureState>::InternalRelease(&spMTVGestureState);
                      v13 = CMarshaledInterface::_Unmarshal(
                              &pInitThreadData->spMTVGestureStateMarshaled,
                              &GUID_ddc50c84_64c9_4fa3_9109_d8e7645b7ebc,
                              (void **)&spMTVGestureState.ptr_,
                              0);
                      v3 = v13;
                      if ( v13 < 0 )
                      {
                        wil::details::in1diag3::Return_Hr_NoOriginate(
                          retaddr,
                          0x1F1u,
                          "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                          v13);
                      }
                      else
                      {
                        spSettingsCache.ptr_ = 0LL;
                        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSettingsCache);
                        v14 = CMarshaledInterface::_Unmarshal(
                                &pInitThreadData->spSettingsCache,
                                &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
                                (void **)&spSettingsCache.ptr_,
                                0);
                        v3 = v14;
                        if ( v14 < 0 )
                        {
                          wil::details::in1diag3::Return_Hr_NoOriginate(
                            retaddr,
                            0x1F3u,
                            "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                            v14);
                        }
                        else
                        {
                          spTabletModeViewManager.ptr_ = 0LL;
                          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTabletModeViewManager);
                          v15 = CMarshaledInterface::_Unmarshal(
                                  &pInitThreadData->spTabletModeViewManager,
                                  &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3,
                                  (void **)&spTabletModeViewManager.ptr_,
                                  0);
                          v3 = v15;
                          if ( v15 < 0 )
                          {
                            wil::details::in1diag3::Return_Hr_NoOriginate(
                              retaddr,
                              0x1F5u,
                              "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                              v15);
                          }
                          else
                          {
                            spShellTargetingContractManager.ptr_ = 0LL;
                            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellTargetingContractManager);
                            v16 = CMarshaledInterface::_Unmarshal(
                                    &pInitThreadData->spShellTargetingContractManager,
                                    &GUID_c59a546b_412b_40f3_b151_9b3202e2835f,
                                    (void **)&spShellTargetingContractManager.ptr_,
                                    0);
                            v3 = v16;
                            if ( v16 < 0 )
                            {
                              wil::details::in1diag3::Return_Hr_NoOriginate(
                                retaddr,
                                0x1F7u,
                                "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                                v16);
                            }
                            else
                            {
                              spSnapServiceProvider.ptr_ = 0LL;
                              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSnapServiceProvider);
                              v17 = CMarshaledInterface::_Unmarshal(
                                      &pInitThreadData->spSnapServiceProvider,
                                      &GUID_fff59320_db70_4865_8fed_8b502d692f12,
                                      (void **)&spSnapServiceProvider.ptr_,
                                      0);
                              v3 = v17;
                              if ( v17 < 0 )
                              {
                                wil::details::in1diag3::Return_Hr_NoOriginate(
                                  retaddr,
                                  0x1F9u,
                                  "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                                  v17);
                              }
                              else
                              {
                                spIconLoader.ptr_ = 0LL;
                                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIconLoader);
                                v18 = CMarshaledInterface::_Unmarshal(
                                        &pInitThreadData->spIconLoader,
                                        &GUID_f622d8ac_35d3_4374_9148_66f1f7894191,
                                        (void **)&spIconLoader.ptr_,
                                        0);
                                v3 = v18;
                                if ( v18 < 0 )
                                {
                                  wil::details::in1diag3::Return_Hr_NoOriginate(
                                    retaddr,
                                    0x1FBu,
                                    "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                                    v18);
                                }
                                else
                                {
                                  spMonitorManager.ptr_ = 0LL;
                                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
                                  v19 = CMarshaledInterface::_Unmarshal(
                                          &pInitThreadData->spMonitorManager,
                                          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                                          (void **)&spMonitorManager.ptr_,
                                          0);
                                  v3 = v19;
                                  if ( v19 < 0 )
                                  {
                                    wil::details::in1diag3::Return_Hr_NoOriginate(
                                      retaddr,
                                      0x1FDu,
                                      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                                      v19);
                                  }
                                  else
                                  {
                                    LOBYTE(v20) = 3;
                                    spXamlExplorerHost.ptr_ = 0LL;
                                    wil::Feature<__WilFeatureTraits_Feature_XamlExplorerHost>::ReportUsageToService(
                                      v21,
                                      v20,
                                      v22);
                                    spVirtualDesktopDataSource.ptr_ = 0LL;
                                    spVirtualDesktopController.ptr_ = 0LL;
                                    wil::Feature<__WilFeatureTraits_Feature_XamlAllUpView>::ReportUsageToService(
                                      v24,
                                      v23,
                                      v25);
                                    spMTVManager.ptr_ = 0LL;
                                    Microsoft::WRL::ComPtr<IMultitaskingViewManager>::InternalRelease(&spMTVManager);
                                    Instance = CMultitaskingViewManager_CreateInstance(
                                                 spMTVServiceProvider.ptr_,
                                                 spViewCollection.ptr_,
                                                 spViewNotifications.ptr_,
                                                 spViewSwitcher.ptr_,
                                                 spVDManager.ptr_,
                                                 spVDPinnedApps.ptr_,
                                                 spTabletModeController.ptr_,
                                                 spVDNotifications.ptr_,
                                                 spAppCrusher.ptr_,
                                                 spMTVVisibilityService.ptr_,
                                                 spMTVGestureState.ptr_,
                                                 spSettingsCache.ptr_,
                                                 spTabletModeViewManager.ptr_,
                                                 spShellTargetingContractManager.ptr_,
                                                 spSnapServiceProvider.ptr_,
                                                 spIconLoader.ptr_,
                                                 spVirtualDesktopDataSource.ptr_,
                                                 spVirtualDesktopController.ptr_,
                                                 spMonitorManager.ptr_,
                                                 spXamlExplorerHost.ptr_,
                                                 v30,
                                                 (void **)&spMTVManager.ptr_);
                                    v3 = Instance;
                                    if ( Instance < 0 )
                                    {
                                      wil::details::in1diag3::Return_Hr_NoOriginate(
                                        retaddr,
                                        0x222u,
                                        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                                        Instance);
                                    }
                                    else
                                    {
                                      v27 = spMTVServiceProvider.ptr_->SetManagerReference(
                                              spMTVServiceProvider.ptr_,
                                              spMTVManager.ptr_);
                                      v3 = v27;
                                      if ( v27 < 0 )
                                        wil::details::in1diag3::Return_Hr(
                                          retaddr,
                                          0x225u,
                                          "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
                                          v27);
                                    }
                                    Microsoft::WRL::ComPtr<IMultitaskingViewManager>::InternalRelease(&spMTVManager);
                                    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&spVirtualDesktopController);
                                    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&spVirtualDesktopDataSource);
                                    ptr = spXamlExplorerHost.ptr_;
                                    if ( spXamlExplorerHost.ptr_ )
                                    {
                                      spXamlExplorerHost.ptr_ = 0LL;
                                      ptr->Release(ptr);
                                    }
                                  }
                                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
                                }
                                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spIconLoader);
                              }
                              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSnapServiceProvider);
                            }
                            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellTargetingContractManager);
                          }
                          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTabletModeViewManager);
                        }
                        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spSettingsCache);
                      }
                      Microsoft::WRL::ComPtr<IMultitaskingViewGestureState>::InternalRelease(&spMTVGestureState);
                    }
                    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMTVVisibilityService);
                  }
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppCrusher);
                }
                Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease(&spVDNotifications);
              }
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTabletModeController);
            }
            Microsoft::WRL::ComPtr<IVirtualDesktopPinnedApps>::InternalRelease(&spVDPinnedApps);
          }
          Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease(&spVDManager);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spViewSwitcher);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spViewNotifications);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spViewCollection);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMTVServiceProvider);
  return v3;
}
