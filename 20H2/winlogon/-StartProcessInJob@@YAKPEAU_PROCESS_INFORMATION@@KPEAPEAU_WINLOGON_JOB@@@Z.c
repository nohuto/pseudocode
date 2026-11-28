/*
 * XREFs of ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x140066E6C
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005600 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140007758 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14005FA40 (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140075DE0 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140077D40 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z @ 0x140078688 (-CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001D7E0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     UHHeapFree @ 0x140030834 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140031428 (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     WPP_SF_DDqqD @ 0x1400675DC (WPP_SF_DDqqD.c)
 */

__int64 __fastcall StartProcessInJob(struct _PROCESS_INFORMATION *a1, ULONG a2, LPVOID *a3)
{
  _LIST_ENTRY *v6; // rdi
  int v7; // r13d
  NTSTATUS v8; // eax
  __int64 v9; // r8
  int v10; // r15d
  DWORD LastError; // ebx
  _LUID *v12; // rax
  _LIST_ENTRY *JobObjectW; // rax
  DWORD v14; // eax
  CMachine *v15; // rcx
  unsigned __int16 v16; // dx
  NTSTATUS v17; // eax
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *Flink; // rax
  NTSTATUS v20; // eax
  LPVOID v22; // [rsp+40h] [rbp-D8h] BYREF
  int v23; // [rsp+48h] [rbp-D0h]
  int v24; // [rsp+4Ch] [rbp-CCh]
  WCHAR Name[64]; // [rsp+50h] [rbp-C8h] BYREF

  v6 = (_LIST_ENTRY *)*a3;
  v22 = *a3;
  v7 = 0;
  v8 = RtlEnterCriticalSection(&JobManagerLock);
  RtlNtStatusToDosError(v8);
  v10 = 1;
  v23 = 1;
  if ( !JobManagerIsStarted )
  {
    LastError = 1115;
    goto LABEL_22;
  }
  if ( v6 )
    goto LABEL_43;
  v12 = (_LUID *)WLAlloc(0x40uLL);
  v6 = (_LIST_ENTRY *)v12;
  v22 = v12;
  if ( !v12 )
  {
    LastError = 14;
    goto LABEL_22;
  }
  v7 = 1;
  v24 = 1;
  AllocateLocallyUniqueId(v12 + 2);
  StringCchPrintfW((unsigned __int16 *)Name, 64LL, L"Winlogon Job %x-%x", HIDWORD(v6[1].Flink), LODWORD(v6[1].Flink));
  JobObjectW = (_LIST_ENTRY *)CreateJobObjectW(0LL, Name);
  v6[1].Blink = JobObjectW;
  if ( !JobObjectW )
    goto LABEL_7;
  if ( !a2
    || (LODWORD(v6[3].Blink) = a2,
        LODWORD(v6[3].Blink) += GetTickCount(),
        RegisterWaitForSingleObject(
          (PHANDLE)&v6[2].Blink,
          a1->hProcess,
          (WAITORTIMERCALLBACK)JobManagerCallback,
          v6,
          a2,
          8u)) )
  {
LABEL_43:
    if ( AssignProcessToJobObject(v6[1].Blink, a1->hProcess) )
    {
      if ( ResumeThread(a1->hThread) == -1 )
      {
LABEL_7:
        LastError = GetLastError();
        goto LABEL_22;
      }
      HIDWORD(v6[3].Flink) = 1;
      v6[2].Flink = (_LIST_ENTRY *)a1->hProcess;
      a1->hProcess = 0LL;
      *a3 = v6;
      LastError = 0;
    }
    else
    {
      v14 = GetLastError();
      LastError = v14;
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        v16 = 28;
        goto LABEL_14;
      }
    }
  }
  else
  {
    v14 = GetLastError();
    LastError = v14;
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v16 = 27;
LABEL_14:
      WPP_SF_d(*((_QWORD *)v15 + 2), v16, (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids, v14);
    }
  }
LABEL_22:
  if ( LastError )
  {
    if ( v6 && v7 )
    {
      if ( v6[2].Blink )
      {
        v17 = RtlLeaveCriticalSection(&JobManagerLock);
        RtlNtStatusToDosError(v17);
        v10 = 0;
        UnregisterWaitEx(v6[2].Blink, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      }
      Blink = v6[1].Blink;
      if ( Blink )
        CloseHandle(Blink);
      UHHeapFree(&v22);
    }
    TerminateProcess(a1->hProcess, 5u);
  }
  else if ( v7 )
  {
    Flink = JobManagerList.Flink;
    if ( JobManagerList.Flink->Blink != &JobManagerList )
      __fastfail(3u);
    v6->Flink = JobManagerList.Flink;
    v6->Blink = &JobManagerList;
    Flink->Blink = v6;
    JobManagerList.Flink = v6;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_DDqqD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        29LL,
        v9,
        LODWORD(v6[1].Flink),
        HIDWORD(v6[1].Flink),
        v6[1].Blink,
        v6[2].Flink,
        v6[3].Flink);
    }
  }
  if ( v10 )
  {
    v20 = RtlLeaveCriticalSection(&JobManagerLock);
    RtlNtStatusToDosError(v20);
  }
  return LastError;
}
