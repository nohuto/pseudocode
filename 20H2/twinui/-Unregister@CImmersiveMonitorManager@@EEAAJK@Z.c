/*
 * XREFs of ?Unregister@CImmersiveMonitorManager@@EEAAJK@Z @ 0x1800B1650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::Unregister(RTL_SRWLOCK *this, int a2)
{
  return CGITRegistrationList::Unregister(this + 27, a2);
}
