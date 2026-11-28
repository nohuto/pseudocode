/*
 * XREFs of _CImmersiveMonitorManager::PublishServices_::_1_::dtor$2 @ 0x180110264
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMonitorManager::PublishServices_::_1_::dtor_2(
        __int64 a1,
        Microsoft::WRL::ComPtr<CImmersiveProxyMonitor> *a2)
{
  Microsoft::WRL::ComPtr<CImmersiveMonitor>::~ComPtr<CImmersiveMonitor>(a2 + 18);
}
