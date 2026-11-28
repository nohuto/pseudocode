/*
 * XREFs of _ComponentUIHostedAppFrame::ComponentUIHostedAppFrame_::_1_::dtor$5 @ 0x180331340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIHostedAppFrame::ComponentUIHostedAppFrame_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)(*(_QWORD *)(a2 + 64) + 176LL));
}
