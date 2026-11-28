/*
 * XREFs of _CImmersiveMonitor::DestroyPerMonitorComponents_::_1_::dtor$1 @ 0x18024E851
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMonitor::DestroyPerMonitorComponents_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 144));
}
