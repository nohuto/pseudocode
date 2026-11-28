/*
 * XREFs of _CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor$2 @ 0x1800D90F4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveWindowMessageService::RequestHotkeys_::_1_::dtor_2(
        __int64 a1,
        std::unique_ptr<IHotKeyRegistrationFilter> *a2)
{
  std::unique_ptr<IShadingEngine>::~unique_ptr<IShadingEngine>(a2 + 6);
}
