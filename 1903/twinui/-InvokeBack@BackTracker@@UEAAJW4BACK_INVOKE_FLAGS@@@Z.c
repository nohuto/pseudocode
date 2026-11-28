/*
 * XREFs of ?InvokeBack@BackTracker@@UEAAJW4BACK_INVOKE_FLAGS@@@Z @ 0x1803B3510
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800703B0 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180087C24 (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_180087C24.c)
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1800893FC (--0-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector_ea_1800893FC.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18019E9C0 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ??1HandlingInvocation@BackTelemetry@@QEAA@XZ @ 0x1803B273C (--1HandlingInvocation@BackTelemetry@@QEAA@XZ.c)
 *     ??4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803B2768 (--4HandlingInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AttemptingDismissBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x1803B2974 (-AttemptingDismissBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDEN.c)
 *     ?AttemptingInAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x1803B2A20 (-AttemptingInAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?DismissBackContractHandlerOverridden@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@W4OverrideAction@@@Z @ 0x1803B2E7C (-DismissBackContractHandlerOverridden@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDEN.c)
 *     ?DismissedBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x1803B2F54 (-DismissedBackContractHandler@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@.c)
 *     ?IgnoreDueToActiveRequest@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x1803B311C (-IgnoreDueToActiveRequest@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?InvokeSystemBack@BackTracker@@AEAAJXZ @ 0x1803B3874 (-InvokeSystemBack@BackTracker@@AEAAJXZ.c)
 *     ?NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ @ 0x1803B3B18 (-NoActionDueToStartVisibleOnEmptyBackstack@HandlingInvocation@BackTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@W4BACK_INVOKE_FLAGS@@@Z @ 0x1803B3B9C (-StartActivity@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicatio.c)
 *     ?TryInAppFailed@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x1803B43A4 (-TryInAppFailed@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?GetInAppBackOnTargetOverrideAction@BackStack@@QEAAXW4SHELL_TARGET_IDENTIFIER@@_NPEAW4OverrideAction@@@Z @ 0x1803B545C (-GetInAppBackOnTargetOverrideAction@BackStack@@QEAAXW4SHELL_TARGET_IDENTIFIER@@_NPEAW4OverrideAc.c)
 *     ?HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x1803B54D8 (-HandleInAppBackOnTarget@BackStack@@QEAAJW4SHELL_TARGET_IDENTIFIER@@@Z.c)
 *     ?TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x1803B5DA0 (-TryBack@@YAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z.c)
 */

__int64 __fastcall BackTracker::InvokeBack(BackTracker *this, BACK_INVOKE_FLAGS flags, bool a3)
{
  Microsoft::WRL::ComPtr<IShellTargetingTracker> *p_m_shellTargetingTracker; // r15
  IApplicationView *ptr; // rdi
  SHELL_TARGET_IDENTIFIER v8; // edx
  SHELL_TARGET_IDENTIFIER v9; // eax
  int m_pCopy; // r12d
  int v11; // ecx
  HRESULT v12; // edx
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *p_activity; // rcx
  HRESULT v14; // eax
  unsigned int v15; // edi
  unsigned int v16; // edx
  HRESULT v17; // eax
  unsigned int v18; // edx
  HRESULT v19; // edx
  Microsoft::WRL::ComPtr<IShellTargetingTrackerPrivate> tracker; // [rsp+20h] [rbp-E0h] BYREF
  BackTelemetry::HandlingInvocation activity; // [rsp+30h] [rbp-D0h] BYREF
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> v22; // [rsp+170h] [rbp+70h] BYREF
  void *retaddr; // [rsp+2E8h] [rbp+1E8h]

  if ( LODWORD(this->m_activity.m_sharedActivityData.m_pCopy) <= 1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xD4u,
      "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      -2147019873);
    return 2147947423LL;
  }
  p_m_shellTargetingTracker = &this->m_shellTargetingTracker;
  ptr = (IApplicationView *)this->m_shellTargetingTracker.ptr_;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &activity,
    "HandlingInvocation",
    a3);
  v8 = (SHELL_TARGET_IDENTIFIER)this->m_launcher.ptr_;
  activity.__vftable = (BackTelemetry::HandlingInvocation_vtbl *)BackTelemetry::HandlingInvocation::`vftable';
  BackTelemetry::HandlingInvocation::StartActivity(&activity, v8, ptr, flags);
  if ( BYTE4(this->m_activity.m_sharedActivityData.m_pCopy) )
  {
    BackTelemetry::HandlingInvocation::IgnoreDueToActiveRequest(&activity);
    p_activity = &activity;
    goto LABEL_32;
  }
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &v22,
    &activity,
    0);
  v22.__vftable = (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>_vtbl *)BackTelemetry::HandlingInvocation::`vftable';
  BackTelemetry::HandlingInvocation::operator=(
    (BackTelemetry::HandlingInvocation *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>,
    (BackTelemetry::HandlingInvocation *)&v22);
  BackTelemetry::HandlingInvocation::~HandlingInvocation((BackTelemetry::HandlingInvocation *)&v22);
  v9 = (SHELL_TARGET_IDENTIFIER)this->m_launcher.ptr_;
  m_pCopy = (int)this->m_activity.m_sharedActivityData.m_pCopy;
  BYTE4(this->m_activity.m_sharedActivityData.m_pCopy) = 1;
  if ( (unsigned int)v9 <= STI_APPLICATIONVIEW )
  {
    if ( v9 == STI_APPLICATIONVIEW && p_m_shellTargetingTracker->ptr_ )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(
        (Microsoft::WRL::ComPtr<IApplicationView> *)&this->m_monitorManager,
        (const Microsoft::WRL::ComPtr<IApplicationView> *)p_m_shellTargetingTracker);
      BackTelemetry::HandlingInvocation::AttemptingInAppBack(
        (BackTelemetry::HandlingInvocation *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>,
        (IApplicationView *)this->m_monitorManager.ptr_);
      if ( TryBack(
             (IApplicationView *)this->m_monitorManager.ptr_,
             (IInAppBackHandlerNotifications *)((unsigned __int64)&this->gap8 & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].m_viewCollection >> 64))) >= 0 )
        goto LABEL_33;
      BackTelemetry::HandlingInvocation::TryInAppFailed(
        (BackTelemetry::HandlingInvocation *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>,
        (IApplicationView *)p_m_shellTargetingTracker->ptr_);
    }
    if ( m_pCopy != 2 )
      goto LABEL_9;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_monitorManager);
    v14 = BackTracker::InvokeSystemBack((BackTracker *)((char *)this - 88));
    v15 = v14;
    if ( v14 < 0 )
    {
      v16 = 291;
LABEL_29:
      wil::details::in1diag3::Return_Hr(retaddr, v16, "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp", v14);
      goto LABEL_30;
    }
