/*
 * XREFs of ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x18042A4E8
 * Callers:
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x180119880 (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator() @ 0x1801DC9A0 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x18042A224 (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4_ea_18042A224.c)
 *     ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x18042A40C (-DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z.c)
 */

__int64 __fastcall GetConnectedSearchPaneLauncherMode(
        IUnknown *hwndSearchPane,
        HWND__ *hwndSearchResults,
        HWND__ *ppunkSiteForExec,
        IUnknown **punkSite)
{
  int v7; // edi
  CLauncherUIModeWithDesktopSwitch *ptr; // rbx
  CLauncherUIModeWithDesktopSwitch *v9; // rax
  IUnknown *v10; // rbx
  Microsoft::WRL::ComPtr<CLauncherUIModeWithDesktopSwitch> spLauncherUISite; // [rsp+20h] [rbp-10h] BYREF
  IUnknown *punkSitea; // [rsp+28h] [rbp-8h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spunkSiteForExec; // [rsp+60h] [rbp+30h] BYREF
  EC_HOST_UI_MODE mode; // [rsp+78h] [rbp+48h] BYREF

  spunkSiteForExec.ptr_ = hwndSearchPane;
  punkSitea = 0LL;
  *punkSite = 0LL;
  v7 = DetermineHostMode(0LL, hwndSearchResults, &mode);
  if ( v7 >= 0 )
  {
    spLauncherUISite.ptr_ = 0LL;
    LODWORD(spunkSiteForExec.ptr_) = 0;
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CLauncherUIModeWithDesktopSwitch> >)&spLauncherUISite,
           &mode,
           (LAUNCHER_SERVICES_OPTIONS *)&spunkSiteForExec,
           &punkSitea);
    if ( v7 >= 0 )
    {
      spLauncherUISite.ptr_->_placeModeOption = PMO_ALLOW;
      ptr = spLauncherUISite.ptr_;
      ptr->_hMonitor = MonitorFromWindow(hwndSearchResults, 1u);
      ptr->_options |= 0x20u;
      v9 = spLauncherUISite.ptr_;
      spLauncherUISite.ptr_->_revertOption = RLO_TRYREVERT;
      v9->_hwndRevertSource = ppunkSiteForExec;
      spLauncherUISite.ptr_->_monitorPref = AMP_SOURCE_MONITOR;
      spLauncherUISite.ptr_->_desktopSwitchPreference = IDSO_CLOAK_FULLSCREEN_IMMERSIVE_BACKROUNDS;
      v10 = (IUnknown *)((__int64)&spLauncherUISite.ptr_->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,IShouldSwitchToDesktop,ILayoutPreferencesOnAppLaunch,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,IUpdateViewValueSet,ILaunchUIContextProvider,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,IShouldSwitchToDesktop,ILayoutPreferencesOnAppLaunch,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,IUpdateViewValueSet,ILaunchUIContextProvider,Microsoft::WRL::FtmBase> > & -(__int64)(spLauncherUISite.ptr_ != 0LL));
      spunkSiteForExec.ptr_ = v10;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spunkSiteForExec);
      spunkSiteForExec.ptr_ = 0LL;
      *punkSite = v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spunkSiteForExec);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spLauncherUISite);
  }
  return (unsigned int)v7;
}
