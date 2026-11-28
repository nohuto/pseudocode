/*
 * XREFs of ?_ControlGainedHelper@CDesktopPositioner@@AEAAXPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIAppLayout@@@Z @ 0x1803E47A0
 * Callers:
 *     ?ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x180042EE0 (-ControlGainedForActivation@CDesktopPositioner@@UEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TY.c)
 *     ?ControlGained@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@@@Z @ 0x1803E3D00 (-ControlGained@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAUIUnknown@.c)
 * Callees:
 *     ConfigureChromeForOperation @ 0x180025624 (ConfigureChromeForOperation.c)
 *     ??$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewOperation@@@12@XZ @ 0x180025724 (--$Make@VApplicationViewOperation@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VApplicationViewOper.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewOperation@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180025790 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAp_ea_180025790.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ @ 0x180026B50 (-InternalRelease@-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180041294 (-_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplication.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180164B9C (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     wil::ResultFromException__lambda_dfebf297673207f513ad1d27a8f830a3___ @ 0x1803E38E0 (wil--ResultFromException__lambda_dfebf297673207f513ad1d27a8f830a3___.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDesktopPositioner::_ControlGainedHelper(
        CDesktopPositioner *this,
        IApplicationView *view,
        SHELL_POSITIONER_TYPE oldPositionerType,
        IAppLayout *newAppLayout)
{
  CDesktopPositioner *v5; // rcx
  ApplicationViewOperation *ptr; // rax
  ApplicationViewOperation *v7; // rcx
  int showInSwitchers; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<ApplicationViewOperation> operation; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration> titlebarConfiguration; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h]
  APPLICATION_VIEW_DATA_UPDATE dataUpdate; // [rsp+40h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]
  IApplicationView *v14; // [rsp+88h] [rbp+18h] BYREF
  SHELL_POSITIONER_TYPE v15; // [rsp+90h] [rbp+20h] BYREF
  IAppLayout *v16; // [rsp+98h] [rbp+28h] BYREF

  v16 = newAppLayout;
  v15 = oldPositionerType;
  v14 = view;
  v11 = -2LL;
  Microsoft::WRL::Details::Make<ApplicationViewOperation,>(&operation);
  if ( !operation.ptr_ )
    wil::details::in1diag3::_Log_NullAlloc(
      retaddr,
      0x678u,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp");
  titlebarConfiguration.ptr_ = 0LL;
  if ( operation.ptr_ )
  {
    Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&titlebarConfiguration);
    if ( (int)CDesktopPositioner::_CreateTitlebarConfiguration(v5, v14, &titlebarConfiguration.ptr_) >= 0 )
    {
      Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
        (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&operation.ptr_->m_titleBarConfiguration,
        (IVirtualDesktopWindowMoveManager *)titlebarConfiguration.ptr_);
      ConfigureChromeForOperation(operation.ptr_);
      memset_0((void *)&dataUpdate, 0, sizeof(dataUpdate));
      dataUpdate.newData.userInteractionMode = UIM_MOUSE;
      dataUpdate.newData.fIsFullScreenMode = 0;
      dataUpdate.newData.presentationMode = VPM_DESKTOP;
      dataUpdate.newData.viewMode = AVM_DEFAULT;
      dataUpdate.newData.allowedViewModes = AVMF_DEFAULT|AVMF_COMPACT_OVERLAY;
      ptr = operation.ptr_;
      *(_OWORD *)&operation.ptr_->m_viewData.newData.viewState = 0LL;
      *(_OWORD *)&ptr->m_viewData.newData.fIsFullScreenMode = *(_OWORD *)&dataUpdate.newData.fIsFullScreenMode;
      *(_QWORD *)&ptr->m_viewData.newData.allowedViewModes = *(_QWORD *)&dataUpdate.newData.allowedViewModes;
      ptr->m_hasViewData = 1;
      if ( v14->GetShowInSwitchers(v14, &showInSwitchers) >= 0 && showInSwitchers )
        operation.ptr_->m_visible = TRIBIT_TRUE;
      *(_QWORD *)&dataUpdate.newData.viewState = this;
      *(_QWORD *)&dataUpdate.newData.displayEdges = &v14;
      *(_QWORD *)&dataUpdate.newData.fIsFullScreenMode = &v16;
      *(_QWORD *)&dataUpdate.newData.presentationMode = &v15;
      *(_QWORD *)&dataUpdate.newData.allowedViewModes = &operation;
      wil::ResultFromException__lambda_dfebf297673207f513ad1d27a8f830a3___((CDesktopPositioner::_ControlGainedHelper::__l5::<lambda_dfebf297673207f513ad1d27a8f830a3> *)&dataUpdate);
      v14->ApplyOperation(v14, operation.ptr_);
    }
  }
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::InternalRelease(&titlebarConfiguration);
  v7 = operation.ptr_;
  if ( operation.ptr_ )
  {
    operation.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewOperation,Microsoft::WRL::FtmBase>::Release(v7);
  }
}