LABEL_33:
    v15 = 0;
    goto LABEL_34;
  }
  BackTelemetry::HandlingInvocation::AttemptingDismissBackContractHandler(
    (BackTelemetry::HandlingInvocation *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>,
    v9);
  BackStack::GetInAppBackOnTargetOverrideAction(
    (BackStack *)&this->_rgPublish._celem,
    (SHELL_TARGET_IDENTIFIER)this->m_launcher.ptr_,
    LODWORD(this->m_activity.m_sharedActivityData.m_pCopy) == 2,
    (OverrideAction *)&tracker);
  if ( LODWORD(tracker.ptr_) )
  {
    v11 = (int)this->m_launcher.ptr_;
    if ( v11 == 2 )
    {
      if ( LODWORD(tracker.ptr_) == 2 )
      {
        BackTelemetry::HandlingInvocation::NoActionDueToStartVisibleOnEmptyBackstack((BackTelemetry::HandlingInvocation *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>);
LABEL_9:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_monitorManager);
        p_activity = (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>;
        BYTE4(this->m_activity.m_sharedActivityData.m_pCopy) = 0;
LABEL_32:
        wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          p_activity,
          v12);
        goto LABEL_33;
      }
      goto LABEL_14;
    }
    if ( v11 == 5 && LODWORD(tracker.ptr_) == 1 )
    {
      BackTelemetry::HandlingInvocation::DismissBackContractHandlerOverridden(
        (BackTelemetry::HandlingInvocation *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>,
        STI_PLACEMODE,
        SuppressExceptions);
      v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)&this->m_activity.m_activityData.m_failure.m_failureInfo.callContextCurrent.contextId
                                                                + 24LL))(
              *(_QWORD *)&this->m_activity.m_activityData.m_failure.m_failureInfo.callContextCurrent.contextId,
              13LL,
              4LL);
      v15 = v14;
      if ( v14 >= 0 )
        goto LABEL_9;
      v16 = 248;
      goto LABEL_29;
    }
  }
LABEL_14:
  tracker.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&tracker);
  v17 = (**(__int64 (__fastcall ***)(const char *, GUID *, Microsoft::WRL::ComPtr<IShellTargetingTrackerPrivate> *))this->m_activity.m_activityData.m_failure.m_failureInfo.callContextCurrent.contextName)(
          this->m_activity.m_activityData.m_failure.m_failureInfo.callContextCurrent.contextName,
          &GUID_d8d4f85d_abf5_4193_9f20_77a36cd899f5,
          &tracker);
  v15 = v17;
  if ( v17 >= 0 )
  {
    v17 = tracker.ptr_->InvokeBackContract(tracker.ptr_, (SHELL_TARGET_IDENTIFIER)this->m_launcher.ptr_);
    v15 = v17;
    if ( v17 >= 0 )
    {
      BackTelemetry::HandlingInvocation::DismissedBackContractHandler(
        (BackTelemetry::HandlingInvocation *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>,
        (SHELL_TARGET_IDENTIFIER)this->m_launcher.ptr_);
      if ( LODWORD(this->m_activity.m_sharedActivityData.m_pCopy) == 2 )
        BackStack::HandleInAppBackOnTarget(
          (BackStack *)&this->_rgPublish._celem,
          (SHELL_TARGET_IDENTIFIER)this->m_launcher.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&tracker);
      goto LABEL_9;
    }
    v18 = 261;
  }
  else
  {
    v18 = 260;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v18, "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp", v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&tracker);
LABEL_30:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_monitorManager);
  BYTE4(this->m_activity.m_sharedActivityData.m_pCopy) = 0;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification>,
    v19);
LABEL_34:
  BackTelemetry::HandlingInvocation::~HandlingInvocation(&activity);
  return v15;
}
