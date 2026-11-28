/*
 * XREFs of ?ShouldHandleActivation@CompactOverlayPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x18004CDA0
 * Callers:
 *     ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18004AC0C (-UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority.c)
 * Callees:
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x18004BD60 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAUViewModeUsage@1@PEAUSize@Foundation@Windows@@@Z @ 0x18007A68C (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PE.c)
 *     ?GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEAUIUnknown@@PEAW4ActivationPropertyFlags@1@PEAUViewSizePreferences@1@@Z @ 0x18007BB70 (-GetDetailsForActivation@PositionerPropertySetHelpers@@YAJPEAUIApplicationView@@PEA_ea_18007BB70.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x18007DABC (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DABC.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18007DC70 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_18007DC70.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ @ 0x1801E1A84 (--1EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@UtagSIZE@@W4CompactOverlayEnterStyle@2@@Z @ 0x1801E298C (-StartActivity@EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAXPEAUIApplicationView@@U.c)
 *     ??4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801E40C4 (--4EnterCompactOverlayModeForView@OverlayModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall CompactOverlayPositioner::ShouldHandleActivation(
        CompactOverlayPositioner *this,
        IApplicationView *view,
        IUnknown *propertySetUnk)
{
  int DetailsForActivation; // eax
  IApplicationView *v7; // rcx
  char Width_low; // di
  BOOL v9; // ebx
  HRESULT v10; // eax
  bool v11; // r8
  __int64 (*v12)(void); // rax
  int CurrentPositioner; // eax
  Windows::Foundation::Size v14; // rcx
  HRESULT v16; // eax
  Windows::Foundation::Size sizeHint; // [rsp+28h] [rbp-E0h] BYREF
  Windows::Foundation::Size __formal; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v19; // [rsp+38h] [rbp-D0h]
  OverlayModeTelemetry::EnterCompactOverlayModeForView activity; // [rsp+40h] [rbp-C8h] BYREF
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> v21; // [rsp+188h] [rbp+80h] BYREF
  void *retaddr; // [rsp+300h] [rbp+1F8h]

  v19 = -2LL;
  LOBYTE(sizeHint.Width) = 0;
  sizeHint.Height = 0.0;
  DetailsForActivation = PositionerPropertySetHelpers::GetDetailsForActivation(
                           (IApplicationView *)this,
                           propertySetUnk,
                           (PositionerPropertySetHelpers::ViewModeUsage *)&sizeHint,
                           &__formal);
  Width_low = LOBYTE(sizeHint.Width);
  if ( DetailsForActivation < 0 || !LOBYTE(sizeHint.Width) || (v9 = 1, LODWORD(sizeHint.Height) != 1) )
    v9 = 0;
  v10 = PositionerPropertySetHelpers::GetDetailsForActivation(
          v7,
          propertySetUnk,
          (PositionerPropertySetHelpers::ActivationPropertyFlags *)&sizeHint,
          0LL);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x24Du,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v10);
  if ( (LOBYTE(sizeHint.Width) & 0x10) != 0 )
    return 0LL;
  if ( v9 )
  {
    LODWORD(sizeHint.Width) = (int)__formal.Width;
    LODWORD(sizeHint.Height) = (int)__formal.Height;
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      "EnterCompactOverlayModeForView",
      v11);
    activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
    OverlayModeTelemetry::EnterCompactOverlayModeForView::StartActivity(
      (OverlayModeTelemetry::EnterCompactOverlayModeForView *)&activity.m_callbackHolder,
      view,
      (tagSIZE)sizeHint,
      NewWindowLaunchDirectly);
    if ( __formal.Width > 0.0 && __formal.Height > 0.0 )
    {
      v16 = (*(__int64 (__fastcall **)(wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> > *, IApplicationView *, Windows::Foundation::Size))&this[-1].m_enterViewActivity.m_sharedActivityData.m_pCopy->m_object.m_failure.m_failureInfo.type)(
              &this[-1].m_enterViewActivity.m_sharedActivityData,
              view,
              sizeHint);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x25Du,
          "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          v16);
    }
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
      &v21,
      (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
      0);
    v21.__vftable = (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>_vtbl *)OverlayModeTelemetry::EnterCompactOverlayModeForView::`vftable';
    OverlayModeTelemetry::EnterCompactOverlayModeForView::operator=(
      (OverlayModeTelemetry::EnterCompactOverlayModeForView *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ICompactOverlayPositionerTest>,
      (OverlayModeTelemetry::EnterCompactOverlayModeForView *)&v21);
    OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView((OverlayModeTelemetry::EnterCompactOverlayModeForView *)&v21);
    OverlayModeTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView((OverlayModeTelemetry::EnterCompactOverlayModeForView *)&activity.m_callbackHolder);
  }
  else if ( !Width_low )
  {
    sizeHint = 0LL;
    if ( view->GetPositionerPriority(view, (IShellPositionerPriority **)&sizeHint) >= 0 )
    {
      v12 = *(__int64 (**)(void))(**(_QWORD **)&sizeHint + 24LL);
      if ( (char *)v12 == (char *)PositionerPriority::GetCurrentPositioner )
        CurrentPositioner = PositionerPriority::GetCurrentPositioner(*(PositionerPriority **)&sizeHint);
      else
        CurrentPositioner = v12();
      v9 = CurrentPositioner == 5;
    }
    v14 = sizeHint;
    if ( sizeHint )
    {
      sizeHint = 0LL;
      (*(void (__fastcall **)(Windows::Foundation::Size))(**(_QWORD **)&v14 + 16LL))(v14);
    }
  }
  return v9;
}
