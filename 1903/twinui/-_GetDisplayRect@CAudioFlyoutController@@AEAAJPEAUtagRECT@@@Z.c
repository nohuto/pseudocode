/*
 * XREFs of ?_GetDisplayRect@CAudioFlyoutController@@AEAAJPEAUtagRECT@@@Z @ 0x1803F6D60
 * Callers:
 *     ?_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ @ 0x1803F6CA0 (-_EnsureFlyout@CAudioFlyoutController@@AEAAJXZ.c)
 *     ?_OnScaleChange@CAudioFlyoutController@@AEAAXXZ @ 0x1803F6E24 (-_OnScaleChange@CAudioFlyoutController@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAudioFlyoutController::_GetDisplayRect(CAudioFlyoutController *this, tagRECT *prcDisplay)
{
  HRESULT Service; // ebx
  IImmersiveMonitorManager *ptr; // rbx
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+60h] [rbp+30h] BYREF
  tagPOINT ptPrimaryMonitorOrigin; // [rsp+68h] [rbp+38h] BYREF

  spMonitorManager.ptr_ = 0LL;
  spMonitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              (const GUID *const)&SID_IImmersiveMonitorService,
              &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
              (void **)&spMonitorManager.ptr_);
  if ( Service >= 0 )
  {
    ptPrimaryMonitorOrigin = 0LL;
    ptr = spMonitorManager.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
    Service = ptr->QueryServiceFromPoint(
                ptr,
                &ptPrimaryMonitorOrigin,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                (void **)&spMonitor.ptr_);
    if ( Service >= 0 )
      Service = spMonitor.ptr_->GetDisplayRect(spMonitor.ptr_, prcDisplay);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
  return (unsigned int)Service;
}
