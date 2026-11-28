/*
 * XREFs of _wil::cloud_store_notification_Windows::Data::Input::RadialControllerSettings_::release_data_item_::_1_::dtor$2 @ 0x180299067
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wil::cloud_store_notification_Windows::Data::Input::RadialControllerSettings_::release_data_item_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>((wil::com_ptr_t<ITaskService,wil::err_returncode_policy> *)(*(_QWORD *)(a2 + 72) + 128LL));
}
