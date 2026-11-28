/*
 * XREFs of ??1ServiceItem@AgileProfferServiceImpl@@QEAA@XZ @ 0x1802D7C28
 * Callers:
 *     _AgileProfferServiceImpl::ProfferService_::_1_::dtor$0 @ 0x1800D8FF1 (_AgileProfferServiceImpl--ProfferService_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AgileProfferServiceImpl::ServiceItem::~ServiceItem(AgileProfferServiceImpl::ServiceItem *this)
{
  IAgileReference *m_ptr; // rcx

  m_ptr = this->service.m_ptr;
  if ( m_ptr )
    m_ptr->Release(m_ptr);
}
