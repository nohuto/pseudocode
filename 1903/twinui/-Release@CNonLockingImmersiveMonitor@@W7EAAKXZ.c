/*
 * XREFs of ?Release@CNonLockingImmersiveMonitor@@W7EAAKXZ @ 0x1800D3960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNonLockingImmersiveMonitor::Release(__int64 a1)
{
  return CNonLockingImmersiveMonitor::Release((Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV2 *)(a1 - 8));
}
