/*
 * XREFs of _Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetAumidForSingleAppUserInfo_::_1_::dtor$2 @ 0x180059A23
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetAumidForSingleAppUserInfo_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>((__int64 *)(a2 + 48));
}
