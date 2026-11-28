/*
 * XREFs of _BroadcastDVRComponent::UnsubscribeFromServices_::_1_::dtor$2 @ 0x180185F5B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall BroadcastDVRComponent::UnsubscribeFromServices_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 10);
}
