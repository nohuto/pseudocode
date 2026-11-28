/*
 * XREFs of ?erase@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@2@@Z @ 0x1802D9E90
 * Callers:
 *     ?RevokeService@AgileProfferServiceImpl@@UEAAJK@Z @ 0x1802D8EF0 (-RevokeService@AgileProfferServiceImpl@@UEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<AgileProfferServiceImpl::ServiceItem> > > *__fastcall std::vector<AgileProfferServiceImpl::ServiceItem>::erase(
        std::vector<AgileProfferServiceImpl::ServiceItem> *this,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<AgileProfferServiceImpl::ServiceItem> > > *result,
        std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<AgileProfferServiceImpl::ServiceItem> > > _Where)
{
  AgileProfferServiceImpl::ServiceItem *Mylast; // rdi
  AgileProfferServiceImpl::ServiceItem *v4; // rbp
  wil::com_ptr_t<IAgileReference,wil::err_exception_policy> *p_service; // rsi
  IAgileReference *m_ptr; // rax
  IAgileReference *v10; // rcx
  AgileProfferServiceImpl::ServiceItem *v11; // rsi
  IAgileReference *v12; // rcx
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<AgileProfferServiceImpl::ServiceItem> > > *v13; // rax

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
    Mylast = this->_Mylast;
  }
  v11 = Mylast - 1;
  do
  {
    v12 = v11->service.m_ptr;
    if ( v12 )
      v12->Release(v12);
    ++v11;
  }
  while ( v11 != Mylast );
  --this->_Mylast;
  v13 = result;
  result->_Ptr = _Where._Ptr;
  return v13;
}
