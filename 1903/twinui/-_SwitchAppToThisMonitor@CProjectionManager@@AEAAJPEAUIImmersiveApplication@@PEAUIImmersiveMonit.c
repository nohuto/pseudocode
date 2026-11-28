/*
 * XREFs of ?_SwitchAppToThisMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x18035F4BC
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x18035D738 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x18035E08C (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x18035E388 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 *     ?_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_N@Z @ 0x18035F078 (-_MoveToNextMonitor@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAUIImmersiveMonitor@@_.c)
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000771C (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x180010084 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800641FC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18006810C (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x180068130 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x18012B568 (-InternalRelease@-$ComPtr@VCCommonApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAVCCommonApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x1803594B8 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@V1@AEAUtagRECT@@@Details@WRL@Microsoft@@YA.c)
 *     ?_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x18035EDA8 (-_IsFullScreen@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 *     ?_ShowFullScreenView@CProjectionManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x18035F418 (-_ShowFullScreenView@CProjectionManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall CProjectionManager::_SwitchAppToThisMonitor(
        CProjectionManager *this,
        IImmersiveApplication *pApp,
        IImmersiveMonitor *pTargetMonitor,
        bool fullScreen)
{
  Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification> > *v7; // r15
  Microsoft::WRL::ComPtr<IUnknown> *v8; // rax
  HRESULT Service; // ebx
  IApplicationView *ptr; // rbx
  HRESULT v11; // eax
  unsigned int v12; // edx
  HRESULT v13; // eax
  unsigned int v14; // edx
  int v15; // ebx
  int left; // edx
  int v17; // r11d
  int top; // ecx
  int right; // eax
  int bottom; // eax
  HRESULT v21; // eax
  Microsoft::WRL::ComPtr<IUnknown> *v22; // rax
  HRESULT v23; // r9d
  unsigned int v24; // edx
  int v25; // eax
  unsigned __int64 v26; // rdx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v27; // rcx
  Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification> > *v28; // r14
  Microsoft::WRL::ComPtr<IUnknown> *v29; // rax
  Microsoft::WRL::ComPtr<IUnknown> *v30; // rax
  HRESULT v31; // r9d
  unsigned int v32; // edx
  int v33; // eax
  HRESULT v34; // eax
  CProjectionManager *v35; // rcx
  unsigned int v36; // edx
  wil::details::static_lazy<ProjectionManagerTelemetry> *v38; // rcx
  ProjectionManagerTelemetry *v39; // rax
  Microsoft::WRL::ComPtr<CCommonApplicationViewPosition> position; // [rsp+30h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewPosition> viewPosition; // [rsp+38h] [rbp-41h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+40h] [rbp-39h] BYREF
  tagRECT rc; // [rsp+48h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IApplicationManagerViewPosition> appManager; // [rsp+58h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spOriginalMonitor; // [rsp+60h] [rbp-19h] BYREF
  int isFullScreen; // [rsp+68h] [rbp-11h] BYREF
  tagRECT rcView; // [rsp+70h] [rbp-9h] BYREF
  tagRECT workArea; // [rsp+80h] [rbp+7h] BYREF
  tagRECT monitorWorkArea; // [rsp+90h] [rbp+17h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( fullScreen || (int)CProjectionManager::_IsFullScreen(this, pApp, &isFullScreen) >= 0 && isFullScreen )
  {
    viewPosition.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewPosition);
    v28 = &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification> >;
    v29 = CWRLObjectWithGITSite::SiteUnk(
            &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification> >,
            (Microsoft::WRL::ComPtr<IUnknown> *)&rc);
    Service = IUnknown_QueryService(
                v29->ptr_,
                &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                (void **)&viewPosition.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&rc);
    if ( Service < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x55Eu,
        "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
        Service);
LABEL_64:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewPosition);
      return (unsigned int)Service;
    }
    position.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&position);
    v30 = CWRLObjectWithGITSite::SiteUnk(v28, (Microsoft::WRL::ComPtr<IUnknown> *)&rc);
    Service = ApplicationViewHelpers::GetViewForApplication(v30->ptr_, pApp, (IApplicationView **)&position);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&rc);
    if ( Service >= 0 )
    {
      v33 = ((__int64 (__fastcall *)(IApplicationViewPosition *, CCommonApplicationViewPosition *, _QWORD, IImmersiveMonitor *, int))viewPosition.ptr_->__vftable[2].AddRef)(
              viewPosition.ptr_,
              position.ptr_,
              0LL,
              pTargetMonitor,
              3);
      Service = v33;
      if ( v33 >= 0 )
      {
        view.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
        v34 = pApp->GetMonitor(pApp, (IImmersiveMonitor **)&view);
        Service = v34;
        if ( v34 >= 0 )
        {
          v34 = CProjectionManager::_ShowFullScreenView(
                  v35,
                  (IApplicationView *)position.ptr_,
                  (IImmersiveMonitor *)view.ptr_);
          Service = v34;
          if ( v34 >= 0 )
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&position);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewPosition);
            goto LABEL_67;
          }
          v36 = 1393;
        }
        else
        {
          v36 = 1387;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v36,
          "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
          v34);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
        goto LABEL_63;
      }
      v31 = v33;
      v32 = 1381;
    }
    else
    {
      v31 = Service;
      v32 = 1377;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v32, "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v31);
LABEL_63:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&position);
    goto LABEL_64;
  }
  view.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
  v7 = &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification> >;
  v8 = CWRLObjectWithGITSite::SiteUnk(
         &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification> >,
         (Microsoft::WRL::ComPtr<IUnknown> *)&rc);
  Service = ApplicationViewHelpers::GetViewForApplication(v8->ptr_, pApp, &view.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&rc);
  if ( Service < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x579u,
      "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      Service);
LABEL_49:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
    return (unsigned int)Service;
  }
  viewPosition.ptr_ = 0LL;
  ptr = view.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewPosition);
  v11 = ptr->GetPosition(ptr, &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6, (void **)&viewPosition.ptr_);
  Service = v11;
  if ( v11 < 0 )
  {
    v12 = 1403;
LABEL_10:
    wil::details::in1diag3::Return_Hr(retaddr, v12, "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v11);
LABEL_48:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewPosition);
    goto LABEL_49;
  }
  v11 = viewPosition.ptr_->GetRect(viewPosition.ptr_, &rcView);
  Service = v11;
  if ( v11 < 0 )
  {
    v12 = 1407;
    goto LABEL_10;
  }
  spOriginalMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spOriginalMonitor);
  v13 = pApp->GetMonitor(pApp, (IImmersiveMonitor **)&spOriginalMonitor);
  Service = v13;
  if ( v13 < 0 )
  {
    v14 = 1409;
LABEL_17:
    wil::details::in1diag3::Return_Hr(retaddr, v14, "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v13);
LABEL_47:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spOriginalMonitor);
    goto LABEL_48;
  }
  v13 = spOriginalMonitor.ptr_->GetWorkArea(spOriginalMonitor.ptr_, &monitorWorkArea);
  Service = v13;
  if ( v13 < 0 )
  {
    v14 = 1411;
    goto LABEL_17;
  }
  v13 = pTargetMonitor->GetWorkArea(pTargetMonitor, &workArea);
  Service = v13;
  if ( v13 < 0 )
  {
    v14 = 1414;
    goto LABEL_17;
  }
  v15 = rcView.right - rcView.left;
  left = workArea.left + rcView.left - monitorWorkArea.left;
  v17 = rcView.bottom - rcView.top;
  top = workArea.top + rcView.top - monitorWorkArea.top;
  rc.left = left;
  rc.top = top;
  rc.right = rcView.right + workArea.left - monitorWorkArea.left;
  rc.bottom = rcView.bottom + workArea.top - monitorWorkArea.top;
  if ( rc.right > workArea.right )
  {
    rc.right = workArea.right;
    left = workArea.right - v15;
    if ( workArea.left > workArea.right - v15 )
      left = workArea.left;
    rc.left = left;
  }
  if ( left < workArea.left )
  {
    right = v15 + workArea.left;
    rc.left = workArea.left;
    if ( workArea.right < v15 + workArea.left )
      right = workArea.right;
    rc.right = right;
  }
  if ( rcView.bottom + workArea.top - monitorWorkArea.top > workArea.bottom )
  {
    rc.bottom = workArea.bottom;
    top = workArea.bottom - v17;
    if ( workArea.top > workArea.bottom - v17 )
      top = workArea.top;
    rc.top = top;
  }
  if ( top < workArea.top )
  {
    bottom = v17 + workArea.top;
    rc.top = workArea.top;
    if ( workArea.bottom < v17 + workArea.top )
      bottom = workArea.bottom;
    rc.bottom = bottom;
  }
  position.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&position);
  v21 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,CCommonApplicationViewPosition,tagRECT &>(
          &position.ptr_,
          &rc);
  Service = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x5A8u,
      "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp",
      v21);
LABEL_46:
    Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&position);
    goto LABEL_47;
  }
  appManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appManager);
  v22 = CWRLObjectWithGITSite::SiteUnk(v7, (Microsoft::WRL::ComPtr<IUnknown> *)&rc);
  Service = IUnknown_QueryService(
              v22->ptr_,
              &IID_IImmersiveApplicationManager,
              &GUID_9886efb0_afb3_4a35_b381_329935b32d5a,
              (void **)&appManager.ptr_);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&rc);
  if ( Service < 0 )
  {
    v23 = Service;
    v24 = 1451;
LABEL_45:
    wil::details::in1diag3::Return_Hr(retaddr, v24, "shell\\twinui\\projectionmanager\\lib\\projectionmanager.cpp", v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appManager);
    goto LABEL_46;
  }
  v25 = appManager.ptr_->SetApplicationViewPosition(appManager.ptr_, pApp, position.ptr_, SIAP_POSITION);
  Service = v25;
  if ( v25 < 0 )
  {
    v24 = 1454;
LABEL_44:
    v23 = v25;
    goto LABEL_45;
  }
  v25 = pApp->SetMonitor(pApp, pTargetMonitor, MCF_FORCE);
  Service = v25;
  if ( v25 < 0 )
  {
    v24 = 1457;
    goto LABEL_44;
  }
  v25 = appManager.ptr_->SetApplicationViewPosition(appManager.ptr_, pApp, position.ptr_, SIAP_SHOW);
  Service = v25;
  if ( v25 < 0 )
  {
    v24 = 1459;
    goto LABEL_44;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&appManager);
  Microsoft::WRL::ComPtr<CCommonApplicationViewPosition>::InternalRelease(&position);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spOriginalMonitor);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewPosition);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
LABEL_67:
  if ( ProjectionManagerTelemetry::IsEnabled(v27, v26) )
  {
    v39 = wil::details::static_lazy<ProjectionManagerTelemetry>::get(
            v38,
            (void (__fastcall *)())lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(v39, L"CProjectionManager::_SwitchAppToThisMonitor returned S_OK");
  }
  return 0LL;
}
