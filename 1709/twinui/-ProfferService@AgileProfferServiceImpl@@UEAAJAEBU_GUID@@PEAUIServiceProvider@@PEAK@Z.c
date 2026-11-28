/*
 * XREFs of ?ProfferService@AgileProfferServiceImpl@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z @ 0x18005D3D0
 * Callers:
 *     ?PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x180058EA0 (-PublishServices@CLayoutManager@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 *     ?PublishServices@CImmersiveShellComponent@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18005DE30 (-PublishServices@CImmersiveShellComponent@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z @ 0x18005E8BC (-_Reserve@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProfferS.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AgileProfferServiceImpl::ProfferService(
        AgileProfferServiceImpl *this,
        const _GUID *serviceId,
        IServiceProvider *serviceProvider,
        unsigned int *cookie)
{
  std::vector<AgileProfferServiceImpl::ServiceItem> *p_m_services; // rdi
  void *v5; // rsi
  unsigned int m_cookie; // r12d
  wil::srwlock *p_m_lock; // r15
  _RTL_SRWLOCK *m_ptr; // rbx
  _GUID v11; // xmm6
  int AgileReference; // eax
  unsigned __int64 v13; // rdx
  AgileProfferServiceImpl::ServiceItem *Mylast; // rax
  AgileProfferServiceImpl::ServiceItem *v15; // rax
  __int64 result; // rax
  signed __int64 v17; // rbx
  unsigned __int64 v18; // rbx
  AgileProfferServiceImpl::ServiceItem *v19; // rcx
  IAgileReference *v20; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > writeLock; // [rsp+28h] [rbp-80h] BYREF
  __int64 v22; // [rsp+30h] [rbp-78h]
  AgileProfferServiceImpl::ServiceItem serviceItem; // [rsp+38h] [rbp-70h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]

  v22 = -2LL;
  m_ptr = 0LL;
  try
  {
    *cookie = 0;
    serviceItem.cookie = 1;
    serviceItem.service.m_ptr = 0LL;
    v11 = *serviceId;
    serviceItem.id = *serviceId;
    writeLock.m_ptr = 0LL;
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                       serviceProvider,
                       (IAgileReference **)&writeLock);
    if ( AgileReference < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(retaddr, 0x60Cu, "internal\\sdk\\inc\\wil/com.h", AgileReference);
    }
    else
    {
      m_ptr = writeLock.m_ptr;
      v5 = writeLock.m_ptr;
      serviceItem.service.m_ptr = (IAgileReference *)writeLock.m_ptr;
      p_m_lock = &this->m_lock;
      AcquireSRWLockExclusive(&this->m_lock.m_lock);
      writeLock.m_ptr = &this->m_lock.m_lock;
      m_cookie = this->m_cookie;
      serviceItem.cookie = m_cookie;
      p_m_services = &this->m_services;
      Mylast = this->m_services._Mylast;
      if ( &serviceItem >= Mylast )
        goto LABEL_4;
    }
    if ( p_m_services->_Myfirst <= &serviceItem )
    {
      v17 = (char *)&serviceItem - (char *)p_m_services->_Myfirst;
      if ( Mylast == p_m_services->_Myend )
        std::vector<AgileProfferServiceImpl::ServiceItem>::_Reserve(p_m_services, v13);
      v18 = (unsigned __int64)p_m_services->_Myfirst + (v17 & 0xFFFFFFFFFFFFFFE0uLL);
      v19 = p_m_services->_Mylast;
      if ( v19 )
      {
        v19->id = *(_GUID *)v18;
        v19->cookie = *(_DWORD *)(v18 + 16);
        v20 = *(IAgileReference **)(v18 + 24);
        *(_QWORD *)(v18 + 24) = 0LL;
        v19->service.m_ptr = v20;
        v5 = serviceItem.service.m_ptr;
      }
      goto LABEL_8;
    }
LABEL_4:
    if ( Mylast == p_m_services->_Myend )
      std::vector<AgileProfferServiceImpl::ServiceItem>::_Reserve(p_m_services, v13);
    v15 = p_m_services->_Mylast;
    if ( v15 )
    {
      v15->id = v11;
      v15->cookie = m_cookie;
      v5 = 0LL;
      v15->service.m_ptr = (IAgileReference *)m_ptr;
    }
LABEL_8:
    ++p_m_services->_Mylast;
    *cookie = this->m_cookie++;
    if ( p_m_lock )
      ReleaseSRWLockExclusive(&p_m_lock->m_lock);
    if ( v5 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x20u,
                           "internal\\onecoreuapShell\\inc\\AgileProfferServiceImpl.h");
  }
  return result;
}
