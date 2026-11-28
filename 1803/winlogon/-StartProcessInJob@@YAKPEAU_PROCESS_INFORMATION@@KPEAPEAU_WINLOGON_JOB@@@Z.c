/*
 * XREFs of ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x140016998
 * Callers:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E8CC (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140028B80 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002A400 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002ABAC (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x14002D8A4 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z @ 0x14002E168 (-CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     WPP_SF_DDqqD @ 0x140017028 (WPP_SF_DDqqD.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140057D40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14005ED18 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

__int64 __fastcall StartProcessInJob(struct _PROCESS_INFORMATION *a1, ULONG a2, _LUID **a3)
{
  _LUID *v6; // rdi
  int v7; // r13d
  NTSTATUS v8; // eax
  __int64 v9; // r8
  int v10; // r15d
  DWORD LastError; // ebx
  _LUID *v12; // rax
  HANDLE JobObjectW; // rax
  DWORD v14; // eax
  CMachine *v15; // rcx
  unsigned __int16 v16; // dx
  NTSTATUS v17; // eax
  void *v18; // rcx
  _LIST_ENTRY *Flink; // rax
  NTSTATUS v20; // eax
  _LUID *v22; // [rsp+40h] [rbp-D8h] BYREF
  int v23; // [rsp+48h] [rbp-D0h]
  int v24; // [rsp+4Ch] [rbp-CCh]
  WCHAR Name[64]; // [rsp+50h] [rbp-C8h] BYREF

  v6 = *a3;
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
  v6 = v12;
  v22 = v12;
  if ( !v12 )
  {
    LastError = 14;
    goto LABEL_22;
  }
  v7 = 1;
  v24 = 1;
  AllocateLocallyUniqueId(v12 + 2);
  StringCchPrintfW(
    (unsigned __int16 *)Name,
    0x40uLL,
    L"Winlogon Job %x-%x",
    (unsigned int)v6[2].HighPart,
    v6[2].LowPart);
  JobObjectW = CreateJobObjectW(0LL, Name);
  v6[3] = (_LUID)JobObjectW;
  if ( !JobObjectW )
    goto LABEL_7;
  if ( !a2
    || (v6[7].LowPart = a2,
        v6[7].LowPart += GetTickCount(),
        RegisterWaitForSingleObject((PHANDLE)&v6[5], a1->hProcess, (WAITORTIMERCALLBACK)JobManagerCallback, v6, a2, 8u)) )
  {
LABEL_43:
    if ( AssignProcessToJobObject(*(HANDLE *)&v6[3], a1->hProcess) )
    {
      if ( ResumeThread(a1->hThread) == -1 )
      {
LABEL_7:
        LastError = GetLastError();
        goto LABEL_22;
      }
      v6[6].HighPart = 1;
      v6[4] = (_LUID)a1->hProcess;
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
      WPP_SF_d(*((_QWORD *)v15 + 2), v16, (__int64)&WPP_3040f12f2a443e62ea84143a198ec620_Traceguids, v14);
    }
  }
LABEL_22:
  if ( LastError )
  {
    if ( v6 && v7 )
    {
      if ( v6[5] )
      {
        v17 = RtlLeaveCriticalSection(&JobManagerLock);
        RtlNtStatusToDosError(v17);
        v10 = 0;
        UnregisterWaitEx(*(HANDLE *)&v6[5], (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      }
      v18 = (void *)v6[3];
      if ( v18 )
        CloseHandle(v18);
      UHHeapFree(&v22);
    }
    TerminateProcess(a1->hProcess, 5u);
  }
  else if ( v7 )
  {
    Flink = JobManagerList.Flink;
    if ( JobManagerList.Flink->Blink != &JobManagerList )
      __fastfail(3u);
    *v6 = (_LUID)JobManagerList.Flink;
    v6[1] = (_LUID)&JobManagerList;
    Flink->Blink = (_LIST_ENTRY *)v6;
    JobManagerList.Flink = (_LIST_ENTRY *)v6;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_DDqqD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        29LL,
        v9,
        v6[2].LowPart,
        v6[2].HighPart,
        *(_QWORD *)&v6[3],
        *(_QWORD *)&v6[4],
        v6[6].LowPart);
    }
  }
  if ( v10 )
  {
    v20 = RtlLeaveCriticalSection(&JobManagerLock);
    RtlNtStatusToDosError(v20);
  }
  return LastError;
}
