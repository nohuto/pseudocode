/*
 * XREFs of _SystemSettings::DataModel::CClipboardClearHistorySetting::get_IsEnabled_::_1_::dtor$3 @ 0x180074E44
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CClipboardClearHistorySetting::get_IsEnabled_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>((__int64 *)(a2 + 48));
}
