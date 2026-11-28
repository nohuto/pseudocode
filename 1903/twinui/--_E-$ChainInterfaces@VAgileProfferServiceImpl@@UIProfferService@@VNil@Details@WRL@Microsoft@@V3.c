/*
 * XREFs of ??_E?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802D7C60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *__fastcall Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
        Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil> *this,
        char a2)
{
  AgileProfferServiceImpl::ServiceItem *Myfirst; // rdi
  AgileProfferServiceImpl::ServiceItem *Mylast; // rsi
  IAgileReference *m_ptr; // rcx

  Myfirst = this->m_services._Myfirst;
  if ( Myfirst )
  {
    Mylast = this->m_services._Mylast;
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
      Myfirst = this->m_services._Myfirst;
    }
    operator delete(Myfirst);
    this->m_services._Myfirst = 0LL;
    this->m_services._Mylast = 0LL;
    this->m_services._Myend = 0LL;
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
