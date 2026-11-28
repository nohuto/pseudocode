/*
 * XREFs of _BroadcastDVRComponent::UnsubscribeFromServices_::_1_::dtor$2 @ 0x180184C9B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall BroadcastDVRComponent::UnsubscribeFromServices_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef((__int64 *)(a2 + 80));
}
