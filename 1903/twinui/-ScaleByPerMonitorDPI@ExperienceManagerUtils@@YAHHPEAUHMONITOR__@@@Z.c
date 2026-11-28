/*
 * XREFs of ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z @ 0x18022B1C0
 * Callers:
 *     ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x1802078F8 (-_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows.c)
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18021C304 (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z @ 0x18021C500 (-SizeWindowForRemember@CPenWorkspaceExperienceManager@@AEAAJPEAUHMONITOR__@@@Z.c)
 *     ?CalculateFlyoutPosition@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@PEAU2@@Z @ 0x180220EA4 (-CalculateFlyoutPosition@CBaseTrayFlyoutExperienceManager@@IEAAJAEAUtagRECT@@PEAU2@@Z.c)
 * Callees:
 *     InitDPI @ 0x18042E41C (InitDPI.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall ExperienceManagerUtils::ScaleByPerMonitorDPI(__int64 cx, HMONITOR__ *hMonitor)
{
  int v2; // ebx
  int v3; // edx
  int v5; // [rsp+48h] [rbp+10h] BYREF
  char v6; // [rsp+50h] [rbp+18h] BYREF

  v2 = cx;
  if ( hMonitor && (int)GetDpiForMonitor(hMonitor, 0LL, &v5, &v6) >= 0 )
  {
    v3 = v5;
  }
  else
  {
    InitDPI(cx);
    v3 = g_iLPX;
  }
  return MulDiv(v2, v3, 96);
}
