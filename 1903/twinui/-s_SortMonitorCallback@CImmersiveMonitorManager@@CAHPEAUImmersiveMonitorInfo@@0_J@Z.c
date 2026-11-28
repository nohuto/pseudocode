/*
 * XREFs of ?s_SortMonitorCallback@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@0_J@Z @ 0x1802DA060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall CImmersiveMonitorManager::s_SortMonitorCallback(
        ImmersiveMonitorInfo *pMon1,
        ImmersiveMonitorInfo *pMon2,
        __int64 __formal)
{
  int v3; // eax

  if ( pMon1->_fConnected )
  {
    if ( pMon2->_fConnected )
    {
      v3 = pMon1->_rcMonitor.left
         + (pMon1->_rcMonitor.right - pMon1->_rcMonitor.left) / 2
         - (pMon2->_rcMonitor.right - pMon2->_rcMonitor.left) / 2
         - pMon2->_rcMonitor.left;
      if ( !v3 )
        return pMon1->_rcMonitor.top
             + (pMon1->_rcMonitor.bottom - pMon1->_rcMonitor.top) / 2
             - (pMon2->_rcMonitor.bottom - pMon2->_rcMonitor.top) / 2
             - pMon2->_rcMonitor.top;
    }
    else
    {
      LOBYTE(v3) = -1;
    }
  }
  else
  {
    LOBYTE(v3) = pMon2->_fConnected;
  }
  return v3;
}
