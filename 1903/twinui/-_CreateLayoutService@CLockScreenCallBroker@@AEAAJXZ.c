/*
 * XREFs of ?_CreateLayoutService@CLockScreenCallBroker@@AEAAJXZ @ 0x1802C4754
 * Callers:
 *     ?DisplaySettingsChange@CLockScreenCallBroker@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1802C4280 (-DisplaySettingsChange@CLockScreenCallBroker@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CLockScreenCallBroker::_CreateLayoutService(CLockScreenCallBroker *this)
{
  Microsoft::WRL::ComPtr<IImmersiveLayout> *p_spLayoutService; // rsi
  IImmersiveLayout *ptr; // rcx
  int v4; // ebx
  unsigned int *p_dwLayoutServiceCookie; // rdi
  int v6; // eax
  IImmersiveMonitorManager *v7; // rbx

  p_spLayoutService = &this->_spLayoutService;
  ptr = this->_spLayoutService.ptr_;
  v4 = 0;
  p_dwLayoutServiceCookie = &this->_dwLayoutServiceCookie;
  if ( !ptr )
    goto LABEL_5;
  if ( *p_dwLayoutServiceCookie )
  {
    v6 = ((__int64 (__fastcall *)(IImmersiveLayout *))ptr->UnregisterForLayoutChanges)(ptr);
    *p_dwLayoutServiceCookie = 0;
    v4 = v6;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_spLayoutService);
  if ( v4 >= 0 )
  {
LABEL_5:
    v7 = this->_spMonitorManager.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)p_spLayoutService);
    v4 = v7->QueryService(
           v7,
           0LL,
           (const _GUID *)&SID_ImmersiveLayout,
           &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
           (void **)&p_spLayoutService->ptr_);
    if ( v4 >= 0 )
      return (unsigned int)p_spLayoutService->ptr_->RegisterForLayoutChanges(
                             p_spLayoutService->ptr_,
                             10u,
                             &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveLayoutChanges>,
                             &this->_dwLayoutServiceCookie);
  }
  return (unsigned int)v4;
}
