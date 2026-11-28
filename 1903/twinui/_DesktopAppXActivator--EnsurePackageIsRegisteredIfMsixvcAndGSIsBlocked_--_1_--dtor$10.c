/*
 * XREFs of _DesktopAppXActivator::EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked_::_1_::dtor$10 @ 0x1800B9ACB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DesktopAppXActivator::EnsurePackageIsRegisteredIfMsixvcAndGSIsBlocked_::_1_::dtor_10(
        __int64 a1,
        wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *a2)
{
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(a2 + 13);
}
