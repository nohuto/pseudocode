/*
 * XREFs of _CImmersiveMonitorManager::UnsubscribeFromServices_::_1_::dtor$0 @ 0x1802A9E06
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMonitorManager::UnsubscribeFromServices_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 80));
}
