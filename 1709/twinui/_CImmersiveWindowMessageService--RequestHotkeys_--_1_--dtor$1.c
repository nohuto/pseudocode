/*
 * XREFs of _CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor$1 @ 0x18010FB8C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor_1(
        __int64 a1,
        std::unique_ptr<IHotKeyRegistrationFilter> *a2)
{
  std::unique_ptr<IHotKeyRegistrationFilter>::~unique_ptr<IHotKeyRegistrationFilter>(a2 + 25);
}
