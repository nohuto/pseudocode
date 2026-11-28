/*
 * XREFs of _SystemSettings::DataModel::CCloudClipboardBoolSetting::DoGenericAsyncWork_::_1_::dtor$2 @ 0x180072A8E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCloudClipboardBoolSetting::DoGenericAsyncWork_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>((__int64 *)(a2 + 56));
}
