/*
 * XREFs of _CompactOverlayManager::SubscribeToServices_::_1_::dtor$3 @ 0x1800D90A1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CompactOverlayManager::SubscribeToServices_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  Microsoft::WRL::WeakRef::~WeakRef(*(Microsoft::WRL::WeakRef **)(a2 + 120));
}
