/*
 * XREFs of ?TryEnterCompactOverlayForViewWithSizePreference@CompactOverlayManager@@UEAAJPEAUIApplicationView@@UtagSIZE@@PEAH@Z @ 0x1801E3340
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

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayManager::TryEnterCompactOverlayForViewWithSizePreference(
        CompactOverlayManager *this,
        IApplicationView *view,
        tagSIZE preferredSize,
        int *success)
{
  bool *p_m_visibleLauncher; // r15
  HRESULT Service; // eax
  unsigned int v9; // edi
  unsigned int v10; // edx
  bool v11; // r8
  HRESULT v12; // eax
  HRESULT v13; // edx
  IApplicationView *v15; // [rsp+20h] [rbp-E0h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerManager> shellPositionerManager; // [rsp+28h] [rbp-D8h] BYREF
  CompactOverlayManager::TryEnterCompactOverlayForViewWithSizePreference::__l5::<lambda_a0eea8f6494290f83c0e22118a8ab1dd> v17; // [rsp+30h] [rbp-D0h]
  wil::details::ScopeExitFn<<lambda_a0eea8f6494290f83c0e22118a8ab1dd> > addPositionerFailure; // [rsp+40h] [rbp-C0h]
  __int64 v19; // [rsp+58h] [rbp-A8h]
  OverlayModeTelemetry::EnterCompactOverlayModeForView enterActivity; // [rsp+60h] [rbp-A0h] BYREF
  void *retaddr; // [rsp+1E8h] [rbp+E8h]

  v19 = -2LL;
  v15 = view;
  *success = 0;
  p_m_visibleLauncher = &this[-1].m_visibleLauncher;
  if ( CompactOverlayManager::CanEnterCompactOverlayMode((CompactOverlayManager *)((char *)this - 88), view) )
  {
    shellPositionerManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellPositionerManager);
    Service = CImmersiveShellComponent::QueryService(
                (CImmersiveShellComponent *)&this[-1].m_currentFullscreenMonitors._Vec._Mylast,
                &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
                (void **)&shellPositionerManager.ptr_);
    v9 = Service;
    if ( Service < 0 )
    {
      v10 = 378;
LABEL_6:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v10,
        "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        Service);
LABEL_9:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellPositionerManager);
      return v9;
    }
    Service = (*(__int64 (__fastcall **)(unsigned __int64, IApplicationView *, tagSIZE))(*(_QWORD *)this->_rgPublish._celem
                                                                                       + 88LL))(
                this->_rgPublish._celem,
                v15,
                preferredSize);
    v9 = Service;
    if ( Service < 0 )
    {
      v10 = 383;
      goto LABEL_6;
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      &enterActivity,
      "EnterCompactOverlayModeForView",
      v11);
    enterActivity.__vftable = (OverlayModeTelemetry::EnterCompactOverlayModeForView_vtbl *)OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
    OverlayModeTelemetry::EnterCompactOverlayModeForView::StartActivity(&enterActivity, v15, preferredSize, 1u);
    v17.__this = (CompactOverlayManager *const)p_m_visibleLauncher;
    v17.view = &v15;
    addPositionerFailure.m_exitFunctor = v17;
    addPositionerFailure.m_shouldRun = 1;
    v12 = shellPositionerManager.ptr_->AddPositionerForView(shellPositionerManager.ptr_, v15, SPT_COMPACTOVERLAY);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x187u,
        "shell\\twinui\\compactoverlay\\lib\\manager\\compactoverlaymanager.cpp",
        v12);
      addPositionerFailure.m_shouldRun = 0;
      (*(void (__fastcall **)(_QWORD, IApplicationView *))(**((_QWORD **)p_m_visibleLauncher + 18) + 96LL))(
        *((_QWORD *)p_m_visibleLauncher + 18),
        v15);
      OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(&enterActivity);
      goto LABEL_9;
    }
    addPositionerFailure.m_shouldRun = 0;
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      &enterActivity,
      v13);
    *success = 1;
    OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(&enterActivity);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&shellPositionerManager);
  }
  return 0LL;
}
