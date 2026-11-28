/*
 * XREFs of ?PerformDelayedInitialization@BackTracker@@UEAAJXZ @ 0x18005C590
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@AEBU_GUID@@PEAPEAX@Z @ 0x18008E52C (-LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorMa.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@BackTracker@@AEAAXXZ @ 0x1803B2CEC (-Destroy@BackTracker@@AEAAXXZ.c)
 */

__int64 __fastcall BackTracker::PerformDelayedInitialization(BackTracker *this)
{
  wil::srwlock *p_m_lock; // rdi
  BackTracker *v3; // rbx
  char v4; // r15
  void *Ptr; // rcx
  int Service; // eax
  unsigned int v7; // edi
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> > *p_m_sharedActivityData; // r14
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *m_pCopy; // rcx
  Microsoft::WRL::ComPtr<IShellTargetingTracker> *p_m_shellTargetingTracker; // rsi
  IShellTargetingTracker *v11; // rcx
  wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *v12; // rsi
  HRESULT Instance; // eax
  const _GUID *v14; // r8
  ITabletModeController *v15; // rcx
  unsigned int v17; // edx
  unsigned int v18; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  _TABLETMODESTATE tabletMode; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IShellTargetingContractManager> targetingContractManager; // [rsp+58h] [rbp+10h] BYREF

  p_m_lock = &this->m_activity.m_activityData.m_lock;
  v3 = (BackTracker *)((char *)this - 24);
  v4 = 1;
  Ptr = this->m_activity.m_activityData.m_lock.m_lock.Ptr;
  if ( Ptr )
  {
    p_m_lock->m_lock.Ptr = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  Service = IUnknown_QueryService(
              this[-1].m_targetApplicationView.ptr_,
              (const GUID *const)&SID_ImmersiveLauncher,
              &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
              &p_m_lock->m_lock.Ptr);
  v7 = Service;
  if ( Service < 0 )
  {
    v17 = 134;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      Service);
    goto LABEL_31;
  }
  p_m_sharedActivityData = &this->m_activity.m_sharedActivityData;
  m_pCopy = this->m_activity.m_sharedActivityData.m_pCopy;
  if ( m_pCopy )
  {
    p_m_sharedActivityData->m_pCopy = 0LL;
    (*(void (__fastcall **)(wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *))(*(_QWORD *)&m_pCopy->m_refCount + 16LL))(m_pCopy);
  }
  Service = IUnknown_QueryService(
              this[-1].m_targetApplicationView.ptr_,
              (const GUID *const)&SID_ShellTargetingTracker,
              &GUID_e535b915_429c_4e9f_b0e9_94819002d685,
              (void **)&this->m_activity.m_sharedActivityData.m_pCopy);
  v7 = Service;
  if ( Service < 0 )
  {
    v17 = 136;
    goto LABEL_30;
  }
  Service = (*(__int64 (__fastcall **)(wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *, _QWORD, Microsoft::WRL::ComPtr<ITabletModePositionerManager> *))(*(_QWORD *)p_m_sharedActivityData->m_pCopy + 24LL))(
              p_m_sharedActivityData->m_pCopy,
              (unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IInAppBackHandlerNotifications,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification> & ((unsigned __int128)-(__int128)(unsigned __int64)v3 >> 64),
              &this->m_tabletModePositionerManager);
  v7 = Service;
  if ( Service < 0 )
  {
    v17 = 137;
    goto LABEL_30;
  }
  p_m_shellTargetingTracker = &this->m_shellTargetingTracker;
  v11 = this->m_shellTargetingTracker.ptr_;
  if ( v11 )
  {
    p_m_shellTargetingTracker->ptr_ = 0LL;
    v11->Release(v11);
  }
  Service = IUnknown_QueryService(
              this[-1].m_targetApplicationView.ptr_,
              &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
              &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
              (void **)&this->m_shellTargetingTracker.ptr_);
  v7 = Service;
  if ( Service < 0 )
  {
    v17 = 139;
    goto LABEL_30;
  }
  Service = p_m_shellTargetingTracker->ptr_->RegisterForTargetingChanges(
              p_m_shellTargetingTracker->ptr_,
              (IShellTargetingChangeNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModeChangeListener,IApplicationViewChangeListener,IShellTargetingChangeNotification,ITabletModePositionerManagerNotification> & ((unsigned __int128)-(__int128)(unsigned __int64)v3 >> 64)),
              (unsigned int *)&this->m_dispatcher.ptr_ + 1);
  v7 = Service;
  if ( Service < 0 )
  {
    v17 = 140;
    goto LABEL_30;
  }
  v12 = p_m_sharedActivityData->m_pCopy;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_state);
  Service = (*(__int64 (__fastcall **)(wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *, unsigned int *, BackTracker::State *))(*(_QWORD *)&v12->m_refCount + 40LL))(
              v12,
              &this->m_tabletModeChangeCookie,
              &this->m_state);
  v7 = Service;
  if ( Service < 0 )
  {
    v17 = 143;
    goto LABEL_30;
  }
  Service = ((__int64 (__fastcall *)(IImmersiveLauncher *, _TABLETMODESTATE *))this->m_launcher.ptr_->ShowStartView)(
              this->m_launcher.ptr_,
              &tabletMode);
  v7 = Service;
  if ( Service < 0 )
  {
    v17 = 148;
    goto LABEL_30;
  }
  Service = (*(__int64 (__fastcall **)(_BYTE *, _QWORD))(*(_QWORD *)&this->gap50 + 24LL))(
              &this->gap50,
              (unsigned int)tabletMode);
  v7 = Service;
  if ( Service < 0 )
  {
    v17 = 149;
    goto LABEL_30;
  }
  targetingContractManager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&targetingContractManager);
  Instance = (**(__int64 (__fastcall ***)(wil::details::shared_object<wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowManagementLogging,_TlgReflectorTag_Param0IsProviderType> >::RefAndObject *, GUID *, Microsoft::WRL::ComPtr<IShellTargetingContractManager> *))p_m_sharedActivityData->m_pCopy)(
               p_m_sharedActivityData->m_pCopy,
               &GUID_c59a546b_412b_40f3_b151_9b3202e2835f,
               &targetingContractManager);
  v7 = Instance;
  if ( Instance < 0 )
  {
    v18 = 153;
  }
  else
  {
    v15 = this->m_tabletModeController.ptr_;
    if ( v15 )
    {
      this->m_tabletModeController.ptr_ = 0LL;
      v15->Release(v15);
    }
    Instance = LauncherContract_CreateInstance(
                 targetingContractManager.ptr_,
                 (IImmersiveMonitorManager *)this->m_activity.m_activityData.m_failure.m_spStrings.m_size,
                 v14,
                 (void **)&this->m_tabletModeController.ptr_);
    v7 = Instance;
    if ( Instance >= 0 )
    {
      v4 = 0;
      v7 = 0;
      goto LABEL_20;
    }
    v18 = 154;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v18,
    "shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    Instance);
LABEL_20:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&targetingContractManager);
  if ( v4 )
LABEL_31:
    BackTracker::Destroy(v3);
  return v7;
}
