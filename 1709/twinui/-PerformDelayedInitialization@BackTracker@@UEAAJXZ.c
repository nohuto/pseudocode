/*
 * XREFs of ?PerformDelayedInitialization@BackTracker@@UEAAJXZ @ 0x180055900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetTarget@ShellTargetingTracker@@UEAAJPEAW4SHELL_TARGET_IDENTIFIER@@PEAPEAUIApplicationView@@@Z @ 0x180035AE0 (-GetTarget@ShellTargetingTracker@@UEAAJPEAW4SHELL_TARGET_IDENTIFIER@@PEAPEAUIApplicationView@@@Z.c)
 *     ?RegisterForTargetingChanges@ShellTargetingTracker@@UEAAJPEAUIShellTargetingChangeNotification@@PEAK@Z @ 0x180036340 (-RegisterForTargetingChanges@ShellTargetingTracker@@UEAAJPEAUIShellTargetingChangeNotification@@.c)
 *     ?TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1800558A0 (-TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z @ 0x180074560 (-GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?RegisterForAppLayoutChanges@TabletModePositionerManager@@UEAAJPEAUITabletModePositionerManagerNotification@@PEAK@Z @ 0x180075360 (-RegisterForAppLayoutChanges@TabletModePositionerManager@@UEAAJPEAUITabletModePositionerManagerN.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@AEBU_GUID@@PEAPEAX@Z @ 0x180095CA4 (-LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorMa.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@BackTracker@@AEAAXXZ @ 0x1803E6454 (-Destroy@BackTracker@@AEAAXXZ.c)
 */

