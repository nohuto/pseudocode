/*
 * XREFs of ?_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_MONITOR_DATA@@PEA_N@Z @ 0x1800392D0
 * Callers:
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x180039110 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellNotifier::_AddConnectedMonitor(
        CImmersiveShellNotifier *this,
        IImmersiveMonitor *pMonitor,
        unsigned int idxCurrentMonitor,
        unsigned int cAllocatedMonitors,
        WNF_IMMERSIVE_MONITOR_DATA *prgMonitorInfo,
        bool *pfAdded)
{
  bool *v6; // r14
  unsigned int v7; // ebx
  unsigned __int64 v8; // rsi
  int v11; // eax
  unsigned __int64 v12; // rsi
  WNF_IMMERSIVE_MONITOR_DATA *v13; // r14
  HMONITOR__ *hMon; // [rsp+20h] [rbp-28h] BYREF
  int fConnected; // [rsp+60h] [rbp+18h] BYREF
  unsigned int monitorIdentity; // [rsp+68h] [rbp+20h] BYREF

  v6 = pfAdded;
  v7 = 0;
  v8 = idxCurrentMonitor;
  *pfAdded = 0;
  if ( idxCurrentMonitor >= cAllocatedMonitors )
  {
    return (unsigned int)-2147024774;
  }
  else if ( pMonitor->IsConnected(pMonitor, &fConnected) >= 0 )
  {
    if ( fConnected )
    {
      if ( pMonitor->GetHandle(pMonitor, &hMon) >= 0 && pMonitor->GetIdentity(pMonitor, &monitorIdentity) >= 0 )
      {
        v11 = (int)hMon;
        v12 = v8;
        *v6 = 1;
        v13 = prgMonitorInfo;
        prgMonitorInfo[v12].hMonitor = v11;
        v13[v12].monitorId = monitorIdentity;
        v13[v12].fIsImmersive = 0;
        if ( this->_spDesktopVisibilityService.ptr_->IsDesktopVisible(
               this->_spDesktopVisibilityService.ptr_,
               pMonitor,
               (int *)&pfAdded) >= 0
          && !(_DWORD)pfAdded )
        {
          v13[v12].fIsImmersive = 1;
        }
      }
    }
  }
  return v7;
}
