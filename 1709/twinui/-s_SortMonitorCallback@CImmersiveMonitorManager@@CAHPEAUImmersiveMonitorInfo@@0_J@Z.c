/*
 * XREFs of ?s_SortMonitorCallback@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@0_J@Z @ 0x1802E42B0
 * Callers:
 *     <none>
 * Callees:
 *     ?MonitorDisplayRectCompare@ImmersiveMultimonHelpers@@YAHUtagRECT@@0@Z @ 0x180228A30 (-MonitorDisplayRectCompare@ImmersiveMultimonHelpers@@YAHUtagRECT@@0@Z.c)
 */

__int64 __fastcall CImmersiveMonitorManager::s_SortMonitorCallback(
        ImmersiveMonitorInfo *pMon1,
        ImmersiveMonitorInfo *pMon2,
        __int64 __formal)
{
  tagRECT rcMonitor; // xmm1
  tagRECT v5; // [rsp+20h] [rbp-28h] BYREF
  tagRECT v6; // [rsp+30h] [rbp-18h] BYREF

  if ( !pMon1->_fConnected )
    return pMon2->_fConnected;
  if ( !pMon2->_fConnected )
    return 0xFFFFFFFFLL;
  rcMonitor = pMon1->_rcMonitor;
  v5 = pMon2->_rcMonitor;
  v6 = rcMonitor;
  return ImmersiveMultimonHelpers::MonitorDisplayRectCompare(&v6, &v5);
}
