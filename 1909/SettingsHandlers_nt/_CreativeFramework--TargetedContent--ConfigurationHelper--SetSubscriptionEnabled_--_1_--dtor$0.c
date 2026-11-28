/*
 * XREFs of _CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled_::_1_::dtor$0 @ 0x1801629A9
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((__int64 *)(a2 + 32));
}
