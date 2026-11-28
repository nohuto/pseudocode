/*
 * XREFs of ??1ServiceItem@AgileProfferServiceImpl@@QEAA@XZ @ 0x1802B9F68
 * Callers:
 *     _AgileProfferServiceImpl::ProfferService_::_1_::dtor$0 @ 0x1800C5713 (_AgileProfferServiceImpl--ProfferService_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AgileProfferServiceImpl::ServiceItem::~ServiceItem(AgileProfferServiceImpl::ServiceItem *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 3);
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
