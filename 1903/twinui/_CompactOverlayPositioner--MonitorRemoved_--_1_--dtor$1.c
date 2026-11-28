/*
 * XREFs of _CompactOverlayPositioner::MonitorRemoved_::_1_::dtor$1 @ 0x18019CEB3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CompactOverlayPositioner::MonitorRemoved_::_1_::dtor_1(
        __int64 a1,
        details::ObjectArrayAdapterImpl<IGlobalRudeWindowNotifications,Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications> > *a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(a2 + 9);
}
