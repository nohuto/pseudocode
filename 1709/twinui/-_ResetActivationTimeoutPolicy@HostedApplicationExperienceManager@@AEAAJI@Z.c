/*
 * XREFs of ?_ResetActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x180182990
 * Callers:
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18017FD14 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 *     ?OnMessage@HostedApplicationExperienceManager@@UEAAJI_K_J@Z @ 0x180181210 (-OnMessage@HostedApplicationExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?RevokeActivationTimeoutPolicy@HostedApplicationExperienceManager@@UEAAJI@Z @ 0x180181540 (-RevokeActivationTimeoutPolicy@HostedApplicationExperienceManager@@UEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800572D0 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800637D4 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180083318 (--$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x18017F940 (-GetContextForId@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationActiv.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall HostedApplicationExperienceManager::_ResetActivationTimeoutPolicy(
        HostedApplicationExperienceManager *this,
        unsigned int activationContextId)
{
  wil::srwlock *p_m_lock; // rsi
  HostedApplicationExperienceManager::HostedApplicationActivationContext *Ptr; // rbx
  unsigned int v6; // ebx
  HRESULT v7; // eax
  void *v8; // rcx
  unsigned int v9; // edx
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> activationContext; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> hostedView; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies> viewResourcePolicies; // [rsp+70h] [rbp+30h] BYREF

  hostedView.ptr_ = 0LL;
  p_m_lock = &this->m_lock;
  AcquireSRWLockExclusive(&this->m_lock.m_lock);
  viewResourcePolicies.ptr_ = (Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies *)p_m_lock;
  HostedApplicationExperienceManager::GetContextForId(
    this,
    (HostedApplicationExperienceManager::HostedApplicationActivationContext *)&activationContext,
    activationContextId);
  Ptr = activationContext._Ptr;
  if ( activationContext._Ptr )
  {
    if ( activationContext._Ptr->resetActivationTimeoutPolicyTimer.m_ptr )
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
        &activationContext._Ptr->resetActivationTimeoutPolicyTimer,
        0LL);
    Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
      (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&hostedView,
      (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&Ptr->hostedView);
    if ( activationContext._Rep )
      std::_Ref_count_base::_Decref(activationContext._Rep);
    if ( p_m_lock )
      ReleaseSRWLockExclusive(&p_m_lock->m_lock);
    if ( !hostedView.ptr_ )
      goto LABEL_19;
    viewResourcePolicies.ptr_ = 0LL;
    v7 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
           &hostedView,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies> >)&viewResourcePolicies);
    v8 = retaddr;
    if ( v7 >= 0 )
    {
      v7 = viewResourcePolicies.ptr_->SetActivationTimeoutPolicy(
             viewResourcePolicies.ptr_,
             ActivationTimeoutPolicy_Default);
      v8 = retaddr;
      if ( v7 >= 0 )
      {
LABEL_18:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewResourcePolicies);
LABEL_19:
        v6 = 0;
        goto LABEL_20;
      }
      v9 = 964;
    }
    else
    {
      v9 = 962;
    }
    wil::details::in1diag3::_Log_Hr(
      v8,
      v9,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v7);
    goto LABEL_18;
  }
  v6 = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x3B4u,
    "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    -2147023728);
  if ( activationContext._Rep )
    std::_Ref_count_base::_Decref(activationContext._Rep);
  if ( p_m_lock )
    ReleaseSRWLockExclusive(&p_m_lock->m_lock);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&hostedView);
  return v6;
}
