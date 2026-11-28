/*
 * XREFs of ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AEAAX_N@Z @ 0x18004C380
 * Callers:
 *     ?LauncherVisibilityChanged@CImmersiveMonitorManager@@EEAAJH@Z @ 0x18000DC80 (-LauncherVisibilityChanged@CImmersiveMonitorManager@@EEAAJH@Z.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18004BA80 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 *     ?ModeChanged@CImmersiveMonitorManager@@EEAAJW4IMM_SYSTEM_MODE@@@Z @ 0x18004D820 (-ModeChanged@CImmersiveMonitorManager@@EEAAJW4IMM_SYSTEM_MODE@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMonitorManager::_HandleDeferredDesktopRotation(CImmersiveMonitorManager *this, char a2)
{
  bool v3; // cl
  unsigned __int8 v4; // al
  HWND v5; // rcx
  HWND v6; // rcx

  v3 = !*((_DWORD *)this + 100) && !*((_BYTE *)this + 404) || *((_DWORD *)this + 93) > 1u;
  v4 = *((_BYTE *)this + 369);
  if ( v4 && v3 )
  {
    DeferredDesktopRotation();
    a2 = 1;
    *((_BYTE *)this + 369) = 0;
    v4 = 0;
  }
  if ( a2 )
  {
    v5 = (HWND)*((_QWORD *)this + 27);
    if ( v5 )
      SendNotifyMessageW(v5, 0x5B8u, v4, 0LL);
    v6 = (HWND)*((_QWORD *)this + 28);
    if ( v6 )
      SendNotifyMessageW(v6, 0x44Bu, *((unsigned __int8 *)this + 369), 0LL);
  }
}
