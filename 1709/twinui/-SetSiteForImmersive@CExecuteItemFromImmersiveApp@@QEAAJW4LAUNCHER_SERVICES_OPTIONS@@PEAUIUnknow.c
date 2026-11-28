/*
 * XREFs of ?SetSiteForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Z @ 0x18021F730
 * Callers:
 *     _lambda_505a8942f2d525dd488b6e92becd0c96_::operator() @ 0x18021D1E8 (_lambda_505a8942f2d525dd488b6e92becd0c96_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x18019D714 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_ea_18019D714.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18047497C (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CExecuteItemFromImmersiveApp::SetSiteForImmersive(
        CExecuteItemFromImmersiveApp *this,
        LAUNCHER_SERVICES_OPTIONS lsoLaunch,
        IUnknown *punkSite)
{
  int v4; // edi
  void (__fastcall ***v5)(_QWORD, GUID *, IUnknown **); // rbx
  LAUNCHER_SERVICES_OPTIONS lsoLauncha[6]; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<CLauncherUIMode> spSiteForExec; // [rsp+50h] [rbp+18h] BYREF

  lsoLauncha[0] = LSO_NONE;
  spSiteForExec.ptr_ = 0LL;
  v8 = 1;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS &>(
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<CLauncherUIMode> >)&spSiteForExec,
         (EC_HOST_UI_MODE *)&v8,
         lsoLauncha);
  if ( v4 >= 0 )
  {
    spSiteForExec.ptr_->SetSite(spSiteForExec.ptr_, 0LL);
    v5 = (void (__fastcall ***)(_QWORD, GUID *, IUnknown **))((__int64)&spSiteForExec.ptr_->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider,IShouldSwitchToDesktop,ILayoutPreferencesOnAppLaunch,IExecuteCommandHost,ILocalCopyDownloadSettings,IWakeOnRPCCalls,ILaunchTargetMonitor,Microsoft::WRL::FtmBase> & -(__int64)(spSiteForExec.ptr_ != 0LL));
    SafeRelease<IShellItemArray>((IQueryAssociations **)&this->_punkSite);
    if ( v5 )
      (**v5)(v5, &GUID_00000000_0000_0000_c000_000000000046, &this->_punkSite);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSiteForExec);
  return (unsigned int)v4;
}
