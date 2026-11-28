/*
 * XREFs of _CImmersiveProxyMonitor::ShutdownServices_::_1_::dtor$2 @ 0x1802BB9B2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveProxyMonitor::ShutdownServices_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 144));
}
