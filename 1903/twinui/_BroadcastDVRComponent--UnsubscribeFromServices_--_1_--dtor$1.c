/*
 * XREFs of _BroadcastDVRComponent::UnsubscribeFromServices_::_1_::dtor$1 @ 0x180185F4F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall BroadcastDVRComponent::UnsubscribeFromServices_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 10);
}
