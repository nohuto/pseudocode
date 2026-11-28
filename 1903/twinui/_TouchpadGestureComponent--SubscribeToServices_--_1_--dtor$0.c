/*
 * XREFs of _TouchpadGestureComponent::SubscribeToServices_::_1_::dtor$0 @ 0x1800D88D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TouchpadGestureComponent::SubscribeToServices_::_1_::dtor_0(
        __int64 a1,
        Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider> *a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(a2 + 11);
}
