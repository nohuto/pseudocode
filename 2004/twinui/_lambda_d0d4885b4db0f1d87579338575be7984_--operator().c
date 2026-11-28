/*
 * XREFs of _lambda_d0d4885b4db0f1d87579338575be7984_::operator() @ 0x18028172C
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____::InternalResumeRT @ 0x180281F40 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be_ea_180281F40.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E2BC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180053EEC (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B8681 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1801647BC (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x180171078 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ??0?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x180281104 (--0-$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ??1LauncherTipContextMenuExecuteCommand@LauncherTipContextMenuTelemetry@@QEAA@XZ @ 0x180281608 (--1LauncherTipContextMenuExecuteCommand@LauncherTipContextMenuTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180283328 (-Stop@-$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_d0d4885b4db0f1d87579338575be7984_::operator()(_BYTE *a1, __int64 a2)
{
  HWND v4; // rdi
  unsigned __int16 *v5; // rax
  const WCHAR *v6; // rax
  void *v7; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v8[40]; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v9; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v10; // [rsp+78h] [rbp-90h]
  int v11; // [rsp+80h] [rbp-88h]
  __int64 v12; // [rsp+88h] [rbp-80h]
  __int64 v13; // [rsp+98h] [rbp-70h]
  SHELLEXECUTEINFOW pExecInfo; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v15[6]; // [rsp+118h] [rbp+10h] BYREF
  _DWORD *v16; // [rsp+148h] [rbp+40h]
  unsigned __int16 v17[264]; // [rsp+258h] [rbp+150h] BYREF

  v13 = -2LL;
  wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)(a1 + 8));
  v15[0] = &LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand::`vftable';
  if ( *v16 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)&v8[8],
      (struct wil::details::IFailureCallback *)v15,
      (const struct wil::details::StoredCallContextInfo *)(v16 + 10));
  }
  else
  {
    memset(&v8[8], 0, 32);
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0;
    v12 = 0LL;
  }
  v4 = (HWND)SHCreateWorkerWindowW(DefWindowProcW, -3LL, 0LL);
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.hwnd = v4;
  pExecInfo.fMask = 256;
  if ( *(_QWORD *)a1 && (*(int (__fastcall **)(_QWORD, void **))(**(_QWORD **)a1 + 40LL))(*(_QWORD *)a1, &v7) >= 0 )
  {
    pExecInfo.hIcon = v7;
    pExecInfo.fMask |= 0x200000u;
  }
  if ( (*(_DWORD *)(a2 + 104) & 0x100) != 0
    && SHRegGetStringEx(
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)L"SOFTWARE\\Microsoft\\PowerShell\\3",
         (const WCHAR *)L"ConsoleHostShortcutTarget",
         2u,
         v17,
         0x104u) >= 0 )
  {
    v5 = v17;
  }
  else if ( (*(_BYTE *)(a2 + 104) & 4) != 0 )
  {
    v5 = *(unsigned __int16 **)(a2 + 56);
  }
  else
  {
    v5 = *(unsigned __int16 **)(a2 + 32);
  }
  pExecInfo.lpFile = (LPCWSTR)v5;
  v6 = L"runas";
  if ( !a1[320] )
    v6 = *(const WCHAR **)(a2 + 80);
  pExecInfo.lpVerb = v6;
  pExecInfo.nShow = 10;
  ShellExecuteExW(&pExecInfo);
  if ( v4 )
    DestroyWindow(v4);
  wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v15);
  if ( v11 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v9);
  wil::details::StoredCallContextInfo::ClearMessage((LPVOID *)&v8[8]);
  LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand::~LauncherTipContextMenuExecuteCommand((LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand *)v15);
}
