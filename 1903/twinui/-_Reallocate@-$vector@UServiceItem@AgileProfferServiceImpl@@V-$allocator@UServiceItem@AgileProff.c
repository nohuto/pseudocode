/*
 * XREFs of ?_Reallocate@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z @ 0x18001D03C
 * Callers:
 *     ?_Reserve@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z @ 0x18001CFC0 (-_Reserve@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProfferS.c)
 * Callees:
 *     ??$_Uninit_move@PEAUServiceItem@AgileProfferServiceImpl@@PEAU12@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@U12@@std@@YAPEAUServiceItem@AgileProfferServiceImpl@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18001D130 (--$_Uninit_move@PEAUServiceItem@AgileProfferServiceImpl@@PEAU12@V-$allocator@UServiceItem@AgileP.c)
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::vector<AgileProfferServiceImpl::ServiceItem>::_Reallocate(
        std::vector<AgileProfferServiceImpl::ServiceItem> *this,
        unsigned __int64 _Count,
        __int64 a3,
        std::_Wrap_alloc<std::allocator<AgileProfferServiceImpl::ServiceItem> > *a4)
{
  AgileProfferServiceImpl::ServiceItem *v6; // rsi
  AgileProfferServiceImpl::ServiceItem *Mylast; // r12
  AgileProfferServiceImpl::ServiceItem *Myfirst; // rbx
  signed __int64 v9; // r14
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
      this->_Myfirst,
      this->_Mylast,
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
    if ( Myfirst != Mylast )
    {
      do
      {
        m_ptr = Myfirst->service.m_ptr;
        if ( m_ptr )
          m_ptr->Release(m_ptr);
        ++Myfirst;
      }
      while ( Myfirst != Mylast );
      Myfirst = this->_Myfirst;
    }
    operator delete(Myfirst);
  }
  this->_Myend = &v6[_Count];
  this->_Mylast = (AgileProfferServiceImpl::ServiceItem *)((char *)v6 + (v9 & 0xFFFFFFFFFFFFFFE0uLL));
  this->_Myfirst = v6;
}
