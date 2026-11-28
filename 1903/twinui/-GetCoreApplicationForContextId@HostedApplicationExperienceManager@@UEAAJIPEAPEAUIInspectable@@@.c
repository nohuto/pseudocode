/*
 * XREFs of ?GetCoreApplicationForContextId@HostedApplicationExperienceManager@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x180135BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800B940C (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetContextForId@HostedApplicationExperienceManager@@AEAA?AV?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@K@Z @ 0x180135988 (-GetContextForId@HostedApplicationExperienceManager@@AEAA-AV-$shared_ptr@UHostedApplicationActiv.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall HostedApplicationExperienceManager::GetCoreApplicationForContextId(
        HostedApplicationExperienceManager *this,
        unsigned int activationContextId,
        IInspectable **coreApplication)
{
  unsigned int v6; // ebx
  CImmersiveShellComponent::ISC_SERVICE **p_parrayT; // rdi
  unsigned int v8; // edx
  IAgileReference *m_ptr; // rbx
  HRESULT v10; // eax
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext> activationContext; // [rsp+28h] [rbp-30h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]
  wil::com_ptr_t<IAgileReference,wil::err_returncode_policy> appActivationFactory; // [rsp+70h] [rbp+18h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > exclusiveLock; // [rsp+78h] [rbp+20h]

  if ( coreApplication )
  {
    appActivationFactory.m_ptr = 0LL;
    p_parrayT = &this->_rgPublish._parrayT;
    AcquireSRWLockExclusive((PSRWLOCK)&this->_rgPublish._parrayT);
    exclusiveLock.m_ptr = (_RTL_SRWLOCK *)p_parrayT;
    HostedApplicationExperienceManager::GetContextForId(
      (HostedApplicationExperienceManager *)((char *)this - 120),
      (HostedApplicationExperienceManager::HostedApplicationActivationContext *)&activationContext,
      activationContextId);
    if ( activationContext._Ptr )
    {
      m_ptr = activationContext._Ptr->appActivationFactory.m_ptr;
      if ( m_ptr )
      {
        appActivationFactory.m_ptr = activationContext._Ptr->appActivationFactory.m_ptr;
        m_ptr->AddRef(m_ptr);
        if ( activationContext._Rep )
          std::_Ref_count_base::_Decref(activationContext._Rep);
        if ( p_parrayT )
          ReleaseSRWLockExclusive((PSRWLOCK)p_parrayT);
        v10 = m_ptr->Resolve(m_ptr, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (void **)coreApplication);
        v6 = v10;
        if ( v10 >= 0 )
          v6 = 0;
        else
          wil::details::in1diag3::Return_Hr(
            retaddr,
            0x2ECu,
            "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
            v10);
        goto LABEL_19;
      }
      v6 = -2147418113;
      v8 = 744;
    }
    else
    {
      v6 = -2147023728;
      v8 = 743;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v6);
    if ( activationContext._Rep )
      std::_Ref_count_base::_Decref(activationContext._Rep);
    if ( p_parrayT )
      ReleaseSRWLockExclusive((PSRWLOCK)p_parrayT);
LABEL_19:
    wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)&appActivationFactory);
    return v6;
  }
  v6 = -2147467261;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x2DFu,
    "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    -2147467261);
  return v6;
}
