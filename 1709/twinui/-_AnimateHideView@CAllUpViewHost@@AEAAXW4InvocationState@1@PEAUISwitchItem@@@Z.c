/*
 * XREFs of ?_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z @ 0x1802EDC24
 * Callers:
 *     ?AnimateDismissView@CAllUpViewHost@@UEAAXPEAUISwitchItem@@@Z @ 0x1802EB8C0 (-AnimateDismissView@CAllUpViewHost@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?DismissViewAnimated@CAllUpViewHost@@UEAAJXZ @ 0x1802EBF60 (-DismissViewAnimated@CAllUpViewHost@@UEAAJXZ.c)
 *     ?HideViewForDrag@CAllUpViewHost@@UEAAXXZ @ 0x1802EC400 (-HideViewForDrag@CAllUpViewHost@@UEAAXXZ.c)
 *     ?ToggleAllUpView@CAllUpViewHost@@UEAAJXZ @ 0x1802ED7E0 (-ToggleAllUpView@CAllUpViewHost@@UEAAJXZ.c)
 *     ?TryInvokeBack@CAllUpViewHost@@UEAAJXZ @ 0x1802ED840 (-TryInvokeBack@CAllUpViewHost@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18005EE60 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800C4108 (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800C419C (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E5308 (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$?4UIFrameLevelAnimationCoordinator@@@?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIFrameLevelAnimationCoordinator@@@12@@Z @ 0x180160B50 (--$-4UIFrameLevelAnimationCoordinator@@@-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@QEAAAEA.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x18025039C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver@.c)
 *     ??$As@UIAnimatableMultitaskingViewFrame@@@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAnimatableMultitaskingViewFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802EA558 (--$As@UIAnimatableMultitaskingViewFrame@@@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@QEBA.c)
 *     ??$As@UIDismissAnimationController@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802EA594 (--$As@UIDismissAnimationController@@@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBA.c)
 *     ??$CallControllerAsync@UIDismissAnimationController@@$$V@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@P8IDismissAnimationController@@EAAXXZ@Z @ 0x1802EA60C (--$CallControllerAsync@UIDismissAnimationController@@$$V@AsyncControllerHelpers@@YAXAEAV-$ComPtr.c)
 *     ?_GetNextState@CAllUpViewHost@@AEAA?AW4InvocationState@1@W421@@Z @ 0x1802EE8B8 (-_GetNextState@CAllUpViewHost@@AEAA-AW4InvocationState@1@W421@@Z.c)
 *     ?_HideFrames@CAllUpViewHost@@AEAAXXZ @ 0x1802EE8D4 (-_HideFrames@CAllUpViewHost@@AEAAXXZ.c)
 *     ?AllUpViewDismissalAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@PEAUISwitchItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F8750 (-AllUpViewDismissalAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEA.c)
 */

