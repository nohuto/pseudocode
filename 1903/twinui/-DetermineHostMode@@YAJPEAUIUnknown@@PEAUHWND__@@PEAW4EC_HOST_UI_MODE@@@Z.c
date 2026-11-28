/*
 * XREFs of ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x18042A40C
 * Callers:
 *     ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x18042A4E8 (-GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z.c)
 *     ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z @ 0x18042A608 (-GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAUIShellItem@@PEAPEAU1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DetermineHostMode(IUnknown *punkSite, HWND__ *hwndHost, EC_HOST_UI_MODE *pMode)
{
  int v6; // ebx
  Microsoft::WRL::ComPtr<IGetSearchLaunchModeForWindow> spGetSearchLaunchModeForWindow; // [rsp+40h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> spGetSearchLaunchModeForWindowAsUnknown; // [rsp+48h] [rbp+20h] BYREF

  spGetSearchLaunchModeForWindowAsUnknown.ptr_ = 0LL;
  *pMode = ECHUIM_SYSTEM_LAUNCHER;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spGetSearchLaunchModeForWindowAsUnknown);
  if ( IUnknown_QueryService(
         punkSite,
         (const GUID *const)&SID_URLExecutionContext,
         &GUID_00000000_0000_0000_c000_000000000046,
         (void **)&spGetSearchLaunchModeForWindowAsUnknown.ptr_) < 0 )
  {
    v6 = 0;
  }
  else
  {
    spGetSearchLaunchModeForWindow.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spGetSearchLaunchModeForWindow);
    if ( spGetSearchLaunchModeForWindowAsUnknown.ptr_->QueryInterface(
           spGetSearchLaunchModeForWindowAsUnknown.ptr_,
           &GUID_f88ddd9c_e19f_4ffb_9bf7_6199f8e45940,
           (void **)&spGetSearchLaunchModeForWindow) < 0
      || (v6 = spGetSearchLaunchModeForWindow.ptr_->GetSearchLaunchModeForWindow(
                 spGetSearchLaunchModeForWindow.ptr_,
                 hwndHost,
                 pMode),
          v6 < 0) )
    {
      *pMode = ECHUIM_SYSTEM_LAUNCHER;
      v6 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spGetSearchLaunchModeForWindow);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spGetSearchLaunchModeForWindowAsUnknown);
  return (unsigned int)v6;
}
