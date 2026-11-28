/*
 * XREFs of ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800171B0
 * Callers:
 *     ?QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800171A0 (-QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800738A0 (-QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180076790 (-QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ??$com_query@UIServiceProvider@@AEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@@wil@@YA?AV?$com_ptr_t@UIServiceProvider@@Uerr_exception_policy@wil@@@0@AEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@@Z @ 0x1800BD620 (--$com_query@UIServiceProvider@@AEAV-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wi.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AgileProfferServiceImpl::QueryService(
        AgileProfferServiceImpl *this,
        const _GUID *serviceId,
        const _GUID *iid,
        void **object)
{
  wil::srwlock *p_m_lock; // rdi
  AgileProfferServiceImpl::ServiceItem *Mylast; // rax
  AgileProfferServiceImpl::ServiceItem *Myfirst; // r8
  __int64 v11; // rcx
  IAgileReference *m_ptr; // rbx
  wil::com_ptr_t<IServiceProvider,wil::err_exception_policy> *v13; // rax
  HRESULT v14; // edi
  __int64 v15; // rax
  _GUID v16; // [rsp+40h] [rbp-28h]
  void *retaddr; // [rsp+68h] [rbp+0h]
  wil::com_ptr_t<IAgileReference,wil::err_exception_policy> capturedService; // [rsp+70h] [rbp+8h] BYREF
  wil::com_ptr_t<IServiceProvider,wil::err_exception_policy> result; // [rsp+78h] [rbp+10h] BYREF

  *object = 0LL;
  p_m_lock = &this->m_lock;
  AcquireSRWLockShared(&this->m_lock.m_lock);
  try
  {
    Mylast = this->m_services._Mylast;
    Myfirst = this->m_services._Myfirst;
    v16 = *serviceId;
    if ( Myfirst == Mylast )
      goto LABEL_19;
    do
    {
      v11 = *(_QWORD *)&Myfirst->id.Data1 - *(_QWORD *)&v16.Data1;
      if ( *(_QWORD *)&Myfirst->id.Data1 == *(_QWORD *)&v16.Data1 )
        v11 = *(_QWORD *)Myfirst->id.Data4 - *(_QWORD *)v16.Data4;
      if ( !v11 )
        break;
      ++Myfirst;
    }
    while ( Myfirst != Mylast );
    if ( Myfirst == Mylast )
    {
LABEL_19:
      if ( p_m_lock )
        ReleaseSRWLockShared(&p_m_lock->m_lock);
      v15 = 2147500033LL;
    }
    else
    {
      m_ptr = Myfirst->service.m_ptr;
      capturedService.m_ptr = m_ptr;
      if ( m_ptr )
        ((void (__fastcall *)(IAgileReference *, _QWORD, AgileProfferServiceImpl::ServiceItem *, _QWORD))m_ptr->AddRef)(
          m_ptr,
          *(_QWORD *)v16.Data4,
          Myfirst,
          *(_QWORD *)&v16.Data1);
      if ( p_m_lock )
        ReleaseSRWLockShared(&p_m_lock->m_lock);
      v13 = wil::com_query<IServiceProvider,wil::com_ptr_t<IAgileReference,wil::err_exception_policy> &>(
              &result,
              &capturedService);
      v14 = v13->m_ptr->QueryService(v13->m_ptr, serviceId, iid, object);
      if ( result.m_ptr )
        result.m_ptr->Release(result.m_ptr);
      if ( (unsigned int)(v14 + 2147467263) <= 1 )
      {
        if ( m_ptr )
          m_ptr->Release(m_ptr);
        v15 = (unsigned int)v14;
      }
      else
      {
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            0x49u,
            "internal\\onecoreuapShell\\inc\\AgileProfferServiceImpl.h",
            v14);
          JUMPOUT(0x1800E3410LL);
        }
        if ( m_ptr )
          m_ptr->Release(m_ptr);
        v15 = 0LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x4Cu,
                           "internal\\onecoreuapShell\\inc\\AgileProfferServiceImpl.h");
  }
  return v15;
}
