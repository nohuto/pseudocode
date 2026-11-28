/*
 * XREFs of ?s_UpdateHMonitorCallback@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180042B10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 */

__int64 __fastcall CImmersiveMonitorManager::s_UpdateHMonitorCallback(
        ImmersiveMonitorInfo *pMonitorInfo,
        HMONITOR__ *pvHMonitor)
{
  tagMONITORINFOEXW mex; // [rsp+20h] [rbp-88h] BYREF

  mex.cbSize = 104;
  if ( GetMonitorInfoW(pvHMonitor, (LPMONITORINFO)&mex) && EqualRect(&mex.rcMonitor, &pMonitorInfo->_rcMonitor) )
  {
    if ( pMonitorInfo->_hMonitor != pvHMonitor )
    {
      pMonitorInfo->_hMonitor = pvHMonitor;
      pMonitorInfo->_mntNotify |= 2u;
      pMonitorInfo->_displayChangeFlags |= 8u;
    }
    if ( !EqualRect(&mex.rcWork, &pMonitorInfo->_rcWorkArea) )
    {
      pMonitorInfo->_rcWorkArea = mex.rcWork;
      pMonitorInfo->_mntNotify |= 2u;
      pMonitorInfo->_displayChangeFlags |= 0x10u;
    }
    SystemParametersInfoW(0xA3u, 1u, &pMonitorInfo->_rcMonitor, 0);
  }
  return 1LL;
}
