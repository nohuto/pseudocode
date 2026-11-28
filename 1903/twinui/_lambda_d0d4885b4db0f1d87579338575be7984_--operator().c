/*
 * XREFs of _lambda_d0d4885b4db0f1d87579338575be7984_::operator() @ 0x1802B3564
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____::InternalResumeRT @ 0x1802B3CF0 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be_ea_1802B3CF0.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180087EFC (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??0IFailureCallback@details@wil@@QEAA@XZ @ 0x180089250 (--0IFailureCallback@details@wil@@QEAA@XZ.c)
 *     ??0?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD@Z @ 0x18008A518 (--0-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VMTCUIL.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800A0D90 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18014E5C0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180154890 (--0ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180155898 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ??1LauncherTipContextMenuExecuteCommand@LauncherTipContextMenuTelemetry@@QEAA@XZ @ 0x1802B3440 (--1LauncherTipContextMenuExecuteCommand@LauncherTipContextMenuTelemetry@@QEAA@XZ.c)
 *     ??4?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1802B346C (--4-$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Stop@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802B524C (-Stop@-$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 */

void __fastcall lambda_d0d4885b4db0f1d87579338575be7984_::operator()(
        CLauncherTipContextMenu::LauncherTipMenuCommand *wpCommand,
        __int64 a2)
{
  HWND__ *v4; // rdi
  __int64 v5; // rcx
  wchar_t *v6; // rax
  bool v7; // zf
  const wchar_t *v8; // rax
  HRESULT v9; // edx
  HMONITOR__ *hmon; // [rsp+30h] [rbp-D0h] BYREF
  _SHELLEXECUTEINFOW shellExecuteInfo; // [rsp+40h] [rbp-C0h] BYREF
  wil::ActivityThreadWatcher watchErrors; // [rsp+B0h] [rbp-50h] BYREF
  LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand localExecuteCommandActivity; // [rsp+100h] [rbp+0h] BYREF
  wchar_t szPathExpanded[264]; // [rsp+240h] [rbp+140h] BYREF

  wil::details::IFailureCallback::IFailureCallback(&localExecuteCommandActivity);
  localExecuteCommandActivity.__vftable = (LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand_vtbl *)wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    &localExecuteCommandActivity.m_callbackHolder,
    &localExecuteCommandActivity,
    0LL,
    1);
  localExecuteCommandActivity.m_pActivityData = &localExecuteCommandActivity.m_activityData;
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType> *)&localExecuteCommandActivity.m_activityData,
    0LL);
  localExecuteCommandActivity.m_sharedActivityData.m_pCopy = 0LL;
  wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
    &localExecuteCommandActivity,
    (const wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType> *)&wpCommand->spszCommandName);
  localExecuteCommandActivity.__vftable = (LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand_vtbl *)LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand::`vftable';
  if ( localExecuteCommandActivity.m_pActivityData->m_State == Started )
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      &watchErrors,
      &localExecuteCommandActivity,
      &localExecuteCommandActivity.m_pActivityData->m_callContext);
  else
    wil::ActivityThreadWatcher::ActivityThreadWatcher(&watchErrors);
  shellExecuteInfo.cbSize = 112;
  v4 = (HWND__ *)SHCreateWorkerWindowW(DefWindowProcW, -3LL, 0LL, 0LL, 0LL, 0LL);
  memset_0(&shellExecuteInfo.fMask, 0, 0x6CuLL);
  v5 = *(_QWORD *)&wpCommand->fSeparator;
  shellExecuteInfo.hwnd = v4;
  shellExecuteInfo.fMask = 256;
  if ( v5 && (*(int (__fastcall **)(__int64, HMONITOR__ **))(*(_QWORD *)v5 + 40LL))(v5, &hmon) >= 0 )
  {
    shellExecuteInfo.fMask |= 0x200000u;
    shellExecuteInfo.hIcon = hmon;
  }
  if ( (*(_DWORD *)(a2 + 104) & 0x100) != 0
    && SHRegGetStringEx(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\PowerShell\\3",
         L"ConsoleHostShortcutTarget",
         2u,
         szPathExpanded,
         0x104u) >= 0 )
  {
    v6 = szPathExpanded;
  }
  else if ( (*(_BYTE *)(a2 + 104) & 4) != 0 )
  {
    v6 = *(wchar_t **)(a2 + 56);
  }
  else
  {
    v6 = *(wchar_t **)(a2 + 32);
  }
  v7 = LOBYTE(wpCommand[2].spszVerb._cchStringDataCapacity) == 0;
  shellExecuteInfo.lpFile = v6;
  v8 = L"runas";
  if ( v7 )
    v8 = *(const wchar_t **)(a2 + 80);
  shellExecuteInfo.lpVerb = v8;
  shellExecuteInfo.nShow = 10;
  ShellExecuteExW(&shellExecuteInfo);
  if ( v4 )
    DestroyWindow(v4);
  wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    &localExecuteCommandActivity,
    v9);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(&watchErrors);
  LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand::~LauncherTipContextMenuExecuteCommand(&localExecuteCommandActivity);
}
