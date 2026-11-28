/*
 * XREFs of ?_IsCapturable@CScreenShooter@@CA_NPEAUHWND__@@PEAUIUnknown@@@Z @ 0x18044F1F4
 * Callers:
 *     ?TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z @ 0x18044ECAC (-TakeWindowScreenshot@CScreenShooter@@SAJPEAUHWND__@@PEAUIUnknown@@PEBG_N@Z.c)
 *     ?TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z @ 0x18044EDFC (-TakeWindowScreenshotBlocking@CScreenShooter@@SAJPEAUIUnknown@@PEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CScreenShooter::_IsCapturable(HWND hwnd, IUnknown *punkSite)
{
  char v3; // di
  __int64 v4; // rcx
  int v5; // eax
  unsigned int v6; // esi
  IImmersiveMonitorManager *ptr; // rbx
  int fConnected; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+28h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitorManager> spMonitorManager; // [rsp+30h] [rbp-10h] BYREF
  Microsoft::WRL::ComPtr<IDesktopVisibilityService> spDesktopVisibilityService; // [rsp+38h] [rbp-8h] BYREF
  unsigned int cMonitors; // [rsp+68h] [rbp+28h] BYREF
  int fProtected; // [rsp+70h] [rbp+30h] BYREF
  int fDesktopVisible; // [rsp+78h] [rbp+38h] BYREF

  fProtected = 0;
  DRMIsWindowProtected(hwnd, &fProtected);
  spMonitorManager.ptr_ = 0LL;
  v3 = 1;
  if ( !punkSite
    || (Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager),
        IUnknown_QueryService(
          punkSite,
          (const GUID *const)&SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          (void **)&spMonitorManager.ptr_) < 0)
    || (cMonitors = 0, spMonitorManager.ptr_->GetConnectedCount(spMonitorManager.ptr_, &cMonitors) < 0) )
  {
LABEL_18:
    if ( fProtected )
      v3 = 0;
    goto LABEL_20;
  }
  if ( (unsigned int)WinSqmIsOptedIn(v4) && cMonitors > 1 )
    WinSqmIncrementDWORD(0LL, 11122LL, 1LL);
  if ( fProtected )
  {
    spDesktopVisibilityService.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spDesktopVisibilityService);
    if ( IUnknown_QueryService(
           punkSite,
           (const GUID *const)&SID_GlobalDesktopVisibilityService,
           &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
           (void **)&spDesktopVisibilityService.ptr_) >= 0 )
    {
      v5 = 0;
      v6 = 0;
      for ( fDesktopVisible = 0; v6 < cMonitors; ++v6 )
      {
        if ( v5 )
          break;
        spMonitor.ptr_ = 0LL;
        ptr = spMonitorManager.ptr_;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
        if ( ptr->GetAt(ptr, v6, &spMonitor.ptr_) >= 0
          && spMonitor.ptr_->IsConnected(spMonitor.ptr_, &fConnected) >= 0
          && fConnected )
        {
          spDesktopVisibilityService.ptr_->IsDesktopVisible(
            spDesktopVisibilityService.ptr_,
            spMonitor.ptr_,
            &fDesktopVisible);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
        v5 = fDesktopVisible;
      }
      fProtected = v5;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spDesktopVisibilityService);
    goto LABEL_18;
  }
LABEL_20:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitorManager);
  return v3;
}
