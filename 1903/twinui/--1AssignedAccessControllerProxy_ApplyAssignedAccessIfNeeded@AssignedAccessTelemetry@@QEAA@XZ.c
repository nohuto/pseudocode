/*
 * XREFs of ??1AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@QEAA@XZ @ 0x1800328F0
 * Callers:
 *     ?ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAW4AssignedAccessType@245@@Z @ 0x1800327E0 (-ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows.c)
 *     _Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::ApplyAssignedAccessIfNeeded_::_1_::dtor$0 @ 0x1800DA375 (_Windows--Internal--Shell--AssignedAccess--AssignedAccessControllerProxy--ApplyAssignedAccessIfN.c)
 * Callees:
 *     ?SetStopResult@?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x1800074E0 (-SetStopResult@-$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?LockExclusive@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180024810 (-LockExclusive@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ??1?$ActivityData@VAssignedAccessTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAssignedAccessTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180032964 (--1-$ActivityData@VAssignedAccessTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ?reset@?$shared_object@V?$ActivityData@VAssignedAccessTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAssignedAccessTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18004AA80 (-reset@-$shared_object@V-$ActivityData@VAssignedAccessTelemetry@@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::~AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded(
        AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded *this)
{
  wil::details::shared_object<wil::ActivityBase<AssignedAccessTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AssignedAccessTelemetry,_TlgReflectorTag_Param0IsProviderType> > *p_m_sharedActivityData; // rdi
  bool v3; // zf
  wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowMessageServiceLogging,_TlgReflectorTag_Param0IsProviderType> *m_pActivityData; // rcx
  char v5; // si
  HRESULT m_ptr; // edx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > result; // [rsp+20h] [rbp-18h] BYREF

  p_m_sharedActivityData = &this->m_sharedActivityData;
  v3 = this->m_sharedActivityData.m_pCopy == 0LL;
  this->__vftable = (AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded_vtbl *)AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::`vftable';
  if ( v3 )
    goto LABEL_2;
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)this,
    &result);
  if ( p_m_sharedActivityData->m_pCopy && p_m_sharedActivityData->m_pCopy->m_refCount == 1 )
  {
    v5 = 1;
  }
  else
  {
    v5 = 0;
    wil::details::shared_object<wil::ActivityBase<AssignedAccessTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AssignedAccessTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(p_m_sharedActivityData);
  }
  if ( result.m_ptr )
    ReleaseSRWLockExclusive(result.m_ptr);
  if ( v5 )
  {
LABEL_2:
    m_pActivityData = (wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowMessageServiceLogging,_TlgReflectorTag_Param0IsProviderType> *)this->m_pActivityData;
    if ( m_pActivityData->m_State == Started )
    {
      LODWORD(result.m_ptr) = m_pActivityData->m_failure.m_failureInfo.hr;
      m_ptr = -2147024322;
      if ( SLODWORD(result.m_ptr) < 0 )
        m_ptr = (HRESULT)result.m_ptr;
      wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        m_pActivityData,
        m_ptr,
        (HRESULT *)&result);
      this->StopActivity(this);
    }
  }
  wil::details::shared_object<wil::ActivityBase<AssignedAccessTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AssignedAccessTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(p_m_sharedActivityData);
  wil::ActivityBase<AssignedAccessTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AssignedAccessTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<AssignedAccessTelemetry,_TlgReflectorTag_Param0IsProviderType>(&this->m_activityData);
  if ( this->m_callbackHolder.m_threadId )
    wil::details::ThreadFailureCallbackHolder::StopWatching(&this->m_callbackHolder);
}
