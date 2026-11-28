/*
 * XREFs of ?LauncherVisibilityChanged@CImmersiveMonitorManager@@EEAAJH@Z @ 0x18000BAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x180087F34 (-_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z.c)
 */

__int64 __fastcall CImmersiveMonitorManager::LauncherVisibilityChanged(CImmersiveMonitorManager *this, int fVisible)
{
  AcquireSRWLockExclusive(&g_MMLock);
  BYTE4(this->_spProjectionManager.ptr_) = fVisible != 0;
  CImmersiveMonitorManager::_HandleDeferredDesktopRotation((CImmersiveMonitorManager *)((char *)this - 136), 0);
  ReleaseSRWLockExclusive(&g_MMLock);
  return 0LL;
}
