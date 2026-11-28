/*
 * XREFs of _CreativeFramework::Policy::IsPolicyAllowed_::_1_::dtor$0 @ 0x18025C4DB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CreativeFramework::Policy::IsPolicyAllowed_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((__int64 *)(a2 + 120));
}
