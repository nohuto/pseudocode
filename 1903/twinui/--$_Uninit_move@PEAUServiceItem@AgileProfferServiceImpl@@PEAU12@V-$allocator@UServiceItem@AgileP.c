/*
 * XREFs of ??$_Uninit_move@PEAUServiceItem@AgileProfferServiceImpl@@PEAU12@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@U12@@std@@YAPEAUServiceItem@AgileProfferServiceImpl@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18001D130
 * Callers:
 *     ?_Reallocate@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@IEAAX_K@Z @ 0x18001D03C (-_Reallocate@-$vector@UServiceItem@AgileProfferServiceImpl@@V-$allocator@UServiceItem@AgileProff.c)
 * Callees:
 *     <none>
 */

AgileProfferServiceImpl::ServiceItem *__fastcall std::_Uninit_move<AgileProfferServiceImpl::ServiceItem *,AgileProfferServiceImpl::ServiceItem *,std::allocator<AgileProfferServiceImpl::ServiceItem>,AgileProfferServiceImpl::ServiceItem>(
        wil::com_ptr_t<IAgileReference,wil::err_exception_policy> *_First,
        wil::com_ptr_t<IAgileReference,wil::err_exception_policy> *_Last,
        AgileProfferServiceImpl::ServiceItem *_Dest,
        std::_Wrap_alloc<std::allocator<AgileProfferServiceImpl::ServiceItem> > *a4)
{
  wil::com_ptr_t<IAgileReference,wil::err_exception_policy> *v4; // rcx
  IAgileReference *m_ptr; // rax

  if ( _First != _Last )
  {
    v4 = _First + 3;
    do
    {
      _Dest->id = *(_GUID *)&v4[-3].m_ptr;
      _Dest->cookie = (unsigned int)v4[-1].m_ptr;
      m_ptr = v4->m_ptr;
      v4->m_ptr = 0LL;
      _Dest->service.m_ptr = m_ptr;
      ++_Dest;
      v4 += 4;
    }
    while ( &v4[-3] != _Last );
  }
  return _Dest;
}
