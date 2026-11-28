/*
 * XREFs of ?TryEnterCompactOverlayForView@CompactOverlayManager@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x1801E31A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005D9A0 (-QueryService@CImmersiveShellComponent@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007DC70 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DC70.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800DF4A8 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x1801E1A84 (--1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ.c)
 *     ?CanEnterCompactOverlayMode@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z @ 0x1801E1D00 (-CanEnterCompactOverlayMode@CompactOverlayManager@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@W4CompactOverlayEnterStyle@2@@Z @ 0x1801E298C (-StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@U.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CompactOverlayManager::TryEnterCompactOverlayForView(
        CompactOverlayManager *this,
        IApplicationView *view,
        int *success)
{
  HRESULT Service; // eax
  bool v7; // r8
  unsigned int v8; // ebx
  HRESULT v9; // eax
  unsigned int v10; // edx
  HRESULT v11; // edx
  Microsoft::WRL::ComPtr<IShellPositionerManager> shellPositionerManager; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+28h] [rbp-D8h]
  OverlayModeTelemetry::EnterCompactOverlayModeForView enterActivity; // [rsp+30h] [rbp-D0h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+A8h]

  v14 = -2LL;
  *success = 0;
  if ( CompactOverlayManager::CanEnterCompactOverlayMode((CompactOverlayManager *)((char *)this - 88), view) )
  {
    shellPositionerManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellPositionerManager);
    Service = CImmersiveShellComponent::QueryService(
                (CImmersiveShellComponent *)&this[-1].m_currentFullscreenMonitors._Vec._Mylast,
                &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                (void **)&shellPositionerManager.ptr_);
    v8 = Service;
    if ( Service < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x163u,
        "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        Service);
LABEL_9:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellPositionerManager);
      return v8;
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      &enterActivity,
      "EnterCompactOverlayModeForView",
      v7);
    enterActivity.__vftable = (OverlayModeTelemetry::EnterCompactOverlayModeForView_vtbl *)OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
    OverlayModeTelemetry::EnterCompactOverlayModeForView::StartActivity(&enterActivity, view, 0LL, 1u);
    v9 = (*(__int64 (__fastcall **)(unsigned __int64, IApplicationView *))(*(_QWORD *)this->_rgPublish._celem + 96LL))(
           this->_rgPublish._celem,
           view);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 362;
LABEL_8:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v10,
        "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        v9);
      OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(&enterActivity);
      goto LABEL_9;
    }
    v9 = shellPositionerManager.ptr_->AddPositionerForView(shellPositionerManager.ptr_, view, SPT_COMPACTOVERLAY);
    v8 = v9;
    if ( v9 < 0 )
    {
      v10 = 363;
      goto LABEL_8;
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &enterActivity,
      v11);
    *success = 1;
    OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(&enterActivity);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellPositionerManager);
  }
  return 0LL;
}
