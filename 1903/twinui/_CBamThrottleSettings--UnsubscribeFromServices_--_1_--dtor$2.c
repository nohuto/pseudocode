/*
 * XREFs of _CBamThrottleSettings::UnsubscribeFromServices_::_1_::dtor$2 @ 0x18017C914
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CBamThrottleSettings::UnsubscribeFromServices_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 12);
}
