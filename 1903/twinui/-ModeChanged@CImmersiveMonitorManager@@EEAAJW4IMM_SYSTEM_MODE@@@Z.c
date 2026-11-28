/*
 * XREFs of ?ModeChanged@CImmersiveMonitorManager@@EEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x180089D40
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x180087F34 (-_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z.c)
 */

__int64 __fastcall CImmersiveMonitorManager::ModeChanged(CImmersiveMonitorManager *this, IMM_SYSTEM_MODE newMode)
{
  AcquireSRWLockExclusive(&g_MMLock);
  LODWORD(this->_spFilter.ptr_) = newMode;
  CImmersiveMonitorManager::_HandleDeferredDesktopRotation((CImmersiveMonitorManager *)((char *)this - 128), 0LL);
  ReleaseSRWLockExclusive(&g_MMLock);
  return 0LL;
}
