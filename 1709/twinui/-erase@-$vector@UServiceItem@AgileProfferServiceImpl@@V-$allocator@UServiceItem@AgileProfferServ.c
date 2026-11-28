/*
 * XREFs of ?erase@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@2@@Z @ 0x1802E4104
 * Callers:
 *     ?RevokeService@AgileProfferServiceImpl@@UEAAJK@Z @ 0x1802E35D0 (-RevokeService@AgileProfferServiceImpl@@UEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<AgileProfferServiceImpl::ServiceItem> > > *__fastcall std::vector<AgileProfferServiceImpl::ServiceItem>::erase(
        std::vector<AgileProfferServiceImpl::ServiceItem> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<AgileProfferServiceImpl::ServiceItem> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<AgileProfferServiceImpl::ServiceItem> > > _Where)
{
  AgileProfferServiceImpl::ServiceItem *Mylast; // r15
  AgileProfferServiceImpl::ServiceItem *v4; // rsi
  wil::com_ptr_t<IAgileReference,wil::err_exception_policy> *p_service; // rdi
  IAgileReference *m_ptr; // rax
  IAgileReference *v10; // rcx
  AgileProfferServiceImpl::ServiceItem *v11; // rsi
  AgileProfferServiceImpl::ServiceItem *i; // rdi
  IAgileReference *v13; // rcx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<AgileProfferServiceImpl::ServiceItem> > > *v14; // rax

  Mylast = this->_Mylast;
  v4 = _Where._Ptr + 1;
  if ( _Where._Ptr + 1 != Mylast )
  {
    p_service = &_Where._Ptr->service;
    do
    {
      *(_GUID *)&p_service[-3].m_ptr = v4->id;
      LODWORD(p_service[-1].m_ptr) = p_service[3].m_ptr;
      m_ptr = p_service[4].m_ptr;
      p_service[4].m_ptr = 0LL;
      v10 = p_service->m_ptr;
      p_service->m_ptr = m_ptr;
      if ( v10 )
        v10->Release(v10);
      ++v4;
      p_service += 4;
    }
    while ( v4 != Mylast );
  }
  v11 = this->_Mylast;
  for ( i = v11 - 1; i != v11; ++i )
  {
    v13 = i->service.m_ptr;
    if ( v13 )
      v13->Release(v13);
  }
  --this->_Mylast;
  v14 = result;
  result->_Ptr = _Where._Ptr;
  return v14;
}
