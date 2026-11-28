/*
 * XREFs of _CImmersiveMonitorManager::SubscribeToServices_::_1_::dtor$1 @ 0x180250B2B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMonitorManager::SubscribeToServices_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 152));
}
