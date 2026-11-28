/*
 * XREFs of ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x1803B3874
 * Callers:
 *     ?InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z @ 0x1803B3350 (-InAppBackResult@BackTracker@@UEAAJPEAUIApplicationView@@W4InAppBackResponse@@@Z.c)
 *     ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x1803B3510 (-InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18019E9C0 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ @ 0x1803B273C (--1HandlingInvocation@BackTelemetry@@QEAA@XZ.c)
 *     ?AttemptingSystemBack@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x1803B2B44 (-AttemptingSystemBack@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositioner@@@Z @ 0x1803B3000 (-GetTabletModePositioner@TabletModePositionerHelpers@@YAJPEAUIUnknown@@PEAPEAUITabletModePositio.c)
 *     ?NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x1803B3B18 (-NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?SytemBackResultAppLayout@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x1803B4038 (-SytemBackResultAppLayout@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?SytemBackResultDismissLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x1803B40BC (-SytemBackResultDismissLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?SytemBackResultShowLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x1803B4140 (-SytemBackResultShowLauncher@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?SytemBackResultShowLauncherNoop@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x1803B41C4 (-SytemBackResultShowLauncherNoop@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA?AV12@XZ @ 0x1803B436C (-TransferToCurrentThread@HandlingInvocation@BackTelemetry@@QEAA-AV12@XZ.c)
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z @ 0x1803B588C (-PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Actio.c)
 */

__int64 __fastcall BackTracker::InvokeSystemBack(BackTracker *this)
{
  unsigned int v2; // ebx
  HRESULT v3; // eax
  HRESULT v4; // eax
  unsigned int v5; // edx
  HRESULT v6; // edx
  int visible; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<ITabletModePositioner> tabletModePositioner; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutOperation> layoutOp; // [rsp+40h] [rbp-C0h] BYREF
  BackTelemetry::HandlingInvocation activity; // [rsp+50h] [rbp-B0h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+A8h]

  if ( this->m_state != Started )
  {
    BackTelemetry::HandlingInvocation::TransferToCurrentThread(&this->m_activity, &activity);
    BackTelemetry::HandlingInvocation::AttemptingSystemBack(&activity);
    tabletModePositioner.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&tabletModePositioner);
    v3 = TabletModePositionerHelpers::GetTabletModePositioner(this->m_monitorManager.ptr_, &tabletModePositioner.ptr_);
    v2 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1B7u,
        "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
        v3);
LABEL_27:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&tabletModePositioner);
      this->m_handlingRequest = 0;
      wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        &activity,
        v6);
      BackTelemetry::HandlingInvocation::~HandlingInvocation(&activity);
      return v2;
    }
    visible = 0;
    layoutOp.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&layoutOp);
    v4 = BackStack::PopBackActionResult(
           &this->m_backStack,
           this->m_targetApplicationView.ptr_,
           tabletModePositioner.ptr_,
           (Action *)&visible,
           &layoutOp.ptr_);
    v2 = v4;
    if ( v4 < 0 )
    {
      v5 = 443;
LABEL_23:
      wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp", v4);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&layoutOp);
      goto LABEL_27;
    }
    switch ( visible )
    {
      case 1:
        if ( this->m_launcher.ptr_->IsVisible(this->m_launcher.ptr_, &visible) >= 0 && visible )
        {
          BackTelemetry::HandlingInvocation::SytemBackResultShowLauncherNoop(&activity);
        }
        else
        {
          v4 = ((__int64 (__fastcall *)(IImmersiveLauncher *, __int64))this->m_launcher.ptr_->ShowStartView)(
                 this->m_launcher.ptr_,
                 13LL);
          v2 = v4;
          if ( v4 < 0 )
          {
            v5 = 453;
            goto LABEL_23;
          }
          BackTelemetry::HandlingInvocation::SytemBackResultShowLauncher(&activity);
        }
        break;
      case 2:
        if ( this->m_backStack.m_stack._celem )
        {
          v4 = this->m_launcher.ptr_->Dismiss(this->m_launcher.ptr_, ILDM_BACKGESTURE);
          v2 = v4;
          if ( v4 < 0 )
          {
            v5 = 464;
            goto LABEL_23;
          }
          BackTelemetry::HandlingInvocation::SytemBackResultDismissLauncher(&activity);
        }
        else
        {
          BackTelemetry::HandlingInvocation::NoActionDueToStartVisibleOnEmptyBackstack(&activity);
        }
        break;
      case 3:
        v4 = tabletModePositioner.ptr_->ApplyLayoutOperation(tabletModePositioner.ptr_, layoutOp.ptr_);
        v2 = v4;
        if ( v4 < 0 )
        {
          v5 = 473;
          goto LABEL_23;
        }
        BackTelemetry::HandlingInvocation::SytemBackResultAppLayout(&activity);
        break;
    }
    v2 = 0;
    goto LABEL_26;
  }
  v2 = -2147019873;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x1ABu,
    "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    -2147019873);
  return v2;
}
