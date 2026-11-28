/*
 * XREFs of _lambda_d0d4885b4db0f1d87579338575be7984_::operator() @ 0x1802B23C4
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand____::InternalResumeRT @ 0x1802B2B50 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be_ea_1802B2B50.c)
 * Callees:
 *     ??0?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD@Z @ 0x180019B74 (--0-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VMTCUIL.c)
 *     ??0IFailureCallback@details@wil@@QEAA@XZ @ 0x18001C110 (--0IFailureCallback@details@wil@@QEAA@XZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18001E87C (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800A3190 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18014F3B0 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180154AF4 (--0ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1801559E4 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ??1LauncherTipContextMenuExecuteCommand@LauncherTipContextMenuTelemetry@@QEAA@XZ @ 0x1802B22A0 (--1LauncherTipContextMenuExecuteCommand@LauncherTipContextMenuTelemetry@@QEAA@XZ.c)
 *     ??4?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x1802B22CC (--4-$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0Is.c)
 *     ?Stop@?$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802B40AC (-Stop@-$ActivityBase@VLauncherTelemetryLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 */

void __fastcall lambda_d0d4885b4db0f1d87579338575be7984_::operator()(__int64 *a1, __int64 a2)
{
  HWND v4; // rdi
  __int64 v5; // rcx
  unsigned __int16 *v6; // rax
  bool v7; // zf
  const WCHAR *v8; // rax
  void *v9; // [rsp+30h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v11[10]; // [rsp+B0h] [rbp-50h] BYREF
  void **v12; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v13[40]; // [rsp+108h] [rbp+8h] BYREF
  _DWORD *v14; // [rsp+130h] [rbp+30h]
  _BYTE v15[248]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v16; // [rsp+230h] [rbp+130h]
  unsigned __int16 v17[264]; // [rsp+240h] [rbp+140h] BYREF

  wil::details::IFailureCallback::IFailureCallback((wil::details::IFailureCallback *)&v12);
  v12 = &wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v13,
    (struct wil::details::IFailureCallback *)&v12,
    0LL,
    1);
  v14 = v15;
  wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v15,
    0LL);
  v16 = 0LL;
  wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (__int64)&v12,
    a1 + 1);
  v12 = &LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand::`vftable';
  if ( *v14 == 1 )
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v11,
      (struct wil::details::IFailureCallback *)&v12,
      (const struct wil::details::StoredCallContextInfo *)(v14 + 10));
  else
    wil::ActivityThreadWatcher::ActivityThreadWatcher((wil::ActivityThreadWatcher *)v11);
  pExecInfo.cbSize = 112;
  v4 = (HWND)SHCreateWorkerWindowW(DefWindowProcW, -3LL, 0LL);
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  v5 = *a1;
  pExecInfo.hwnd = v4;
  pExecInfo.fMask = 256;
  if ( v5 && (*(int (__fastcall **)(__int64, void **))(*(_QWORD *)v5 + 40LL))(v5, &v9) >= 0 )
  {
    pExecInfo.fMask |= 0x200000u;
    pExecInfo.hIcon = v9;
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
    v6 = v17;
  }
  else if ( (*(_BYTE *)(a2 + 104) & 4) != 0 )
  {
    v6 = *(unsigned __int16 **)(a2 + 56);
  }
  else
  {
    v6 = *(unsigned __int16 **)(a2 + 32);
  }
  v7 = *((_BYTE *)a1 + 320) == 0;
  pExecInfo.lpFile = (LPCWSTR)v6;
  v8 = (const WCHAR *)L"runas";
  if ( v7 )
    v8 = *(const WCHAR **)(a2 + 80);
  pExecInfo.lpVerb = v8;
  pExecInfo.nShow = 10;
  ShellExecuteExW(&pExecInfo);
  if ( v4 )
    DestroyWindow(v4);
  wil::ActivityBase<LauncherTelemetryLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v12);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v11);
  LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand::~LauncherTipContextMenuExecuteCommand((LauncherTipContextMenuTelemetry::LauncherTipContextMenuExecuteCommand *)&v12);
}
