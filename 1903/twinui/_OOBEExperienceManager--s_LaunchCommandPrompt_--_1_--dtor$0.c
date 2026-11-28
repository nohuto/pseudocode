/*
 * XREFs of _OOBEExperienceManager::s_LaunchCommandPrompt_::_1_::dtor$0 @ 0x180307AEB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall OOBEExperienceManager::s_LaunchCommandPrompt_::_1_::dtor_0(
        __int64 a1,
        wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *a2)
{
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(a2 + 8);
}
