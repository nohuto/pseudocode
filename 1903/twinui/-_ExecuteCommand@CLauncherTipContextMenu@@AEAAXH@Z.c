/*
 * XREFs of ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x1802BD52C
 * Callers:
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x1802B4990 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x1800110BC (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     shell::TaskScheduler::AddTask__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____ @ 0x1802B29CC (shell--TaskScheduler--AddTask__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLaunc.c)
 *     _lambda_d0d4885b4db0f1d87579338575be7984_::_lambda_d0d4885b4db0f1d87579338575be7984__0 @ 0x1802B2F64 (_lambda_d0d4885b4db0f1d87579338575be7984_--_lambda_d0d4885b4db0f1d87579338575be7984__0.c)
 *     ??0?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802B30A0 (--0-$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ??1LauncherTipContextMenuExecuteCommand@LauncherTipContextMenuTelemetry@@QEAA@XZ @ 0x1802B3440 (--1LauncherTipContextMenuExecuteCommand@LauncherTipContextMenuTelemetry@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ActivitiesInShell@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802B48D4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ActivitiesInShell@@@wil@@CAX_NW4Repo.c)
 *     ?StartActivity@LauncherTipContextMenuExecuteCommand@LauncherTipContextMenuTelemetry@@QEAAXPEBG@Z @ 0x1802B4D80 (-StartActivity@LauncherTipContextMenuExecuteCommand@LauncherTipContextMenuTelemetry@@QEAAXPEBG@Z.c)
 *     ?_EnsureScheduler@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802BCB2C (-_EnsureScheduler@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?_EnsureWindowMessageService@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802BCC60 (-_EnsureWindowMessageService@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?_IsInImmersiveAppOrLauncher@CLauncherTipContextMenu@@AEAA_NXZ @ 0x1802BDB98 (-_IsInImmersiveAppOrLauncher@CLauncherTipContextMenu@@AEAA_NXZ.c)
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z @ 0x18042E340 (-LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z.c)
 */

void __fastcall CLauncherTipContextMenu::_ExecuteCommand(CLauncherTipContextMenu *this, int iCommandIndex)
{
  IImmersiveMonitor *ptr; // rbx
  const wchar_t *v4; // rdi
  bool v5; // r8
  wil::ReportingKind v6; // edx
  bool v7; // cl
  unsigned __int64 v8; // r8
  bool v9; // r8
  bool v10; // di
  IShellTaskScheduler *v11; // rdx
  CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> **v12; // rax
  CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> **v13; // rdx
  bool fTryLaunchAdmin[8]; // [rsp+30h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationManager> spAppManager; // [rsp+38h] [rbp-C8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+40h] [rbp-C0h] BYREF
  shell::TaskScheduler scheduler; // [rsp+48h] [rbp-B8h] BYREF
  LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand executeCommandActivity; // [rsp+60h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> v19; // [rsp+1A0h] [rbp+A0h] BYREF
  LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand v20; // [rsp+1A8h] [rbp+A8h] BYREF

  spMonitor.ptr_ = (IImmersiveMonitor *)this->_rgCommands._parray[iCommandIndex - 1].ptr_;
  ptr = spMonitor.ptr_;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spMonitor);
  v4 = (const wchar_t *)ptr[2].__vftable;
  wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    &executeCommandActivity,
    "LauncherTipContextMenuExecuteCommand",
    v5);
  executeCommandActivity.__vftable = (LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand_vtbl *)LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand::`vftable';
  LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand::StartActivity(&executeCommandActivity, v4);
  wil::Feature<__WilFeatureTraits_Feature_ActivitiesInShell>::ReportUsageToService(v7, v6, v8);
  if ( ((__int64)ptr[14].__vftable & 8) != 0 && CLauncherTipContextMenu::_IsInImmersiveAppOrLauncher(this) )
  {
    if ( CLauncherTipContextMenu::_EnsureWindowMessageService(this) >= 0 )
      this->_spWindowMessageService.ptr_->PostMessageW(this->_spWindowMessageService.ptr_, 786u, 0LL, 1LL);
  }
  else if ( ((__int64)ptr[14].__vftable & 0x20) != 0 )
  {
    LaunchCortanaApp(L"StartMode=Proactive&QuerySource=StartContextMenu", Show, v9);
  }
  else if ( (int)CLauncherTipContextMenu::_EnsureScheduler(this) >= 0 )
  {
    spMonitor.ptr_ = 0LL;
    v10 = 1;
    if ( ((__int64)ptr[14].__vftable & 2) != 0 )
    {
      spAppManager.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppManager);
      if ( IUnknown_QueryService(
             this->_spunkSite.ptr_,
             &IID_IImmersiveApplicationManager,
             &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
             (void **)&spAppManager.ptr_) >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
        if ( IUnknown_QueryService(
               this->_spunkSite.ptr_,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               (void **)&spMonitor.ptr_) >= 0 )
        {
          CoAllowSetForegroundWindow(spAppManager.ptr_, 0LL);
          spAppManager.ptr_->SwitchToDesktopOnMonitor(
            spAppManager.ptr_,
            spMonitor.ptr_,
            IDSO_ACTIVATE_DESKTOP_ON_INVOKE_MONITOR);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppManager);
    }
    if ( GetKeyState(160) >= 0 && GetKeyState(161) >= 0 || GetKeyState(17) >= 0 || ((__int64)ptr[14].__vftable & 4) != 0 )
      v10 = 0;
    v11 = this->_spScheduler.ptr_;
    fTryLaunchAdmin[0] = v10;
    shell::TaskScheduler::TaskScheduler(&scheduler, v11, &TOID_LAUNCHERTIPCONTEXTMENU_EXECUTECOMMAND);
    spAppManager.ptr_ = (IImmersiveApplicationManager *)ptr;
    lambda_d0d4885b4db0f1d87579338575be7984_::_lambda_d0d4885b4db0f1d87579338575be7984__0(
      (Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v19,
      (const LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand *)&spMonitor,
      &executeCommandActivity,
      fTryLaunchAdmin);
    shell::TaskScheduler::AddTask__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____(
      (__int64)&scheduler,
      v13,
      (const CLauncherTipContextMenu::_ExecuteCommand::__l31::<lambda_d0d4885b4db0f1d87579338575be7984> *)&spAppManager,
      v12);
    LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand::~LauncherTipContextMenuExecuteCommand(&v20);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v19);
    scheduler._pScheduler->Release(scheduler._pScheduler);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
  }
  LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand::~LauncherTipContextMenuExecuteCommand(&executeCommandActivity);
  ptr->Release(ptr);
}
