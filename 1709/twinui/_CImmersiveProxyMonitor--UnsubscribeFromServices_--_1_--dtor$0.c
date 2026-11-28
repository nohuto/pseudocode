/*
 * XREFs of _CImmersiveProxyMonitor::UnsubscribeFromServices_::_1_::dtor$0 @ 0x1802E406B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveProxyMonitor::UnsubscribeFromServices_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IObjectArray>::~ComPtr<IObjectArray>((ObjectArrayAdapter<IVirtualDesktop> *)(a2 + 104));
}
