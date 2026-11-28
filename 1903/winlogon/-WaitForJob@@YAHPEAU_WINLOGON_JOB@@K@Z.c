/*
 * XREFs of ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140061008
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005E420 (-WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005E800 (-WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14005EF00 (-WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140071CD0 (-WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WaitForBackupRestoreWizard@@YAKPEAU_WIZARD_CONTEXT@@@Z @ 0x14007237C (-WaitForBackupRestoreWizard@@YAKPEAU_WIZARD_CONTEXT@@@Z.c)
 * Callees:
 *     WPP_SF_q @ 0x1400604C8 (WPP_SF_q.c)
 *     ?GetNextProcessFromJob@@YAPEAXPEAX@Z @ 0x14006063C (-GetNextProcessFromJob@@YAPEAXPEAX@Z.c)
 *     WPP_SF_ql @ 0x14006134C (WPP_SF_ql.c)
 *     WPP_SF_qql @ 0x1400613A0 (WPP_SF_qql.c)
 */

__int64 __fastcall WaitForJob(struct _WINLOGON_JOB *a1, DWORD a2, __int64 a3)
{
  DWORD v3; // edi
  NTSTATUS v5; // eax
  HANDLE NextProcessFromJob; // r14
  NTSTATUS v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  DWORD TickCount; // ebp
  DWORD v11; // ebx
  DWORD v12; // r15d
  NTSTATUS v14; // eax

  v3 = a2;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_ql(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, a3, *((_QWORD *)a1 + 3), a2);
  }
  while ( 1 )
  {
    v5 = RtlEnterCriticalSection(&JobManagerLock);
    RtlNtStatusToDosError(v5);
    if ( !JobManagerIsStarted )
    {
      v14 = RtlLeaveCriticalSection(&JobManagerLock);
      RtlNtStatusToDosError(v14);
      return 1LL;
    }
    NextProcessFromJob = GetNextProcessFromJob(*((HANDLE *)a1 + 3));
    v7 = RtlLeaveCriticalSection(&JobManagerLock);
    RtlNtStatusToDosError(v7);
    if ( !NextProcessFromJob )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Fu,
          (__int64)&WPP_3040f12f2a443e62ea84143a198ec620_Traceguids,
          *((_QWORD *)a1 + 3));
      }
      return 1LL;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_qql(*((_QWORD *)WPP_GLOBAL_Control + 2), v8, v9, NextProcessFromJob, *((_QWORD *)a1 + 3), v3);
    }
    TickCount = GetTickCount();
    v11 = WaitForSingleObjectEx(NextProcessFromJob, v3, 0);
    v12 = GetTickCount();
    CloseHandle(NextProcessFromJob);
    if ( v11 == 258 || v3 <= v12 - TickCount )
      break;
    if ( v3 != -1 )
      v3 += TickCount - v12;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x21u,
      (__int64)&WPP_3040f12f2a443e62ea84143a198ec620_Traceguids,
      *((_QWORD *)a1 + 3));
  }
  return 0LL;
}
