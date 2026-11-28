/*
 * XREFs of _CImmersiveMonitorManager::PublishServices_::_1_::dtor$2 @ 0x18024FB55
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CImmersiveMonitorManager::PublishServices_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<CImmersiveMonitor>::~ComPtr<CImmersiveMonitor>(
           (__int64 *)(a2 + 144),
           (volatile int *)a2);
}
