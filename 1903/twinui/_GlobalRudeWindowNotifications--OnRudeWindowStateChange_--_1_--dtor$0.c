/*
 * XREFs of _GlobalRudeWindowNotifications::OnRudeWindowStateChange_::_1_::dtor$0 @ 0x1800DB39A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GlobalRudeWindowNotifications::OnRudeWindowStateChange_::_1_::dtor_0(
        __int64 a1,
        details::ObjectArrayAdapterImpl<IGlobalRudeWindowNotifications,Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications> > *a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(a2 + 7);
}
