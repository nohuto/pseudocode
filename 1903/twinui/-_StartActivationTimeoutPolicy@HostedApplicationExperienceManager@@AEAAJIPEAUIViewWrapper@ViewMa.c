/*
 * XREFs of ?_StartActivationTimeoutPolicy@HostedApplicationExperienceManager@@AEAAJIPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180139AB4
 * Callers:
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180136210 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800546B0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180067574 (--$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x180135988 (-GetContextForId@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationActiv.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall HostedApplicationExperienceManager::_StartActivationTimeoutPolicy(
        HostedApplicationExperienceManager *this,
        unsigned int activationContextId,
        _RTL_SRWLOCK *view)
{
  void *v4; // rsi
  wil::srwlock *p_m_lock; // rdi
  HostedApplicationExperienceManager::HostedApplicationActivationContext *Ptr; // rbx
  unsigned int LastError; // ebx
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v10; // r9
  HRESULT v12; // eax
  void *v13; // rcx
  unsigned int v14; // edx
  _FILETIME dueTime; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h]
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> activationContext; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies> viewResourcePolicies; // [rsp+60h] [rbp+20h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > exclusiveLock; // [rsp+78h] [rbp+38h] BYREF

  v16 = -2LL;
  v4 = (void *)activationContextId;
  p_m_lock = &this->m_lock;
  AcquireSRWLockExclusive(&this->m_lock.m_lock);
  exclusiveLock.m_ptr = &p_m_lock->m_lock;
  HostedApplicationExperienceManager::GetContextForId(
    this,
    (HostedApplicationExperienceManager::HostedApplicationActivationContext *)&activationContext,
    (unsigned int)v4);
  Ptr = activationContext._Ptr;
  if ( activationContext._Ptr )
  {
    ThreadpoolTimer = CreateThreadpoolTimer(lambda_a75d315f963833cb17b354cf2ef1fdfd_::_lambda_invoker_cdecl_, v4, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      &Ptr->resetActivationTimeoutPolicyTimer,
      ThreadpoolTimer);
    if ( !Ptr->resetActivationTimeoutPolicyTimer.m_ptr )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    0x4AEu,
                    "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                    v10);
      goto LABEL_5;
    }
    dueTime = (_FILETIME)-1200000000LL;
    SetThreadpoolTimer(Ptr->resetActivationTimeoutPolicyTimer.m_ptr, &dueTime, 0, 0);
    if ( activationContext._Rep )
      std::_Ref_count_base::_Decref(activationContext._Rep);
    if ( p_m_lock )
      ReleaseSRWLockExclusive(&p_m_lock->m_lock);
    exclusiveLock.m_ptr = view;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&exclusiveLock);
    viewResourcePolicies.ptr_ = 0LL;
    v12 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
            (Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *)&exclusiveLock,
            (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies> >)&viewResourcePolicies);
    v13 = retaddr;
    if ( v12 >= 0 )
    {
      v12 = viewResourcePolicies.ptr_->SetActivationTimeoutPolicy(
              viewResourcePolicies.ptr_,
              ActivationTimeoutPolicy_Disabled);
      v13 = retaddr;
      if ( v12 >= 0 )
      {
LABEL_19:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&viewResourcePolicies);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&exclusiveLock);
        return 0LL;
      }
      v14 = 1207;
    }
    else
    {
      v14 = 1205;
    }
    wil::details::in1diag3::_Log_Hr(
      v13,
      v14,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v12);
    goto LABEL_19;
  }
  LastError = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x4ABu,
    "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    -2147023728);
LABEL_5:
  if ( activationContext._Rep )
    std::_Ref_count_base::_Decref(activationContext._Rep);
  if ( p_m_lock )
    ReleaseSRWLockExclusive(&p_m_lock->m_lock);
  return LastError;
}