void __fastcall CAllUpViewHost::_AnimateHideView(
        CAllUpViewHost *this,
        CAllUpViewHost::InvocationState hidingState,
        ISwitchItem *pItemSwitchedTo)
{
  unsigned int v4; // r15d
  HRESULT v5; // eax
  bool v6; // cl
  MonitorFrame *parray; // r14
  MonitorFrame *v8; // r12
  HRESULT v9; // eax
  IFrameLevelAnimationCoordinator *ptr; // rcx
  int v11; // r15d
  IAppLayoutItem *v12; // rbx
  IMultitaskingViewAnimation *v13; // rdi
  const _GUID *v14; // r9
  HRESULT v15; // eax
  unsigned int v16; // edx
  char v17; // bl
  CAllUpViewHost *v18; // rcx
  IFrameLevelAnimationCoordinator *v19; // rcx
  CAllUpViewHost::InvocationState NextState; // eax
  void (__fastcall *v21)(IDismissAnimationController *); // rdx
  IFrameLevelAnimationCoordinator *v22; // rcx
  Microsoft::WRL::ComPtr<IFrameLevelAnimationCoordinator> spAnimationCoordinator; // [rsp+30h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewAnimation> spInvocationAnimation; // [rsp+38h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewFrame> spAnimatableFrame; // [rsp+40h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IDismissAnimationController> spController; // [rsp+48h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v27; // [rsp+50h] [rbp-28h] BYREF
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+58h] [rbp-20h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+40h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v30; // [rsp+C0h] [rbp+48h] BYREF
  CAllUpViewHost::InvocationState state; // [rsp+C8h] [rbp+50h]
  ISwitchItem *itemSwitchedTo; // [rsp+D0h] [rbp+58h]
  FEATURE_LOGGED_TRAITS traits; // [rsp+D8h] [rbp+60h] BYREF

  itemSwitchedTo = pItemSwitchedTo;
  state = hidingState;
  LODWORD(v30.ptr_) = 0;
  spController.ptr_ = 0LL;
  v4 = 0;
  v5 = Microsoft::WRL::ComPtr<IMultitaskingViewController>::As<IDismissAnimationController>(
         &this->_spController,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDismissAnimationController> >)&spController);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x3B3u, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v5);
  v30.ptr_ = (IAppLayoutItem *)this->_spThumbnailDeviceManager.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v30);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    &batch,
    (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&v30,
    &ANIMTEL_GUID_ALLUPVIEW_DISMISS,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&v30);
  parray = this->_rgFrames._parray;
  v8 = &parray[this->_rgFrames._celem];
  while ( 1 )
  {
    if ( parray == v8 )
    {
      this->_invocationState = state;
      goto LABEL_22;
    }
    spAnimatableFrame.ptr_ = 0LL;
    spAnimationCoordinator.ptr_ = 0LL;
    spInvocationAnimation.ptr_ = 0LL;
    if ( parray->spInvokeDismissAnimationCoordinator.ptr_ )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInvocationAnimation);
      v9 = parray->spInvokeDismissAnimationCoordinator.ptr_->QueryInterface(
             parray->spInvokeDismissAnimationCoordinator.ptr_,
             &GUID_a1b0cf80_ce10_4efd_8623_e2697c1b0f4b,
             (void **)&spInvocationAnimation.ptr_);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(retaddr, 0x3BEu, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v9);
    }
    if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
      wil::Feature<__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver>::GetCachedFeatureEnabledState(v6);
    LODWORD(v30.ptr_) = 0;
    *(_DWORD *)&traits.version = 0;
    BYTE4(v30.ptr_) = 0;
    *(_WORD *)&traits.stage = WORD2(v30.ptr_);
    wil_details_FeaturePropertyCache_ReportUsageToService(
      &`wil::Feature<__WilFeatureTraits_Feature_LowAnimationsOnBatterySaver>::GetFeaturePropertyCache'::`2'::data,
      0x7A7F42u,
      &traits,
      0,
      wil_ReportingKind_DeviceUsage);
    ptr = spAnimationCoordinator.ptr_;
    v11 = v4 | 1;
    if ( spAnimationCoordinator.ptr_ )
    {
      spAnimationCoordinator.ptr_ = 0LL;
      ptr->Release(ptr);
    }
    v13 = spInvocationAnimation.ptr_;
    v27.ptr_ = (IAppLayoutItem *)this->_weakRef._spWeakRef.ptr_;
    v12 = v27.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v27);
    if ( AllUpViewDismissalAnimationCoordinator_CreateInstance(
           (WeakReference::IWeakReference *)v12,
           v13,
           itemSwitchedTo,
           v14,
           (void **)&spAnimationCoordinator.ptr_) < 0 )
      goto LABEL_15;
    v15 = Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::As<IAnimatableMultitaskingViewFrame>(
            &parray->spFrame,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAnimatableMultitaskingViewFrame> >)&spAnimatableFrame);
    if ( v15 < 0 )
    {
      v16 = 964;
LABEL_14:
      wil::details::in1diag3::_Log_Hr(retaddr, v16, "shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v15);
LABEL_15:
      v17 = 1;
      goto LABEL_16;
    }
    v15 = spAnimatableFrame.ptr_->BeginAnimation(spAnimatableFrame.ptr_, spAnimationCoordinator.ptr_);
    if ( v15 < 0 )
    {
      v16 = 965;
      goto LABEL_14;
    }
    v17 = 0;
LABEL_16:
    v4 = v11 & 0xFFFFFFFE;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v27);
    if ( v17 )
      break;
    Microsoft::WRL::ComPtr<IAnimationCoordinator>::operator=<IFrameLevelAnimationCoordinator>(
      &parray->spInvokeDismissAnimationCoordinator,
      &spAnimationCoordinator);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInvocationAnimation);
    v19 = spAnimationCoordinator.ptr_;
    if ( spAnimationCoordinator.ptr_ )
    {
      spAnimationCoordinator.ptr_ = 0LL;
      v19->Release(v19);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAnimatableFrame);
    ++parray;
  }
  NextState = CAllUpViewHost::_GetNextState(v18, state);
  this->_invocationState = NextState;
  if ( NextState == Activated )
    AsyncControllerHelpers::CallControllerAsync<IDismissAnimationController,>(&spController, v21);
  else
    CAllUpViewHost::_HideFrames(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spInvocationAnimation);
  v22 = spAnimationCoordinator.ptr_;
  if ( spAnimationCoordinator.ptr_ )
  {
    spAnimationCoordinator.ptr_ = 0LL;
    v22->Release(v22);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAnimatableFrame);
LABEL_22:
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spController);
}
