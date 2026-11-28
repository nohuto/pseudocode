/*
 * XREFs of ?_SetDefaultLayout@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@_N@Z @ 0x1803E3090
 * Callers:
 *     ?OnApplicationViewChanged@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18007ABC0 (-OnApplicationViewChanged@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 *     ?ControlGained@SurfaceHubPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1803E1F10 (-ControlGained@SurfaceHubPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknow.c)
 *     ?ControlGainedForActivation@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1803E1FE0 (-ControlGainedForActivation@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_.c)
 *     ?InitializePosition@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x1803E2450 (-InitializePosition@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@@Z.c)
 *     ?ResizeView@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x1803E25A0 (-ResizeView@SurfaceHubPositioner@@UEAAJPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 *     ?_ReLayoutAllApps@SurfaceHubPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803E2CA4 (-_ReLayoutAllApps@SurfaceHubPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x180025724 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOper.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewOperation@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180025790 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAp_ea_180025790.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180025C6C (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@@@Z @ 0x180025CAC (--4-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x180026B50 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180164B9C (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUCRect@Geometry@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUCRect@Geometry@@@Z @ 0x180263F78 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUCRect@Geome.c)
 *     ?_CreateTitlebarConfiguration@SurfaceHubPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1803E26B4 (-_CreateTitlebarConfiguration@SurfaceHubPositioner@@AEAAJPEAPEAUIApplicationViewTitlebarConfigur.c)
 *     ?_GetMonitorForLaunch@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIImmersiveMonitor@@@Z @ 0x1803E2798 (-_GetMonitorForLaunch@SurfaceHubPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIImmersiveMonitor@.c)
 *     ?_SetPositionerMonitor@SurfaceHubPositioner@@CAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x1803E332C (-_SetPositionerMonitor@SurfaceHubPositioner@@CAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SurfaceHubPositioner::_SetDefaultLayout(
        SurfaceHubPositioner *this,
        IApplicationView *view,
        bool fSetVisibilityOn)
{
  HRESULT MonitorForLaunch; // eax
  unsigned int v7; // edi
  unsigned int v8; // edx
  ApplicationViewOperation *ptr; // rbx
  __int64 v10; // rbx
  int v11; // eax
  SurfaceHubPositioner *v12; // rcx
  HRESULT v13; // eax
  Microsoft::WRL::ComPtr<IApplicationViewPosition> position; // [rsp+28h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+30h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<ApplicationViewOperation> operation; // [rsp+38h] [rbp-19h] BYREF
  APPLICATION_VIEW_DATA_UPDATE dataUpdate; // [rsp+40h] [rbp-11h] BYREF
  __int64 v19; // [rsp+68h] [rbp+17h]
  Geometry::CRect appRect; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v21; // [rsp+80h] [rbp+2Fh]
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  *(_QWORD *)&appRect.left = -2LL;
  operation.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&operation);
  MonitorForLaunch = SurfaceHubPositioner::_GetMonitorForLaunch(this, view, (IImmersiveMonitor **)&operation);
  v7 = MonitorForLaunch;
  if ( MonitorForLaunch < 0 )
  {
    v8 = 607;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
      MonitorForLaunch);
    goto LABEL_19;
  }
  ptr = operation.ptr_;
  MonitorForLaunch = SurfaceHubPositioner::_SetPositionerMonitor(view, (IImmersiveMonitor *)operation.ptr_);
  v7 = MonitorForLaunch;
  if ( MonitorForLaunch < 0 )
  {
    v8 = 610;
    goto LABEL_5;
  }
  *(_QWORD *)&appRect.right = 0LL;
  v21 = 0LL;
  if ( ((int (__fastcall *)(ApplicationViewOperation *, int *))ptr->SetChromeOptions)(ptr, &appRect.right) >= 0 )
  {
    Microsoft::WRL::Details::Make<ApplicationViewOperation,>((Microsoft::WRL::ComPtr<ApplicationViewOperation> *)&dataUpdate);
    v10 = *(_QWORD *)&dataUpdate.newData.viewState;
    if ( !*(_QWORD *)&dataUpdate.newData.viewState )
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        0x26Cu,
        "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp");
    spMonitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewPosition> *)&spMonitor);
    v11 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,Geometry::CRect &>(
            (Microsoft::WRL::FtmBase **)&spMonitor,
            (Geometry::CRect *)&appRect.right);
    if ( v10 && v11 >= 0 )
    {
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::operator=(
        (Microsoft::WRL::ComPtr<IApplicationViewPosition> *)(v10 + 56),
        (IApplicationViewPosition *)spMonitor.ptr_);
      *(_DWORD *)(v10 + 100) = 127;
      *(_DWORD *)(v10 + 104) = 32;
      *(_DWORD *)(v10 + 152) = 1;
      if ( fSetVisibilityOn )
        *(_DWORD *)(v10 + 96) = 1;
      *(_DWORD *)(v10 + 168) = 0;
      *(_QWORD *)(v10 + 188) = 0LL;
      *(_QWORD *)(v10 + 196) = 0LL;
      *(_QWORD *)(v10 + 172) = 0LL;
      *(_QWORD *)(v10 + 180) = 0LL;
      *(_BYTE *)(v10 + 204) = 1;
      *(_QWORD *)(v10 + 208) = 0LL;
      memset_0(&dataUpdate.newData.displayEdges, 0, sizeof(APPLICATION_VIEW_DATA_UPDATE));
      dataUpdate.newData.viewMode = AVM_DEFAULT;
      dataUpdate.newData.presentationMode = VPM_DESKTOP;
      dataUpdate.newData.allowedViewModes = 0;
      dataUpdate.option = AVDUO_DEFAULT;
      LODWORD(v19) = 3;
      *(_OWORD *)(v10 + 112) = 0LL;
      *(_OWORD *)(v10 + 128) = *(_OWORD *)&dataUpdate.newData.presentationMode;
      *(_QWORD *)(v10 + 144) = v19;
      *(_BYTE *)(v10 + 108) = 1;
      position.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> *)&position);
      SurfaceHubPositioner::_CreateTitlebarConfiguration(v12, (ApplicationViewTitlebarConfiguration **)&position);
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
        (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)(v10 + 160),
        (IVirtualDesktopWindowMoveManager *)position.ptr_);
      v13 = view->ApplyOperation(view, (IApplicationViewOperation *)v10);
      if ( v13 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x28Eu,
          "shell\\twinui\\shellpositioners\\lib\\surfacehubpositioner.cpp",
          v13);
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> *)&position);
    }
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewPosition> *)&spMonitor);
    if ( v10 )
    {
      *(_QWORD *)&dataUpdate.newData.viewState = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewOperation,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewOperation,Microsoft::WRL::FtmBase> *)v10);
    }
  }
  v7 = 0;
LABEL_19:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&operation);
  return v7;
}
