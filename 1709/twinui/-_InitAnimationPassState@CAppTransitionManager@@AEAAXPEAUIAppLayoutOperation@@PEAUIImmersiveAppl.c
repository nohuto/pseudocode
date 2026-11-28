/*
 * XREFs of ?_InitAnimationPassState@CAppTransitionManager@@AEAAXPEAUIAppLayoutOperation@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x180190898
 * Callers:
 *     ?_BeginAnimationStage@CAppTransitionManager@@AEAAJW4AnimationPassStage@@PEAUIAppLayoutOperation@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801902E4 (-_BeginAnimationStage@CAppTransitionManager@@AEAAJW4AnimationPassStage@@PEAUIAppLayoutOperation@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?s_GetSpecialAppArrangementTransitionType@CAppTransitionManager@@CA?AW4AppArrangementSpecialTransitionType@@PEAUIAppLayoutOperation@@@Z @ 0x180191B0C (-s_GetSpecialAppArrangementTransitionType@CAppTransitionManager@@CA-AW4AppArrangementSpecialTran.c)
 *     ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@PEA_N@Z @ 0x180228814 (-IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@P.c)
 */

void __fastcall CAppTransitionManager::_InitAnimationPassState(
        CAppTransitionManager *this,
        IAppLayoutOperation *pLayoutOp,
        IImmersiveApplicationManagerSafeForSyncCallouts *pIAMSafeCallout)
{
  ITemporaryAppVisualArray *ptr; // rcx
  bool v7; // bl
  IImmersiveMonitor *v8; // rcx
  Microsoft::WRL::ComPtr<ITaskService> v9; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v10; // [rsp+48h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveLayout> spLayout; // [rsp+50h] [rbp+30h] BYREF

  if ( this->_spIAMSafeCallout.ptr_ != pIAMSafeCallout )
  {
    if ( pIAMSafeCallout )
      pIAMSafeCallout->AddRef(pIAMSafeCallout);
    v9.ptr_ = (ITaskService *)this->_spIAMSafeCallout.ptr_;
    this->_spIAMSafeCallout.ptr_ = pIAMSafeCallout;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  spLayout.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLayout);
  if ( IUnknown_QueryService(
         this->_spCurrentMonitor.ptr_,
         (const GUID *const)&SID_ImmersiveLayout,
         &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
         (void **)&spLayout.ptr_) >= 0 )
    spLayout.ptr_->GetOuterWorkAreaForBand(spLayout.ptr_, 10u, (tagRECT *)&this->_animationPassState);
  ptr = this->_spTempAppVisuals.ptr_;
  if ( ptr )
  {
    this->_spTempAppVisuals.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  pLayoutOp->GetTempAppVisuals(pLayoutOp, (ITemporaryAppVisualArray **)&this->_spTempAppVisuals);
  LODWORD(v9.ptr_) = 0;
  v10.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  if ( IUnknown_QueryService(
         this->_spCurrentMonitor.ptr_,
         &IID_IRudeWindowManager,
         &GUID_d29c946b_4f1c_425a_bb5b_d4e2e6e2993c,
         (void **)&v10.ptr_) >= 0 )
    ((void (__fastcall *)(ICallingProcessInfo *, Microsoft::WRL::ComPtr<ITaskService> *))v10.ptr_->__vftable[1].AddRef)(
      v10.ptr_,
      &v9);
  v7 = LODWORD(v9.ptr_) != 0;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  v8 = this->_spCurrentMonitor.ptr_;
  this->_animationPassState.fHasForegroundRudeWindow = v7;
  ImmersiveMultimonHelpers::IsLauncherVisibleOnMonitor(v8, 0LL, &this->_animationPassState.fIsLauncherVisible);
  if ( (((__int64 (__fastcall *)(IAppLayoutOperation *))pLayoutOp->GetOperationActions)(pLayoutOp) & 0x100000) != 0 )
  {
    this->_animationPassState.atType = Launcher;
  }
  else if ( (((__int64 (__fastcall *)(IAppLayoutOperation *))pLayoutOp->GetOperationActions)(pLayoutOp) & 0x10000) != 0 )
  {
    this->_animationPassState.aastType = CAppTransitionManager::s_GetSpecialAppArrangementTransitionType(pLayoutOp);
    this->_animationPassState.atType = AppArrangement;
  }
  else if ( (((__int64 (__fastcall *)(IAppLayoutOperation *))pLayoutOp->GetOperationActions)(pLayoutOp) & 0x1020000) != 0 )
  {
    this->_animationPassState.atType = DefaultSwitchOrCrossfade;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spLayout);
}
