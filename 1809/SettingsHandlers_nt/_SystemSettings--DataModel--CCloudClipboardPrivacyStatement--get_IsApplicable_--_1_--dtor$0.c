/*
 * XREFs of _SystemSettings::DataModel::CCloudClipboardPrivacyStatement::get_IsApplicable_::_1_::dtor$0 @ 0x1800749AD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCloudClipboardPrivacyStatement::get_IsApplicable_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>((__int64 *)(a2 + 40));
}
