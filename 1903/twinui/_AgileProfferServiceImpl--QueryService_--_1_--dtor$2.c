/*
 * XREFs of _AgileProfferServiceImpl::QueryService_::_1_::dtor$2 @ 0x1800D8CC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall AgileProfferServiceImpl::QueryService_::_1_::dtor_2(
        __int64 a1,
        wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *a2)
{
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(a2 + 15);
}
