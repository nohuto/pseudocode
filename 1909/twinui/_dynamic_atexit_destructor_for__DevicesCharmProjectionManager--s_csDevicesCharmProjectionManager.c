/*
 * XREFs of _dynamic_atexit_destructor_for__DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock__ @ 0x1800E2C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock__()
{
  DeleteCriticalSection(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
}
