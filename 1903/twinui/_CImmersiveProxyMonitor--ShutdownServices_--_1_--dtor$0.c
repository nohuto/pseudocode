/*
 * XREFs of _CImmersiveProxyMonitor::ShutdownServices_::_1_::dtor$0 @ 0x1802D965A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveProxyMonitor::ShutdownServices_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>((details::ObjectArrayAdapterImpl<IGlobalRudeWindowNotifications,Microsoft::WRL::ComPtr<IGlobalRudeWindowNotifications> > *)(a2 + 136));
}
