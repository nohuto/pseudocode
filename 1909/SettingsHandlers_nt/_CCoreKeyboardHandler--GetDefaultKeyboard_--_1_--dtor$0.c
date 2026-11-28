/*
 * XREFs of _CCoreKeyboardHandler::GetDefaultKeyboard_::_1_::dtor$0 @ 0x18009067D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCoreKeyboardHandler::GetDefaultKeyboard_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((__int64 *)(a2 + 48));
}
