/*
 * XREFs of _CGlobalRudeWindowManager::SubscribeToServices_::_1_::dtor$3 @ 0x1800DAA22
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CGlobalRudeWindowManager::SubscribeToServices_::_1_::dtor_3(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 17);
}
