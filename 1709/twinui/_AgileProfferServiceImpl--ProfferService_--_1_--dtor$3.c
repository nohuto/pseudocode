/*
 * XREFs of _AgileProfferServiceImpl::ProfferService_::_1_::dtor$3 @ 0x180112354
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005E930 (--1-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall AgileProfferServiceImpl::ProfferService_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>((wil::com_ptr_t<IAgileReference,wil::err_exception_policy> *)(a2 + 40));
  }
}
