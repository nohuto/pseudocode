/*
 * XREFs of _CompactOverlayPositioner::GetCompactOverlayWindowPositions_::_1_::dtor$0 @ 0x1801E5673
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CompactOverlayPositioner::GetCompactOverlayWindowPositions_::_1_::dtor_0(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(a2 + 3);
}
