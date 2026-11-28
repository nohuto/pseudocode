/*
 * XREFs of _LockdownPolicyHelper::IsAssignedAccessPolicySet_::_1_::dtor$0 @ 0x18005A8E6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall LockdownPolicyHelper::IsAssignedAccessPolicySet_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>::~com_ptr_t<Windows::ApplicationModel::DataTransfer::IDataPackageView,wil::err_exception_policy>((__int64 *)(a2 + 72));
}
