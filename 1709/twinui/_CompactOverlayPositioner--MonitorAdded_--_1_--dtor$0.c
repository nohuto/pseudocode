/*
 * XREFs of _CompactOverlayPositioner::MonitorAdded_::_1_::dtor$0 @ 0x1801E64E1
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CompactOverlayPositioner::MonitorAdded_::_1_::dtor_0(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(a2 + 3);
}
