/*
 * XREFs of ?_Reallocate@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z @ 0x18005E7E0
 * Callers:
 *     ?_Reserve@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z @ 0x18005E8BC (-_Reserve@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProfferS.c)
 * Callees:
 *     ??$_Uninit_move@PEAUServiceItem@AgileProfferServiceImpl@@PEAU12@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@U12@@std@@YAPEAUServiceItem@AgileProfferServiceImpl@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18005B700 (--$_Uninit_move@PEAUServiceItem@AgileProfferServiceImpl@@PEAU12@V-$allocator@UServiceItem@AgileP.c)
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800EF410 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::vector<AgileProfferServiceImpl::ServiceItem>::_Reallocate(
        std::vector<AgileProfferServiceImpl::ServiceItem> *this,
        unsigned __int64 _Count,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<AgileProfferServiceImpl::ServiceItem> > *a4)
{
  AgileProfferServiceImpl::ServiceItem *v6; // rdi
  AgileProfferServiceImpl::ServiceItem *Mylast; // r12
  AgileProfferServiceImpl::ServiceItem *Myfirst; // r15
  signed __int64 v9; // rsi
  IAgileReference *m_ptr; // rcx
  AgileProfferServiceImpl::ServiceItem *v11; // [rsp+20h] [rbp-38h]
  std::_Nonscalar_ptr_iterator_tag v12; // [rsp+28h] [rbp-30h]
  AgileProfferServiceImpl::ServiceItem *v13; // [rsp+68h] [rbp+10h]

  v6 = 0LL;
  v13 = 0LL;
  if ( _Count )
  {
    if ( _Count > 0x7FFFFFFFFFFFFFFLL
      || (v6 = (AgileProfferServiceImpl::ServiceItem *)operator new(32 * _Count), (v13 = v6) == 0LL) )
    {
      std::_Xbad_alloc();
    }
  }
  try
  {
    std::_Uninit_move<AgileProfferServiceImpl::ServiceItem *,AgileProfferServiceImpl::ServiceItem *,std::allocator<AgileProfferServiceImpl::ServiceItem>,AgileProfferServiceImpl::ServiceItem>(
      (wil::com_ptr_t<IAgileReference,wil::err_exception_policy> *)this->_Myfirst,
      (wil::com_ptr_t<IAgileReference,wil::err_exception_policy> *)this->_Mylast,
      v6,
      a4,
      v11,
      v12);
  }
  catch ( ... )
  {
    operator delete(v13);
    throw;
  }
  Mylast = this->_Mylast;
  Myfirst = this->_Myfirst;
  v9 = (char *)Mylast - (char *)this->_Myfirst;
  if ( this->_Myfirst )
  {
    while ( Myfirst != Mylast )
    {
      m_ptr = Myfirst->service.m_ptr;
      if ( m_ptr )
        m_ptr->Release(m_ptr);
      ++Myfirst;
    }
    operator delete(this->_Myfirst);
  }
  this->_Myend = &v6[_Count];
  this->_Mylast = (AgileProfferServiceImpl::ServiceItem *)((char *)v6 + (v9 & 0xFFFFFFFFFFFFFFE0uLL));
  this->_Myfirst = v6;
}
