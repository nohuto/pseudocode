/*
 * XREFs of _GetAadDeviceToken_::_1_::dtor$3 @ 0x180014818
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall GetAadDeviceToken_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccountProvider>::~ComPtr<Windows::Security::Credentials::IWebAccountProvider>((_QWORD *)(a2 + 152));
}
