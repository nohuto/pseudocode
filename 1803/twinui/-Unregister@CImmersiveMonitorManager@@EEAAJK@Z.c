/*
 * XREFs of ?Unregister@CImmersiveMonitorManager@@EEAAJK@Z @ 0x1800560C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::Unregister(CImmersiveMonitorManager *this, unsigned int a2)
{
  return CGITRegistrationList::Unregister((CImmersiveMonitorManager *)((char *)this + 208), a2);
}
