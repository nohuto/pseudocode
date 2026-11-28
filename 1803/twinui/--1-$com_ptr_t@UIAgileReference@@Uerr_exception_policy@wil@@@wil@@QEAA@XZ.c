/*
 * XREFs of ??1?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180055C28
 * Callers:
 *     _AgileProfferServiceImpl::QueryService_::_1_::dtor$0 @ 0x180075A90 (_AgileProfferServiceImpl--QueryService_--_1_--dtor$0.c)
 *     _AgileRegistrationList::Unregister_::_1_::dtor$0 @ 0x180077704 (_AgileRegistrationList--Unregister_--_1_--dtor$0.c)
 *     _wil::com_agile_query_IUnknown_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1800777BB (_wil--com_agile_query_IUnknown_____ptr64_-___ptr64__--_1_--dtor$0.c)
 *     _wil::com_agile_query_IServiceProvider_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x18024D283 (_wil--com_agile_query_IServiceProvider_____ptr64_-___ptr64__--_1_--dtor$0.c)
 *     _AgileProfferServiceImpl::RevokeService_::_1_::dtor$0 @ 0x18024FE27 (_AgileProfferServiceImpl--RevokeService_--_1_--dtor$0.c)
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
