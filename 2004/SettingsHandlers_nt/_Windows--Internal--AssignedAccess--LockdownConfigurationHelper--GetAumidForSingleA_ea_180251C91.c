/*
 * XREFs of _Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetAumidForSingleAppUserInfo_::_1_::dtor$0 @ 0x180251C91
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetAumidForSingleAppUserInfo_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((__int64 *)(a2 + 32));
}
