/*
 * XREFs of ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXH@Z @ 0x1802A0C18
 * Callers:
 *     ?ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z @ 0x1802982E0 (-ShowLauncherTipContextMenu@CLauncherTipContextMenu@@UEAAJPEAUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x180093A84 (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     shell::TaskScheduler::AddTask__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_ @ 0x180296380 (shell--TaskScheduler--AddTask__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLaunc.c)
 *     _lambda_d0d4885b4db0f1d87579338575be7984_::_lambda_d0d4885b4db0f1d87579338575be7984__0 @ 0x180296938 (_lambda_d0d4885b4db0f1d87579338575be7984_--_lambda_d0d4885b4db0f1d87579338575be7984__0.c)
 *     ??0?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180296A74 (--0-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ??1LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@XZ @ 0x180296E14 (--1LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ActivitiesInShell@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180298224 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ActivitiesInShell@@@wil@@CAX_NW4Repo.c)
 *     ?StartActivity@LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAAXPEBG@Z @ 0x1802986D0 (-StartActivity@LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAAXPEBG@Z.c)
 *     ?_EnsureScheduler@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802A0218 (-_EnsureScheduler@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?_EnsureWindowMessageService@CLauncherTipContextMenu@@AEAAJXZ @ 0x1802A034C (-_EnsureWindowMessageService@CLauncherTipContextMenu@@AEAAJXZ.c)
 *     ?_IsInImmersiveAppOrLauncher@CLauncherTipContextMenu@@AEAA_NXZ @ 0x1802A1284 (-_IsInImmersiveAppOrLauncher@CLauncherTipContextMenu@@AEAA_NXZ.c)
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z @ 0x180413290 (-LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z.c)
 */

void __fastcall CLauncherTipContextMenu::_ExecuteCommand(CLauncherTipContextMenu *this, int a2)
{
  void *v3; // rbx
  const WCHAR *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  char v8; // di
  struct IShellTaskScheduler *v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  char v12[8]; // [rsp+30h] [rbp-D0h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-C8h] BYREF
  void *v14; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v15[16]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+58h] [rbp-A8h]
  _QWORD v17[40]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v19[328]; // [rsp+1A8h] [rbp+A8h] BYREF

  v14 = *(void **)(*((_QWORD *)this + 21) + 8LL * a2 - 8);
  v3 = v14;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v14);
  v4 = (const WCHAR *)*((_QWORD *)v3 + 2);
  wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"LauncherTipContextMenuExecuteCommand");
  v17[0] = &CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::`vftable';
  CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::StartActivity(
    (CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *)v17,
    v4);
  wil::Feature<__WilFeatureTraits_Feature_ActivitiesInShell>::ReportUsageToService(v6, v5, v7);
  if ( (*((_BYTE *)v3 + 112) & 8) != 0 && CLauncherTipContextMenu::_IsInImmersiveAppOrLauncher(this) )
  {
    if ( CLauncherTipContextMenu::_EnsureWindowMessageService(this) >= 0 )
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**((_QWORD **)this + 17) + 48LL))(
        *((_QWORD *)this + 17),
        786LL,
        0LL,
        1LL);
  }
  else if ( (*((_BYTE *)v3 + 112) & 0x20) != 0 )
  {
    LaunchCortanaApp(L"StartMode=Proactive&QuerySource=StartContextMenu", 0LL);
  }
  else if ( (int)CLauncherTipContextMenu::_EnsureScheduler((LPVOID *)this) >= 0 )
  {
    v14 = 0LL;
    v8 = 1;
    if ( (*((_BYTE *)v3 + 112) & 2) != 0 )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 2),
             &IID_IImmersiveApplicationManager,
             &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
             &ppvOut) >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v14);
        if ( IUnknown_QueryService(
               *((IUnknown **)this + 2),
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
               &v14) >= 0 )
        {
          CoAllowSetForegroundWindow((IUnknown *)ppvOut, 0LL);
          (*(void (__fastcall **)(void *, void *, __int64))(*(_QWORD *)ppvOut + 104LL))(ppvOut, v14, 1LL);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&ppvOut);
    }
    if ( GetKeyState(160) >= 0 && GetKeyState(161) >= 0 || GetKeyState(17) >= 0 || (*((_BYTE *)v3 + 112) & 4) != 0 )
      v8 = 0;
    v9 = (struct IShellTaskScheduler *)*((_QWORD *)this + 16);
    v12[0] = v8;
    shell::TaskScheduler::TaskScheduler((shell::TaskScheduler *)v15, v9, &TOID_LAUNCHERTIPCONTEXTMENU_EXECUTECOMMAND);
    ppvOut = v3;
    v10 = lambda_d0d4885b4db0f1d87579338575be7984_::_lambda_d0d4885b4db0f1d87579338575be7984__0(
            (__int64)&v18,
            &v14,
            (__int64)v17,
            v12);
    shell::TaskScheduler::AddTask__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_(
      (__int64)v15,
      v11,
      (__int64)&ppvOut,
      v10);
    CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::~LauncherTipContextMenuExecuteCommand((CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *)v19);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v18);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v14);
  }
  CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::~LauncherTipContextMenuExecuteCommand((CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *)v17);
  (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
}
