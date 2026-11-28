/*
 * XREFs of _CImmersiveProxyMonitor::PerformDelayedInitialization_::_1_::dtor$0 @ 0x1800D9E4E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveProxyMonitor::PerformDelayedInitialization_::_1_::dtor_0(
        __int64 a1,
        details::ObjectArrayAdapterImpl<IGlobalRudeWindowNotifications,Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications> > *a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>(a2 + 8);
}
