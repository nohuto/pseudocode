/*
 * XREFs of ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x180030948
 * Callers:
 *     ?LauncherVisibilityChanged@CImmersiveMonitorManager@@EEAAJH@Z @ 0x18000F4C0 (-LauncherVisibilityChanged@CImmersiveMonitorManager@@EEAAJH@Z.c)
 *     ?ModeChanged@CImmersiveMonitorManager@@EEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x18002FE10 (-ModeChanged@CImmersiveMonitorManager@@EEAAJW4IMM_SYSTEM_MODE@@@Z.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180030C4C (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMonitorManager::_HandleDeferredDesktopRotation(
        CImmersiveMonitorManager *this,
        __int64 fForceNotifyDesktopComponents)
{
  bool v3; // al
  HWND__ *hwndTray; // rcx
  HWND__ *hwndDesktop; // rcx

  v3 = this->_currentImmersiveMode == ISM_DESKTOP && !this->_fLauncherVisible || this->_cConnectedMonitors > 1;
  if ( this->_fDeferredDesktopRotation && v3 )
  {
    DeferredDesktopRotation(this, fForceNotifyDesktopComponents);
    LOBYTE(fForceNotifyDesktopComponents) = 1;
    this->_fDeferredDesktopRotation = 0;
  }
  if ( (_BYTE)fForceNotifyDesktopComponents )
  {
    hwndTray = this->_hwndTray;
    if ( hwndTray )
      SendNotifyMessageW(hwndTray, 0x5B8u, this->_fDeferredDesktopRotation, 0LL);
    hwndDesktop = this->_hwndDesktop;
    if ( hwndDesktop )
      SendNotifyMessageW(hwndDesktop, 0x44Bu, this->_fDeferredDesktopRotation, 0LL);
  }
}
