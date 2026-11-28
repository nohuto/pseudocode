/*
 * XREFs of _SystemSettings::DataModel::LanguageIMESettingDBHolder::CreateInstance_::_1_::dtor$5 @ 0x18024BF99
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::LanguageIMESettingDBHolder::CreateInstance_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  return wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((__int64 *)(a2 + 72));
}
