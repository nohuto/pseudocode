/*
 * XREFs of _ComponentUIHostedAppFrame::HideApplicationImpl_::_1_::dtor$0 @ 0x18033248C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIHostedAppFrame::HideApplicationImpl_::_1_::dtor_0(
        __int64 a1,
        wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *a2)
{
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(a2 + 10);
}
