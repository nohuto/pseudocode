/*
 * XREFs of _CompactOverlayPositioner::MonitorRemoved_::_1_::dtor$1 @ 0x1801E6752
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CompactOverlayPositioner::MonitorRemoved_::_1_::dtor_1(
        __int64 a1,
        ObjectArrayAdapter<IVirtualDesktop> *a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(a2 + 9);
}
