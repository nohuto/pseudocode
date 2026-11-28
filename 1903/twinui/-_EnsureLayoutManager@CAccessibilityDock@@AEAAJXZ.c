/*
 * XREFs of ?_EnsureLayoutManager@CAccessibilityDock@@AEAAJXZ @ 0x180116CF8
 * Callers:
 *     ?GetAvailableSize@CAccessibilityDock@@UEAAJPEAUHMONITOR__@@PEAI1@Z @ 0x1801150A0 (-GetAvailableSize@CAccessibilityDock@@UEAAJPEAUHMONITOR__@@PEAI1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAccessibilityDock::_EnsureLayoutManager(CAccessibilityDock *this)
{
  HRESULT Service; // ebx
  Microsoft::WRL::ComPtr<IImmersiveLayout> *p_spProxyLayoutManager; // rsi
  IUnknown *ptr; // rcx
  IImmersiveMonitorManager *v5; // rbx
  IImmersiveMonitorManager *v6; // rbx
  int fIsConnected; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spTrueMonitor; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+60h] [rbp+30h] BYREF

  Service = 0;
  p_spProxyLayoutManager = &this->_spProxyLayoutManager;
  if ( !this->_spProxyLayoutManager.ptr_ )
  {
    ptr = this->_spunkSite.ptr_;
    spMonitorManager.ptr_ = 0LL;
    Service = IUnknown_QueryService(
                ptr,
                (const GUID *const)&SID_IImmersiveMonitorService,
                &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                (void **)&spMonitorManager.ptr_);
    if ( Service >= 0 )
    {
      v5 = spMonitorManager.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_spProxyLayoutManager);
      Service = v5->QueryService(
                  v5,
                  0LL,
                  (const _GUID *)&SID_ImmersiveLayout,
                  &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                  (void **)&p_spProxyLayoutManager->ptr_);
      if ( Service >= 0 )
      {
        spTrueMonitor.ptr_ = 0LL;
        v6 = spMonitorManager.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTrueMonitor);
        Service = v6->QueryService(
                    v6,
                    0LL,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                    (void **)&spTrueMonitor.ptr_);
        if ( Service >= 0 )
        {
          Service = spTrueMonitor.ptr_->IsConnected(spTrueMonitor.ptr_, &fIsConnected);
          if ( Service >= 0 )
          {
            if ( fIsConnected )
            {
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spTrueLayoutManager);
              Service = IUnknown_QueryService(
                          spTrueMonitor.ptr_,
                          (const GUID *const)&SID_ImmersiveLayout,
                          &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
                          (void **)&this->_spTrueLayoutManager.ptr_);
            }
          }
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spTrueMonitor);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
  }
  return (unsigned int)Service;
}
