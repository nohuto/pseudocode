/*
 * XREFs of _CompactOverlayManager::SubscribeToServices_::_1_::dtor$1 @ 0x180127C08
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CompactOverlayManager::SubscribeToServices_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IAsyncCallback>::~ComPtr<IAsyncCallback>((__int64 *)(a2 + 104));
}
