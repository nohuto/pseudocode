/*
 * XREFs of _lambda_d0d4885b4db0f1d87579338575be7984_::operator() @ 0x180226E98
 * Callers:
 *     shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be7984__CRefCountedObject_CLauncherTipContextMenu::LauncherTipMenuCommand______ptr64_::InternalResumeRT @ 0x1802275B0 (shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_d0d4885b4db0f1d87579338575be_ea_1802275B0.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18000F274 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18001A7FC (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ??0IFailureCallback@details@wil@@QEAA@XZ @ 0x180043A60 (--0IFailureCallback@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800D6528 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@Z @ 0x1800DCFC4 (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@AEBVStoredCallContextInfo@31@@.c)
 *     ??0ActivityThreadWatcher@wil@@QEAA@XZ @ 0x1800DD020 (--0ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ??1LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@XZ @ 0x180226D84 (--1LauncherTipContextMenuExecuteCommand@CLauncherTelemetry@@QEAA@XZ.c)
 *     ??4?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@AEBV01@@Z @ 0x180226DAC (--4-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?Stop@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180228A50 (-Stop@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ??0?$ActivityData@VCommonStartTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD@Z @ 0x1803A5CFC (--0-$ActivityData@VCommonStartTelemetryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activ.c)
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
  v12 = &wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v13,
    (struct wil::details::IFailureCallback *)&v12,
    0LL,
    1);
  v14 = v15;
  wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CommonStartTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CommonStartTelemetryLogging,_TlgReflectorTag_Param0IsProviderType>(
    v15,
    0LL);
  v16 = 0LL;
  wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (__int64)&v12,
    a1 + 1);
  v12 = &CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::`vftable';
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
  v8 = L"runas";
  if ( v7 )
    v8 = *(const WCHAR **)(a2 + 80);
  pExecInfo.lpVerb = v8;
  pExecInfo.nShow = 10;
  ShellExecuteExW(&pExecInfo);
  if ( v4 )
    DestroyWindow(v4);
  wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&v12);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v11);
  CLauncherTelemetry::LauncherTipContextMenuExecuteCommand::~LauncherTipContextMenuExecuteCommand((CLauncherTelemetry::LauncherTipContextMenuExecuteCommand *)&v12);
}
