/*
 * XREFs of _SystemSettings::DataModel::CClipboardClearHistorySetting::get_IsEnabled_::_1_::dtor$0 @ 0x18007244D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CClipboardClearHistorySetting::get_IsEnabled_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((__int64 *)(a2 + 72));
}
