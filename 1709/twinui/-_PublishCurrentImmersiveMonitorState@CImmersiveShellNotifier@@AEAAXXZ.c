/*
 * XREFs of ?_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ @ 0x180022254
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ @ 0x180022460 (-PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ.c)
 *     ?DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180282CF0 (-DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetImmersiveProxyMonitor@CImmersiveMonitorManager@@EEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x180030080 (-GetImmersiveProxyMonitor@CImmersiveMonitorManager@@EEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?GetHandle@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z @ 0x18005CDD0 (-GetHandle@CImmersiveProxyMonitor@@EEAAJPEAPEAUHMONITOR__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CImmersiveShellNotifier::_PublishCurrentImmersiveMonitorState(CImmersiveShellNotifier *this)
{
  IImmersiveMonitorManager *ptr; // rbx
  HRESULT (__fastcall *GetImmersiveProxyMonitor)(IImmersiveMonitorManager *, IImmersiveMonitor **); // rax
  int ImmersiveProxyMonitor; // eax
  HRESULT (__fastcall *GetHandle)(IImmersiveMonitor *, HMONITOR__ **); // rax
  int Handle; // eax
  int lMonitor; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spProxyMonitor; // [rsp+48h] [rbp+10h] BYREF
  HMONITOR__ *hMon; // [rsp+50h] [rbp+18h] BYREF

  if ( this->_fPublishState )
  {
    ptr = this->_spMonitorManager.ptr_;
    spProxyMonitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProxyMonitor);
    GetImmersiveProxyMonitor = ptr->GetImmersiveProxyMonitor;
    if ( (char *)GetImmersiveProxyMonitor == (char *)CImmersiveMonitorManager::GetImmersiveProxyMonitor )
      ImmersiveProxyMonitor = CImmersiveMonitorManager::GetImmersiveProxyMonitor(
                                (CImmersiveMonitorManager *)ptr,
                                &spProxyMonitor.ptr_);
    else
      ImmersiveProxyMonitor = GetImmersiveProxyMonitor(ptr, &spProxyMonitor.ptr_);
    if ( ImmersiveProxyMonitor >= 0 )
    {
      GetHandle = spProxyMonitor.ptr_->GetHandle;
      if ( (char *)GetHandle == (char *)CImmersiveProxyMonitor::GetHandle )
        Handle = CImmersiveProxyMonitor::GetHandle((CImmersiveProxyMonitor *)spProxyMonitor.ptr_, &hMon);
      else
        Handle = GetHandle(spProxyMonitor.ptr_, &hMon);
      if ( Handle >= 0 )
      {
        lMonitor = (int)hMon;
        RtlPublishWnfStateData(WNF_IMSN_IMMERSIVEMONITORCHANGED, 0LL, &lMonitor, 4u, 0LL);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spProxyMonitor);
  }
}
