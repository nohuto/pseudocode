/*
 * XREFs of ?RevokeService@AgileProfferServiceImpl@@UEAAJK@Z @ 0x1802D8EF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?erase@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@2@@Z @ 0x1802D9E90 (-erase@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProfferServ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AgileProfferServiceImpl::RevokeService(AgileProfferServiceImpl *this, unsigned int cookie)
{
  wil::srwlock *p_m_lock; // rdi
  AgileProfferServiceImpl::ServiceItem *Mylast; // rax
  std::vector<AgileProfferServiceImpl::ServiceItem> *p_m_services; // r9
  AgileProfferServiceImpl::ServiceItem *i; // r8
  IAgileReference *m_ptr; // rbx
  const char *v9; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]
  wil::com_ptr_t<IAgileReference,wil::err_exception_policy> capturedService; // [rsp+50h] [rbp+8h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > writeLock; // [rsp+60h] [rbp+18h]

  capturedService.m_ptr = 0LL;
  p_m_lock = &this->m_lock;
  AcquireSRWLockExclusive(&this->m_lock.m_lock);
  writeLock.m_ptr = &p_m_lock->m_lock;
  Mylast = this->m_services._Mylast;
  p_m_services = &this->m_services;
  for ( i = this->m_services._Myfirst; i != Mylast && i->cookie != cookie; ++i )
    ;
  try
  {
    if ( i == Mylast )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x2Du,
        "internal\\onecoreuapShell\\inc\\AgileProfferServiceImpl.h",
        -2147024809);
    m_ptr = i->service.m_ptr;
    i->service.m_ptr = 0LL;
    std::vector<AgileProfferServiceImpl::ServiceItem>::erase(
      p_m_services,
      (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<AgileProfferServiceImpl::ServiceItem> > > *)&capturedService,
      (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<AgileProfferServiceImpl::ServiceItem> > >)i);
    if ( p_m_lock )
      ReleaseSRWLockExclusive(&p_m_lock->m_lock);
    if ( m_ptr )
      m_ptr->Release(m_ptr);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x33u,
                           "internal\\onecoreuapShell\\inc\\AgileProfferServiceImpl.h",
                           v9);
  }
  return result;
}
