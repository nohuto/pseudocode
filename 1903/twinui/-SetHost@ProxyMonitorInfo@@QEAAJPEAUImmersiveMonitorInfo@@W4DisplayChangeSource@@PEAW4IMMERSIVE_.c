/*
 * XREFs of ?SetHost@ProxyMonitorInfo@@QEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@PEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18001A594
 * Callers:
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x18001A2A8 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ProxyMonitorInfo::SetHost(
        ProxyMonitorInfo *this,
        ImmersiveMonitorInfo *pMonitorInfo,
        DisplayChangeSource source,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS *pChanges)
{
  ImmersiveMonitorInfo *wpHostMonitorInfo; // r14
  IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS v9; // edx
  int v11; // ebx
  int v12; // ecx

  *pChanges = IMDCF_UNKNOWN;
  wpHostMonitorInfo = this->_wpHostMonitorInfo;
  this->_wpHostMonitorInfo = pMonitorInfo;
  if ( pMonitorInfo )
  {
    if ( wpHostMonitorInfo )
    {
      v11 = 72;
      if ( pMonitorInfo->_hMonitor == wpHostMonitorInfo->_hMonitor )
        v11 = 64;
      if ( !EqualRect(&pMonitorInfo->_rcMonitor, &wpHostMonitorInfo->_rcMonitor) )
        v11 |= 1u;
      if ( !EqualRect(&pMonitorInfo->_rcWorkArea, &wpHostMonitorInfo->_rcWorkArea) )
        v11 |= 0x10u;
      v12 = v11 | 4;
      if ( pMonitorInfo->_dwOrientation == wpHostMonitorInfo->_dwOrientation )
        v12 = v11;
      v9 = v12 | 2;
      if ( pMonitorInfo->_fPrimary == wpHostMonitorInfo->_fPrimary )
        v9 = v12;
    }
    else
    {
      v9 = IMDCF_IMMERSIVEDISPLAYDEVICE|IMDCF_WORKAREA|IMDCF_HMONITOR|IMDCF_ORIENTATION|IMDCF_PRIMARY|IMDCF_DISPLAYRECT;
    }
    this->_displayChangeFlags = v9;
    if ( source == UserInitiatedOnSTA || source == UserInitiatedOnOtherThread )
    {
      v9 |= 0x80u;
      this->_displayChangeFlags = v9;
    }
    *pChanges = v9;
  }
  return 0LL;
}
