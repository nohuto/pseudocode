/*
 * XREFs of _SystemSettings::DataModel::CAccountPictureSetting::CAccountPictureSetting_::_1_::dtor$1 @ 0x1801D6777
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CAccountPictureSetting::CAccountPictureSetting_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>((__int64 *)(a2 + 88));
}
