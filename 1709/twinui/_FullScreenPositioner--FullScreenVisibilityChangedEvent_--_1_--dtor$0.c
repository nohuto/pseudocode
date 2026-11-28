/*
 * XREFs of _FullScreenPositioner::FullScreenVisibilityChangedEvent_::_1_::dtor$0 @ 0x180264958
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FullScreenPositioner::FullScreenVisibilityChangedEvent_::_1_::dtor_0(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(a2 + 5);
}
