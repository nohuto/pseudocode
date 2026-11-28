/*
 * XREFs of ?_EvictAppsOnMonitor@CFullScreenManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180267694
 * Callers:
 *     ?DisplaySettingsChange@CFullScreenManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180265F70 (-DisplaySettingsChange@CFullScreenManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180027B60 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x18006AAB4 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x18006B06C (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ @ 0x1800CCACC (--DIterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AV-$ComPtr@UIApplicationView@@@WRL@Mi.c)
 *     ??1Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ @ 0x1800CCAF8 (--1Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@XZ.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x1800CD5FC (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x1800CD69C (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAPEAUIImmersiveApplication@@PEAUIApplicationView@@@Z @ 0x180183558 (-GetApplicationFromView@ApplicationViewHelpers@@YAPEAUIImmersiveApplication@@PEAUIApplicationVie.c)
 */

__int64 __fastcall CFullScreenManager::_EvictAppsOnMonitor(CFullScreenManager *this, IImmersiveMonitor *pMonitor)
{
  int Service; // eax
  unsigned int v5; // ebx
  IShellPositionerManager *ptr; // rbx
  HRESULT v7; // eax
  int v8; // eax
  IImmersiveMonitor_vtbl *v9; // rax
  HMONITOR v10; // rax
  IImmersiveMonitorManager *v11; // rdi
  HMONITOR v12; // rbx
  IImmersiveMonitorManager *v13; // rbx
  IImmersiveApplication *v14; // rbx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spNewMonitor; // [rsp+30h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+38h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IObjectArray> spViewArray; // [rsp+40h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerManager> spShellPositionerManager; // [rsp+48h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+50h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+58h] [rbp-21h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator result; // [rsp+60h] [rbp-19h] BYREF
  ObjectArrayAdapter<IApplicationView> v23; // [rsp+78h] [rbp-1h] BYREF
  ObjectArrayAdapter<IApplicationView>::Iterator v24; // [rsp+88h] [rbp+Fh] BYREF
  tagRECT rcMonitor; // [rsp+A0h] [rbp+27h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  spShellPositionerManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellPositionerManager);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
              &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
              (void **)&spShellPositionerManager.ptr_);
  v5 = Service;
  if ( Service >= 0 )
  {
    spViewArray.ptr_ = 0LL;
    ptr = spShellPositionerManager.ptr_;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spViewArray);
    v7 = ptr->GetViewsForPositioner(ptr, SPT_FULLSCREEN, pMonitor, &spViewArray.ptr_);
    v5 = v7;
    if ( v7 >= 0 )
    {
      spMonitorManager.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
      v8 = IUnknown_QueryService(
             this->_spunkSite.ptr_,
             (const GUID *const)&SID_IImmersiveMonitorService,
             &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
             (void **)&spMonitorManager.ptr_);
      v5 = v8;
      if ( v8 >= 0 )
      {
        v9 = pMonitor->__vftable;
        spNewMonitor.ptr_ = 0LL;
        if ( v9->GetDisplayRect(pMonitor, &rcMonitor) < 0
          || (v10 = MonitorFromRect(&rcMonitor, 2u),
              v11 = spMonitorManager.ptr_,
              v12 = v10,
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNewMonitor),
              v11->GetFromHandle(v11, v12, &spNewMonitor.ptr_) < 0) )
        {
          v13 = spMonitorManager.ptr_;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNewMonitor);
          v13->QueryService(
            v13,
            0LL,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
            (void **)&spNewMonitor.ptr_);
        }
        ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>(&v23, spViewArray.ptr_);
        ObjectArrayAdapter<IApplicationView>::begin(&v23, &result);
        ObjectArrayAdapter<IApplicationView>::end(&v23, &v24);
        while ( result.m_index != v24.m_index || result.m_adapter != v24.m_adapter )
        {
          ObjectArrayAdapter<IApplicationView>::Iterator::operator*(&result, &spView);
          spApp.ptr_ = ApplicationViewHelpers::GetApplicationFromView(spView.ptr_);
          v14 = spApp.ptr_;
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spApp);
          v14->SetPositionerMonitor(v14, spNewMonitor.ptr_);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spView);
          ++result.m_index;
          ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&result);
        }
        ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator(&v24);
        ObjectArrayAdapter<IApplicationView>::Iterator::~Iterator(&result);
        Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<CGITCookieObject> *)&v23);
        v5 = 0;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spNewMonitor);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x182u,
          "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
          v8);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x17Fu,
        "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
        v7);
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&spViewArray);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x17Cu,
      "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
      Service);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spShellPositionerManager);
  return v5;
}
