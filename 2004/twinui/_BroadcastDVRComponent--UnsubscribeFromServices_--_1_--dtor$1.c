/*
 * XREFs of _BroadcastDVRComponent::UnsubscribeFromServices_::_1_::dtor$1 @ 0x180165AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall BroadcastDVRComponent::UnsubscribeFromServices_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((__int64 *)(a2 + 80));
}
