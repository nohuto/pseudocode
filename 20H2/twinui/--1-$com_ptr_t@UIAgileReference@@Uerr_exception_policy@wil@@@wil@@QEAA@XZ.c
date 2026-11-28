/*
 * XREFs of ??1?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18004E468
 * Callers:
 *     _wil::com_agile_query_IServiceProvider___&__::_1_::dtor$0 @ 0x1800DC12C (_wil--com_agile_query_IServiceProvider___-__--_1_--dtor$0.c)
 *     _AgileProfferServiceImpl::QueryService_::_1_::dtor$0 @ 0x1800DCA00 (_AgileProfferServiceImpl--QueryService_--_1_--dtor$0.c)
 *     _AgileProfferServiceImpl::RevokeService_::_1_::dtor$0 @ 0x1802A91F8 (_AgileProfferServiceImpl--RevokeService_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::com_ptr_t<IAgileReference,wil::err_exception_policy>::~com_ptr_t<IAgileReference,wil::err_exception_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
