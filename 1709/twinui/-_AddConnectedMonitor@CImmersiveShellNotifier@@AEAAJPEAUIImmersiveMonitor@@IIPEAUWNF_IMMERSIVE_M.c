/*
 * XREFs of ?_AddConnectedMonitor@CImmersiveShellNotifier@@AEAAJPEAUIImmersiveMonitor@@IIPEAUWNF_IMMERSIVE_MONITOR_DATA@@PEA_N@Z @ 0x180021F4C
 * Callers:
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x180022074 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ.c)
 * Callees:
 *     ?GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x180033020 (-GetHandle@CImmersiveMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     ?GetIdentity@CImmersiveMonitor@@EEAAJPEAK@Z @ 0x1800330B0 (-GetIdentity@CImmersiveMonitor@@EEAAJPEAK@Z.c)
 *     ?IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z @ 0x180033960 (-IsConnected@CImmersiveMonitor@@EEAAJPEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellNotifier::_AddConnectedMonitor(
        CImmersiveShellNotifier *this,
        CImmersiveMonitor *pMonitor,
        unsigned int idxCurrentMonitor,
        unsigned int cAllocatedMonitors,
        WNF_IMMERSIVE_MONITOR_DATA *prgMonitorInfo,
        bool *pfAdded)
{
  bool *v6; // r14
  unsigned __int64 v7; // rsi
  unsigned int v10; // edi
  HRESULT (__fastcall *UnmarshalInterface)(IImmersiveMonitor *, int *); // rax
  int v12; // eax
  HRESULT (__fastcall *MarshalInterface)(IImmersiveMonitor *, HMONITOR__ **); // rax
  int v14; // eax
  HRESULT (__fastcall *GetUnmarshalClass)(IImmersiveMonitor *, unsigned int *); // rax
  int Identity; // eax
  int v17; // eax
  unsigned __int64 v18; // rsi
  WNF_IMMERSIVE_MONITOR_DATA *v19; // r14
  HMONITOR__ *hMon[5]; // [rsp+20h] [rbp-28h] BYREF
  int fConnected; // [rsp+60h] [rbp+18h] BYREF
  unsigned int monitorIdentity; // [rsp+68h] [rbp+20h] BYREF

  v6 = pfAdded;
  v7 = idxCurrentMonitor;
  v10 = idxCurrentMonitor >= cAllocatedMonitors ? 0x8007007A : 0;
  *pfAdded = 0;
  if ( idxCurrentMonitor < cAllocatedMonitors )
  {
    UnmarshalInterface = (HRESULT (__fastcall *)(IImmersiveMonitor *, int *))pMonitor->UnmarshalInterface;
    v12 = (char *)UnmarshalInterface == (char *)CImmersiveMonitor::IsConnected
        ? CImmersiveMonitor::IsConnected(pMonitor, &fConnected)
        : UnmarshalInterface((IImmersiveMonitor *)pMonitor, &fConnected);
    if ( v12 >= 0 && fConnected )
    {
      MarshalInterface = (HRESULT (__fastcall *)(IImmersiveMonitor *, HMONITOR__ **))pMonitor->MarshalInterface;
      v14 = (char *)MarshalInterface == (char *)CImmersiveMonitor::GetHandle
          ? CImmersiveMonitor::GetHandle(pMonitor, hMon)
          : MarshalInterface((IImmersiveMonitor *)pMonitor, hMon);
      if ( v14 >= 0 )
      {
        GetUnmarshalClass = (HRESULT (__fastcall *)(IImmersiveMonitor *, unsigned int *))pMonitor->GetUnmarshalClass;
        if ( (char *)GetUnmarshalClass == (char *)CImmersiveMonitor::GetIdentity )
          Identity = CImmersiveMonitor::GetIdentity(pMonitor, &monitorIdentity);
        else
          Identity = GetUnmarshalClass((IImmersiveMonitor *)pMonitor, &monitorIdentity);
        if ( Identity >= 0 )
        {
          v17 = (int)hMon[0];
          v18 = v7;
          *v6 = 1;
          v19 = prgMonitorInfo;
          prgMonitorInfo[v18].fIsImmersive = 0;
          v19[v18].hMonitor = v17;
          v19[v18].monitorId = monitorIdentity;
          if ( this->_spDesktopVisibilityService.ptr_->IsDesktopVisible(
                 this->_spDesktopVisibilityService.ptr_,
                 (IImmersiveMonitor *)pMonitor,
                 (int *)&pfAdded) >= 0
            && !(_DWORD)pfAdded )
          {
            v19[v18].fIsImmersive = 1;
          }
        }
      }
    }
  }
  return v10;
}
