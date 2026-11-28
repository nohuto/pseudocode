/*
 * XREFs of ?PositionView@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4PositionViewShowOperation@1@@Z @ 0x180264C44
 * Callers:
 *     ?DisplaySettingsChange@FullScreenPositioner@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18004C0F0 (-DisplaySettingsChange@FullScreenPositioner@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 *     ?ActiveZBandChangedForMonitor@FullScreenPositioner@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x18004C110 (-ActiveZBandChangedForMonitor@FullScreenPositioner@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_.c)
 *     ?OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18004C1B0 (-OnApplicationViewChanged@FullScreenPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CH.c)
 *     ?SwitchToNonFullScreenApp@FullScreenPositioner@@AEAAJXZ @ 0x18015DDB8 (-SwitchToNonFullScreenApp@FullScreenPositioner@@AEAAJXZ.c)
 *     ?ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@Z @ 0x18026472C (-ControlGainedHelper@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@@.c)
 *     ?FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180264840 (-FullScreenViewGetsFocus@FullScreenPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?TabletModeChanged@FullScreenPositioner@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x180265220 (-TabletModeChanged@FullScreenPositioner@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x180025724 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOper.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewOperation@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180025790 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAp_ea_180025790.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ @ 0x180025C6C (-InternalRelease@-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@@@Z @ 0x180025CAC (--4-$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewPosition@.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x180026B50 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180164B9C (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUCRect@Geometry@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUCRect@Geometry@@@Z @ 0x180263F78 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUCRect@Geome.c)
 *     ?CreateTitlebarConfiguration@FullScreenPositionerHelpers@@YAJPEAUIApplicationView@@_NPEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x1802655BC (-CreateTitlebarConfiguration@FullScreenPositionerHelpers@@YAJPEAUIApplicationView@@_NPEAPEAUIApp.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall FullScreenPositioner::PositionView(
        FullScreenPositioner *this,
        IApplicationView *view,
        FullScreenPositioner::PositionViewShowOperation showOperation)
{
  __int64 v6; // rbx
  int v7; // eax
  HRESULT v8; // eax
  Microsoft::WRL::ComPtr<IApplicationViewPosition> position; // [rsp+28h] [rbp-29h] BYREF
  tagSIZE minimumSizeOverridePhysical; // [rsp+30h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<ApplicationViewOperation> operation; // [rsp+38h] [rbp-19h]
  APPLICATION_VIEW_DATA_UPDATE dataUpdate; // [rsp+40h] [rbp-11h] BYREF
  __int64 v13; // [rsp+68h] [rbp+17h]
  Geometry::CRect appRect; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v15; // [rsp+80h] [rbp+2Fh]
  void *retaddr; // [rsp+B0h] [rbp+5Fh]

  *(_QWORD *)&appRect.left = -2LL;
  *(_QWORD *)&appRect.right = 0LL;
  v15 = 0LL;
  if ( this->m_monitor.ptr_->GetDisplayRect(this->m_monitor.ptr_, (tagRECT *)&appRect.right) >= 0 )
  {
    Microsoft::WRL::Details::Make<ApplicationViewOperation,>((Microsoft::WRL::ComPtr<ApplicationViewOperation> *)&dataUpdate);
    v6 = *(_QWORD *)&dataUpdate.newData.viewState;
    if ( !*(_QWORD *)&dataUpdate.newData.viewState )
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        0x320u,
        "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp");
    minimumSizeOverridePhysical = 0LL;
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewPosition> *)&minimumSizeOverridePhysical);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,Geometry::CRect &>(
           (Microsoft::WRL::FtmBase **)&minimumSizeOverridePhysical,
           (Geometry::CRect *)&appRect.right);
    if ( v6 && v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IApplicationViewPosition>::operator=(
        (Microsoft::WRL::ComPtr<IApplicationViewPosition> *)(v6 + 56),
        *(IApplicationViewPosition **)&minimumSizeOverridePhysical);
      *(_DWORD *)(v6 + 100) = 127;
      *(_DWORD *)(v6 + 104) = 0;
      *(_DWORD *)(v6 + 152) = 8;
      *(_DWORD *)(v6 + 168) = 0;
      *(_QWORD *)(v6 + 172) = 0LL;
      *(_QWORD *)(v6 + 180) = 0LL;
      *(_BYTE *)(v6 + 204) = 1;
      *(_QWORD *)(v6 + 208) = 0LL;
      operation.ptr_ = (ApplicationViewOperation *)0x100000001LL;
      *(_QWORD *)(v6 + 188) = 0x100000001LL;
      *(_QWORD *)(v6 + 196) = 0LL;
      memset_0(&dataUpdate.newData.displayEdges, 0, sizeof(APPLICATION_VIEW_DATA_UPDATE));
      dataUpdate.newData.viewMode = AVM_DEFAULT;
      dataUpdate.newData.presentationMode = VPM_DESKTOP;
      dataUpdate.newData.allowedViewModes = 0;
      dataUpdate.option = AVDUO_DEFAULT;
      LODWORD(v13) = 3;
      *(_OWORD *)(v6 + 112) = 0LL;
      *(_OWORD *)(v6 + 128) = *(_OWORD *)&dataUpdate.newData.presentationMode;
      *(_QWORD *)(v6 + 144) = v13;
      *(_BYTE *)(v6 + 108) = 1;
      position.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> *)&position);
      FullScreenPositionerHelpers::CreateTitlebarConfiguration(
        view,
        this->m_isTabletMode,
        (IApplicationViewTitlebarConfiguration **)&position);
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
        (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)(v6 + 160),
        (IVirtualDesktopWindowMoveManager *)position.ptr_);
      if ( showOperation )
        *(_DWORD *)(v6 + 96) = (showOperation != Telemetry) + 1;
      v8 = view->ApplyOperation(view, (IApplicationViewOperation *)v6);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(retaddr, 0x349u, "shell\\twinui\\fullscreen\\lib\\fullscreenpositioner.cpp", v8);
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> *)&position);
    }
    Microsoft::WRL::ComPtr<IApplicationViewPosition>::InternalRelease((Microsoft::WRL::ComPtr<IApplicationViewPosition> *)&minimumSizeOverridePhysical);
    if ( v6 )
    {
      *(_QWORD *)&dataUpdate.newData.viewState = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewOperation,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewOperation,Microsoft::WRL::FtmBase> *)v6);
    }
  }
}
