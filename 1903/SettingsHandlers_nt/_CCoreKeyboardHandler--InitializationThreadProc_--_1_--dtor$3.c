/*
 * XREFs of _CCoreKeyboardHandler::InitializationThreadProc_::_1_::dtor$3 @ 0x180090BC1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCoreKeyboardHandler::InitializationThreadProc_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>::~com_ptr_t<Windows::Security::Credentials::IWebAccount,wil::err_exception_policy>((__int64 *)(a2 + 56));
}
