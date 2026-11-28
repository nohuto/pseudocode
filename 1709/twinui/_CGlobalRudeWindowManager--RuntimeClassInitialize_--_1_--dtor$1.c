/*
 * XREFs of _CGlobalRudeWindowManager::RuntimeClassInitialize_::_1_::dtor$1 @ 0x180110082
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGlobalRudeWindowManager::RuntimeClassInitialize_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<IGlobalRudeWindowNotificationService> *a2)
{
  Microsoft::WRL::ComPtr<IDragViewEventSource>::~ComPtr<IDragViewEventSource>(a2 + 6);
}
