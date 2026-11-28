/*
 * XREFs of ?PerformDelayedInitialization@CLayoutManager@@UEAAJXZ @ 0x180058F50
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ @ 0x180032B10 (-PerformDelayedInitialization@CImmersiveMonitor@@EEAAJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ @ 0x18005C9C0 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EEAAJXZ.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLayoutManager::PerformDelayedInitialization(CLayoutManager *this)
{
  return CLayoutManager::_UpdateWorkArea((CLayoutManager *)((char *)this - 104), ZBID_DEFAULT);
}
