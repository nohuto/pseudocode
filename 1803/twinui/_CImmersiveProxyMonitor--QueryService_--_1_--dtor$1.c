/*
 * XREFs of _CImmersiveProxyMonitor::QueryService_::_1_::dtor$1 @ 0x180075BC7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveProxyMonitor::QueryService_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((void *)(a2 + 56));
}
