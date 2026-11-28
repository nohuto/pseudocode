/*
 * XREFs of ?_ConvertScreenRectToWorkAreaRect@CDesktopPositioner@@AEAAJAEBUtagRECT@@PEAU2@@Z @ 0x180041C18
 * Callers:
 *     ?_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU3@@Z @ 0x180041400 (-_FixPosition@CDesktopPositioner@@AEAAJW4PositionScenario@@PEAUIApplicationViewPosition@@PEAPEAU.c)
 *     ?_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUIApplicationViewPosition@@@Z @ 0x1800418E4 (-_GetLaunchPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@W4PositionerOptions@@PEAPEAUI.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 */

__int64 __fastcall CDesktopPositioner::_ConvertScreenRectToWorkAreaRect(
        CDesktopPositioner *this,
        const tagRECT *origRect,
        tagRECT *pFixedRect)
{
  HMONITOR v4; // rbx
  tagMONITORINFO monitorInfo; // [rsp+20h] [rbp-38h] BYREF

  *pFixedRect = *origRect;
  v4 = MonitorFromRect(origRect, 0);
  if ( v4 )
  {
    memset_0(&monitorInfo, 0, sizeof(monitorInfo));
    monitorInfo.cbSize = 40;
    if ( GetMonitorInfoW(v4, &monitorInfo) )
    {
      if ( monitorInfo.rcMonitor.left != monitorInfo.rcWork.left || monitorInfo.rcMonitor.top != monitorInfo.rcWork.top )
        OffsetRect(
          pFixedRect,
          monitorInfo.rcMonitor.left - monitorInfo.rcWork.left,
          monitorInfo.rcMonitor.top - monitorInfo.rcWork.top);
    }
  }
  return 0LL;
}
