/*
 * XREFs of _AgileProfferServiceImpl::ProfferService_::_1_::dtor$4 @ 0x1800C5737
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18006D45C (--1-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall AgileProfferServiceImpl::ProfferService_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>((__int64 *)(a2 + 40));
  }
  return result;
}
