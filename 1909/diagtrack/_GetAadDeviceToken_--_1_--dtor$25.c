/*
 * XREFs of _GetAadDeviceToken_::_1_::dtor$25 @ 0x18001D374
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall GetAadDeviceToken_::_1_::dtor_25(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Security::Credentials::IWebAccountProvider>::~ComPtr<Windows::Security::Credentials::IWebAccountProvider>((_QWORD *)(a2 + 72));
}
