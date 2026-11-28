/*
 * XREFs of ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x1802CAF08
 * Callers:
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x1802C3580 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x180027CD0 (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     shell::TaskScheduler::AddTask__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_ @ 0x1802C19BC (shell--TaskScheduler--AddTask__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLaunc.c)
 *     _lambda_d0d4885b4db0f1d87579338575be7984_::_lambda_d0d4885b4db0f1d87579338575be7984_ @ 0x1802C1E88 (_lambda_d0d4885b4db0f1d87579338575be7984_--_lambda_d0d4885b4db0f1d87579338575be7984_.c)
 *     ??0?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802C1F20 (--0-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??1LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@XZ @ 0x1802C22F8 (--1LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ActivitiesInShell@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1802C34D4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ActivitiesInShell@@@wil@@CAX_NW4Repo.c)
 *     ?StartActivity@LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAAXPEBG@Z @ 0x1802C396C (-StartActivity@LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAAXPEBG@Z.c)
 *     ?_EnsureScheduler@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802CA590 (-_EnsureScheduler@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?_EnsureWindowMessageService@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802CA6C0 (-_EnsureWindowMessageService@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?_IsInImmersiveAppOrLauncher@CLauncherTipContextMenu@@AEAA_NXZ @ 0x1802CB50C (-_IsInImmersiveAppOrLauncher@CLauncherTipContextMenu@@AEAA_NXZ.c)
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z @ 0x18048CD40 (-LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z.c)
 */

void __fastcall CLauncherTipContextMenu::_ExecuteCommand(CLauncherTipContextMenu *this, int iCommandIndex)
{
  __int64 v3; // rbx
  const wchar_t *v4; // rdi
  bool v5; // r8
  wil::ReportingKind v6; // edx
  bool v7; // cl
  unsigned __int64 v8; // r8
  bool v9; // r8
  bool v10; // zf
  CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> **v11; // rax
  CRefCountedObject<CLauncherTipContextMenu::LauncherTipMenuCommand> **v12; // rdx
  Microsoft::WRL::ComPtr<IImmersiveApplicationManager> spAppManager; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> spMonitor; // [rsp+40h] [rbp-C8h] BYREF
  shell::TaskScheduler scheduler; // [rsp+48h] [rbp-C0h] BYREF
  CLauncherTelemetry::LauncherTipContextMenuExecuteCommand executeCommandActivity; // [rsp+60h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> v17; // [rsp+1A8h] [rbp+A0h] BYREF
  CLauncherTelemetry::LauncherTipContextMenuExecuteCommand v18; // [rsp+1B0h] [rbp+A8h] BYREF

  *(_QWORD *)&scheduler._toidOwnerId.Data1 = this->_rgCommands._parray[iCommandIndex - 1].ptr_;
  v3 = *(_QWORD *)&scheduler._toidOwnerId.Data1;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&scheduler);
  v4 = *(const wchar_t **)(v3 + 16);
  wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&executeCommandActivity.m_callbackHolder,
    "LauncherTipContextMenuExecuteCommand",
    v5);
  executeCommandActivity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::`vftable';
  CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::StartActivity(
    (CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *)&executeCommandActivity.m_callbackHolder,
    v4);
  wil::Feature<__WilFeatureTraits_Feature_ActivitiesInShell>::ReportUsageToService(v7, v6, v8);
  if ( (*(_BYTE *)(v3 + 112) & 8) != 0 && CLauncherTipContextMenu::_IsInImmersiveAppOrLauncher(this) )
  {
    if ( CLauncherTipContextMenu::_EnsureWindowMessageService(this) >= 0 )
      this->_spWindowMessageService.ptr_->PostMessageW(this->_spWindowMessageService.ptr_, 786u, 0LL, 1LL);
  }
  else if ( (*(_BYTE *)(v3 + 112) & 0x20) != 0 )
  {
    LaunchCortanaApp(L"StartMode=Proactive&QuerySource=StartContextMenu", Show, v9);
  }
  else if ( (int)CLauncherTipContextMenu::_EnsureScheduler(this) >= 0 )
  {
    *(_QWORD *)&scheduler._toidOwnerId.Data1 = 0LL;
    if ( (*(_BYTE *)(v3 + 112) & 2) != 0 )
    {
      spMonitor.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
      if ( IUnknown_QueryService(
             this->_spunkSite.ptr_,
             &IID_IImmersiveApplicationManager,
             &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
             (void **)&spMonitor.ptr_) >= 0 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&scheduler);
        if ( IUnknown_QueryService(
               this->_spunkSite.ptr_,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               (void **)&scheduler) >= 0 )
        {
          CoAllowSetForegroundWindow(spMonitor.ptr_, 0LL);
          spMonitor.ptr_->IsEqual(spMonitor.ptr_, *(IImmersiveMonitor **)&scheduler._toidOwnerId.Data1, (int *)1);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spMonitor);
    }
    if ( GetKeyState(160) >= 0 && GetKeyState(161) >= 0
      || GetKeyState(17) >= 0
      || (v10 = (*(_BYTE *)(v3 + 112) & 4) == 0, LOBYTE(spAppManager.ptr_) = 1, !v10) )
    {
      LOBYTE(spAppManager.ptr_) = 0;
    }
    shell::TaskScheduler::TaskScheduler(
      (shell::TaskScheduler *)scheduler._toidOwnerId.Data4,
      this->_spScheduler.ptr_,
      &TOID_LAUNCHERTIPCONTEXTMENU_EXECUTECOMMAND);
    spMonitor.ptr_ = (IImmersiveMonitor *)v3;
    lambda_d0d4885b4db0f1d87579338575be7984_::_lambda_d0d4885b4db0f1d87579338575be7984_(
      (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v17,
      (const CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *)&scheduler,
      (const wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&executeCommandActivity.m_callbackHolder,
      &spAppManager);
    shell::TaskScheduler::AddTask__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_(
      (__int64)scheduler._toidOwnerId.Data4,
      v12,
      (const CLauncherTipContextMenu::_ExecuteCommand::__l31::<lambda_d0d4885b4db0f1d87579338575be7984> *)&spMonitor,
      v11);
    CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::~LauncherTipContextMenuExecuteCommand(&v18);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v17);
    (*((void (__fastcall **)(CLauncherTelemetry::LauncherTipContextMenuExecuteCommand_vtbl *))executeCommandActivity.NotifyFailure
     + 2))(executeCommandActivity.__vftable);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&scheduler);
  }
  CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::~LauncherTipContextMenuExecuteCommand((CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *)&executeCommandActivity.m_callbackHolder);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
}