__int64 __fastcall BackTracker::PerformDelayedInitialization(BackTracker *this)
{
  wil::srwlock *p_m_lock; // rdi
  BackTracker *v3; // rbx
  char v4; // bp
  unsigned __int64 Value; // rcx
  HRESULT Service; // eax
  unsigned int v7; // edi
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> > *p_m_sharedActivityData; // r15
  HRESULT v9; // eax
  unsigned int *p_m_tabletModePositionerManager; // r8
  IShellTargetingChangeNotification *v11; // rdx
  ShellTargetingTracker *m_pCopy; // rcx
  HRESULT (__fastcall *v13)(ShellTargetingTracker *, IShellTargetingChangeNotification *, unsigned int *); // rax
  int v14; // eax
  Microsoft::WRL::ComPtr<IShellTargetingTracker> *p_m_shellTargetingTracker; // r14
  HRESULT v16; // eax
  unsigned int *v17; // r8
  ITabletModePositionerManagerNotification *v18; // rdx
  TabletModePositionerManager *ptr; // rcx
  HRESULT (__fastcall *RegisterForTargetingChanges)(IShellTargetingTracker *, IShellTargetingChangeNotification *, unsigned int *); // rax
  int v21; // eax
  ShellTargetingTracker *v22; // r14
  unsigned int *p_m_tabletModeChangeCookie; // rdx
  IApplicationView **p_m_state; // r8
  __int64 (__fastcall *v25)(ShellTargetingTracker *, SHELL_TARGET_IDENTIFIER *, IApplicationView **); // rax
  int Target; // eax
  IImmersiveLauncher *v27; // rcx
  HRESULT (__fastcall *ShowStartView)(IImmersiveLauncher *, const IMMERSIVELAUNCHERSHOWMETHOD, const IMMERSIVELAUNCHERSHOWFLAGS); // rax
  int Mode; // eax
  BackTracker *v30; // rcx
  __int64 (__fastcall *v31)(BackTracker *, _TABLETMODESTATE); // rax
  int v32; // eax
  HRESULT Instance; // eax
  const _GUID *v34; // r8
  ITabletModeController *v35; // rcx
  HRESULT v37; // r9d
  unsigned int v38; // edx
  unsigned int v39; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  _TABLETMODESTATE tabletMode; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IShellTargetingContractManager> targetingContractManager; // [rsp+58h] [rbp+10h] BYREF

  p_m_lock = &this->m_activity.m_activityData.m_lock;
  v3 = (BackTracker *)((char *)this - 24);
  v4 = 1;
  Value = this->m_activity.m_activityData.m_lock.m_lock.Value;
  if ( Value )
  {
    p_m_lock->m_lock.Value = 0LL;
    (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)Value + 16LL))(Value);
  }
  Service = IUnknown_QueryService(
              this[-1].m_targetApplicationView.ptr_,
              (const GUID *const)&SID_ImmersiveLauncher,
              &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
              (void **)p_m_lock);
  v7 = Service;
  if ( Service < 0 )
  {
    v37 = Service;
    v38 = 134;
LABEL_42:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v38,
      "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      v37);
    goto LABEL_43;
  }
  p_m_sharedActivityData = &this->m_activity.m_sharedActivityData;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_activity.m_sharedActivityData);
  v9 = IUnknown_QueryService(
         this[-1].m_targetApplicationView.ptr_,
         (const GUID *const)&SID_ShellTargetingTracker,
         &GUID_e535b915_429c_4e9f_b0e9_94819002d685,
         (void **)&this->m_activity.m_sharedActivityData.m_pCopy);
  v7 = v9;
  if ( v9 < 0 )
  {
    v37 = v9;
    v38 = 136;
    goto LABEL_42;
  }
  p_m_tabletModePositionerManager = (unsigned int *)&this->m_tabletModePositionerManager;
  v11 = (IShellTargetingChangeNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification> & ((unsigned __int128)-(__int128)(unsigned __int64)v3 >> 64));
  m_pCopy = (ShellTargetingTracker *)p_m_sharedActivityData->m_pCopy;
  v13 = *(HRESULT (__fastcall **)(ShellTargetingTracker *, IShellTargetingChangeNotification *, unsigned int *))(*(_QWORD *)p_m_sharedActivityData->m_pCopy + 24LL);
  if ( v13 == ShellTargetingTracker::RegisterForTargetingChanges )
    v14 = ShellTargetingTracker::RegisterForTargetingChanges(m_pCopy, v11, p_m_tabletModePositionerManager);
  else
    v14 = v13(m_pCopy, v11, p_m_tabletModePositionerManager);
  v7 = v14;
  if ( v14 < 0 )
  {
    v38 = 137;
LABEL_41:
    v37 = v7;
    goto LABEL_42;
  }
  p_m_shellTargetingTracker = &this->m_shellTargetingTracker;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_shellTargetingTracker);
  v16 = IUnknown_QueryService(
          this[-1].m_targetApplicationView.ptr_,
          &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
          &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
          (void **)&this->m_shellTargetingTracker.ptr_);
  v7 = v16;
  if ( v16 < 0 )
  {
    v37 = v16;
    v38 = 139;
    goto LABEL_42;
  }
  v17 = (unsigned int *)&this->m_dispatcher.ptr_ + 1;
  v18 = (ITabletModePositionerManagerNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification> & ((unsigned __int128)-(__int128)(unsigned __int64)v3 >> 64));
  ptr = (TabletModePositionerManager *)p_m_shellTargetingTracker->ptr_;
  RegisterForTargetingChanges = p_m_shellTargetingTracker->ptr_->RegisterForTargetingChanges;
  if ( (char *)RegisterForTargetingChanges == (char *)TabletModePositionerManager::RegisterForAppLayoutChanges )
    v21 = TabletModePositionerManager::RegisterForAppLayoutChanges(ptr, v18, v17);
  else
    v21 = RegisterForTargetingChanges((IShellTargetingTracker *)ptr, (IShellTargetingChangeNotification *)v18, v17);
  v7 = v21;
  if ( v21 < 0 )
  {
    v38 = 140;
    goto LABEL_41;
  }
  v22 = (ShellTargetingTracker *)p_m_sharedActivityData->m_pCopy;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_state);
  p_m_tabletModeChangeCookie = &this->m_tabletModeChangeCookie;
  p_m_state = (IApplicationView **)&this->m_state;
  v25 = *(__int64 (__fastcall **)(ShellTargetingTracker *, SHELL_TARGET_IDENTIFIER *, IApplicationView **))v22->gap28;
  if ( v25 == ShellTargetingTracker::GetTarget )
    Target = ShellTargetingTracker::GetTarget(v22, (SHELL_TARGET_IDENTIFIER *)p_m_tabletModeChangeCookie, p_m_state);
  else
    Target = v25(v22, (SHELL_TARGET_IDENTIFIER *)p_m_tabletModeChangeCookie, p_m_state);
  v7 = Target;
  if ( Target < 0 )
  {
    v38 = 143;
    goto LABEL_41;
  }
  v27 = this->m_launcher.ptr_;
  ShowStartView = v27->ShowStartView;
  if ( (char *)ShowStartView == (char *)TabletModeController::GetMode )
    Mode = TabletModeController::GetMode((TabletModeController *)v27, &tabletMode);
  else
    Mode = ((__int64 (__fastcall *)(IImmersiveLauncher *, _TABLETMODESTATE *))ShowStartView)(v27, &tabletMode);
  v7 = Mode;
  if ( Mode < 0 )
  {
    v38 = 148;
    goto LABEL_41;
  }
  v30 = (BackTracker *)&this->gap50;
  v31 = *(__int64 (__fastcall **)(BackTracker *, _TABLETMODESTATE))(*(_QWORD *)&this->gap50 + 24LL);
  if ( v31 == BackTracker::TabletModeChanged )
    v32 = BackTracker::TabletModeChanged(v30, tabletMode);
  else
    v32 = v31(v30, tabletMode);
  v7 = v32;
  if ( v32 < 0 )
  {
    v38 = 149;
    goto LABEL_41;
  }
  targetingContractManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&targetingContractManager);
  Instance = (**(__int64 (__fastcall ***)(wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *, GUID *, Microsoft::WRL::ComPtr<IShellTargetingContractManager> *))p_m_sharedActivityData->m_pCopy)(
               p_m_sharedActivityData->m_pCopy,
               &GUID_c59a546b_412b_40f3_b151_9b3202e2835f,
               &targetingContractManager);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v39 = 153;
  }
  else
  {
    v35 = this->m_tabletModeController.ptr_;
    if ( v35 )
    {
      this->m_tabletModeController.ptr_ = 0LL;
      v35->Release(v35);
    }
    Instance = LauncherContract_CreateInstance(
                 targetingContractManager.ptr_,
                 (IImmersiveMonitorManager *)this->m_activity.m_activityData.m_failure.m_spStrings.m_size,
                 v34,
                 (void **)&this->m_tabletModeController.ptr_);
    v7 = Instance;
    if ( Instance >= 0 )
    {
      v4 = 0;
      v7 = 0;
      goto LABEL_26;
    }
    v39 = 154;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v39,
    "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    Instance);
LABEL_26:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&targetingContractManager);
  if ( v4 )
LABEL_43:
    BackTracker::Destroy(v3);
  return v7;
}
