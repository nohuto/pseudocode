/*
 * XREFs of _CompactOverlayManager::SubscribeToServices_::_1_::dtor$8 @ 0x180127C5C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CompactOverlayManager::SubscribeToServices_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 80));
}
