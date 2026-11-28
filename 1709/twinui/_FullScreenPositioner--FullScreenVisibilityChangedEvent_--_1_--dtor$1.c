/*
 * XREFs of _FullScreenPositioner::FullScreenVisibilityChangedEvent_::_1_::dtor$1 @ 0x180264964
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FullScreenPositioner::FullScreenVisibilityChangedEvent_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>((ObjectArrayAdapter<IVirtualDesktop> *)(a2 + 40));
}
