/*
 * XREFs of ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140016118
 * Callers:
 *     ?WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140014C50 (-WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?JobManagerCallback@@YAXPEAXE@Z @ 0x1400164B0 (-JobManagerCallback@@YAXPEAXE@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140028B80 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?MprCancelNotification@@YAXXZ @ 0x14002A3C8 (-MprCancelNotification@@YAXXZ.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002A400 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002ABAC (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z @ 0x14002E168 (-CreateBackupRestoreWizard@@YAKPEBGPEAXGPEAPEAU_WIZARD_CONTEXT@@@Z.c)
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14002F210 (-WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_DDqqD @ 0x140017028 (WPP_SF_DDqqD.c)
 *     UHHeapFree @ 0x14005ED40 (UHHeapFree.c)
 */

void __fastcall DeletepJob(struct _WINLOGON_JOB **a1, int a2)
{
  struct _WINLOGON_JOB *v2; // rbx
  NTSTATUS v5; // eax
  __int64 v6; // r8
  NTSTATUS v7; // eax
  void *v8; // rcx
  void *v9; // rcx
  __int64 v10; // rax
  struct _WINLOGON_JOB **v11; // rcx
  void *v12; // rbx
  NTSTATUS v13; // eax

  v2 = *a1;
  v5 = RtlEnterCriticalSection(&JobManagerLock);
  RtlNtStatusToDosError(v5);
  if ( JobManagerIsStarted )
  {
    v8 = (void *)*((_QWORD *)v2 + 3);
    if ( v8 )
      CloseHandle(v8);
    v9 = (void *)*((_QWORD *)v2 + 4);
    if ( v9 )
      CloseHandle(v9);
    v10 = *(_QWORD *)v2;
    if ( *(struct _WINLOGON_JOB **)(*(_QWORD *)v2 + 8LL) != v2
      || (v11 = (struct _WINLOGON_JOB **)*((_QWORD *)v2 + 1), *v11 != v2) )
    {
      __fastfail(3u);
    }
    *v11 = (struct _WINLOGON_JOB *)v10;
    *(_QWORD *)(v10 + 8) = v11;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_DDqqD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        14LL,
        v6,
        *((unsigned int *)v2 + 4),
        *((_DWORD *)v2 + 5),
        *((_QWORD *)v2 + 3),
        *((_QWORD *)v2 + 4),
        *((_DWORD *)v2 + 12));
    }
    *((_DWORD *)v2 + 13) = 0;
    v12 = (void *)*((_QWORD *)v2 + 5);
    v13 = RtlLeaveCriticalSection(&JobManagerLock);
    RtlNtStatusToDosError(v13);
    UnregisterWaitEx(v12, (HANDLE)((a2 != 0) - 1LL));
    UHHeapFree(a1);
  }
  else
  {
    v7 = RtlLeaveCriticalSection(&JobManagerLock);
    RtlNtStatusToDosError(v7);
  }
}
