/*
 * XREFs of ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x180087F34
 * Callers:
 *     ?LauncherVisibilityChanged@CImmersiveMonitorManager@@EEAAJH@Z @ 0x18000BAB0 (-LauncherVisibilityChanged@CImmersiveMonitorManager@@EEAAJH@Z.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180086594 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     ?ModeChanged@CImmersiveMonitorManager@@EEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x180089D40 (-ModeChanged@CImmersiveMonitorManager@@EEAAJW4IMM_SYSTEM_MODE@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMonitorManager::_HandleDeferredDesktopRotation(
        CImmersiveMonitorManager *this,
        __int64 fForceNotifyDesktopComponents)
{
  CImmersiveMonitorManager *v2; // rbx
  bool fDeferredDesktopRotation; // al
  HWND hwndTray; // rcx
  HWND hwndDesktop; // rcx

  v2 = this;
  LOBYTE(this) = this->_currentImmersiveMode == ISM_DESKTOP && !this->_fLauncherVisible || this->_cConnectedMonitors > 1;
  fDeferredDesktopRotation = v2->_fDeferredDesktopRotation;
  if ( fDeferredDesktopRotation && (_BYTE)this )
  {
    DeferredDesktopRotation(this, fForceNotifyDesktopComponents);
    LOBYTE(fForceNotifyDesktopComponents) = 1;
    v2->_fDeferredDesktopRotation = 0;
    fDeferredDesktopRotation = 0;
  }
  if ( (_BYTE)fForceNotifyDesktopComponents )
  {
    hwndTray = v2->_hwndTray;
    if ( hwndTray )
      SendNotifyMessageW(hwndTray, 0x5B8u, fDeferredDesktopRotation, 0LL);
    hwndDesktop = v2->_hwndDesktop;
    if ( hwndDesktop )
      SendNotifyMessageW(hwndDesktop, 0x44Bu, v2->_fDeferredDesktopRotation, 0LL);
  }
}
