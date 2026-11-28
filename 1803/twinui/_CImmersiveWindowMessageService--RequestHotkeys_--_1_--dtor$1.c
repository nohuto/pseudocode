/*
 * XREFs of _CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor$1 @ 0x180398800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return std::unique_ptr<IHotKeyRegistrationFilter>::~unique_ptr<IHotKeyRegistrationFilter>((__int64 (__fastcall ****)(_QWORD, __int64))(a2 + 48));
}
