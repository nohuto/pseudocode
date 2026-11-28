/*
 * XREFs of _ComponentUIHostedAppFrame::InvokeBackNavigation_::_1_::dtor$1 @ 0x180332942
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIHostedAppFrame::InvokeBackNavigation_::_1_::dtor_1(
        __int64 a1,
        wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *a2)
{
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(a2 + 17);
}
