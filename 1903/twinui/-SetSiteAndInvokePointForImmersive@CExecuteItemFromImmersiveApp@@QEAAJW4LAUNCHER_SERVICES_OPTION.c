/*
 * XREFs of ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1800A2A94
 * Callers:
 *     ?_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIUnknown@@PEBG22@Z @ 0x1800A20F0 (-_LaunchShellItemWithOptionsAndVerb@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUIU.c)
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator() @ 0x1801DC9A0 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A24A4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z @ 0x1800A2B9C (-SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEBGAEAPEAUHWND__@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEBGAEAPEAUHWND__@@AEAPEAUIUnknown@@@Z @ 0x1800A2BEC (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPE.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1800A2E50 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@De.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExecuteItemFromImmersiveApp::SetSiteAndInvokePointForImmersive(
        CExecuteItemFromImmersiveApp *this,
        LAUNCHER_SERVICES_OPTIONS lsoLaunch,
        APPLICATION_VIEW_SIZE_PREFERENCE avspSource,
        unsigned __int16 *pszAppId,
        HWND__ *hwndSource,
        IUnknown *punkSite)
{
  int v7; // ebx
  void (__fastcall ***v8)(_QWORD, GUID *, IUnknown **); // rdi
  Microsoft::WRL::ComPtr<CSourceViewSizePreference> spSourceViewSizePref; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<CLauncherUIMode> spSiteForExec; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h]
  LAUNCHER_SERVICES_OPTIONS v13; // [rsp+88h] [rbp+38h] BYREF
  APPLICATION_VIEW_SIZE_PREFERENCE v14; // [rsp+90h] [rbp+40h] BYREF
  unsigned __int16 *v15; // [rsp+98h] [rbp+48h] BYREF

  v15 = pszAppId;
  v14 = avspSource;
  v13 = lsoLaunch;
  v12 = -2LL;
  spSiteForExec.ptr_ = 0LL;
  LODWORD(spSourceViewSizePref.ptr_) = 1;
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS &>(
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CLauncherUIMode> >)&spSiteForExec,
         (EC_HOST_UI_MODE *)&spSourceViewSizePref,
         &v13);
  if ( v7 >= 0 )
  {
    spSourceViewSizePref.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSourceViewSizePref);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE &,unsigned short const * &,HWND__ * &,IUnknown * &>(
           &spSourceViewSizePref.ptr_,
           &v14,
           (const unsigned __int16 **)&v15,
           &hwndSource,
           &punkSite);
    if ( v7 >= 0 )
    {
      spSiteForExec.ptr_->SetSite(spSiteForExec.ptr_, spSourceViewSizePref.ptr_);
      v8 = (void (__fastcall ***)(_QWORD, GUID *, IUnknown **))((__int64)&spSiteForExec.ptr_->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,IShouldSwitchToDesktop,ILayoutPreferencesOnAppLaunch,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,IUpdateViewValueSet,ILaunchUIContextProvider,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,IShouldSwitchToDesktop,ILayoutPreferencesOnAppLaunch,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,IUpdateViewValueSet,ILaunchUIContextProvider,Microsoft::WRL::FtmBase> > & -(__int64)(spSiteForExec.ptr_ != 0LL));
      SafeRelease<IShellItemArray>((IQueryAssociations **)&this->_punkSite);
      if ( v8 )
        (**v8)(v8, &GUID_00000000_0000_0000_c000_000000000046, &this->_punkSite);
      CExecuteItem::SetInvokePointFromHWND(this, hwndSource);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSourceViewSizePref);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spSiteForExec);
  return (unsigned int)v7;
}
