/*
 * XREFs of ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140069648
 * Callers:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140011628 (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002B1F0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?MprCancelNotification@@YAXXZ @ 0x140032754 (-MprCancelNotification@@YAXXZ.c)
 *     ?WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140067974 (-WaitForInactivityExecuteThread@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?JobManagerCallback@@YAXPEAXE@Z @ 0x140069080 (-JobManagerCallback@@YAXPEAXE@Z.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140076CF4 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007A4B0 (-WLGeneric_SecureCredUI_Operation_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_DDqqD @ 0x1400699CC (WPP_SF_DDqqD.c)
 *     WPP_SF_lDDqqD @ 0x140069A4C (WPP_SF_lDDqqD.c)
 */

__int64 __fastcall TerminateJob(struct _WINLOGON_JOB *a1, UINT a2)
{
  NTSTATUS v4; // eax
  unsigned int v5; // edi
  __int64 v6; // r8
  unsigned int v7; // eax
  DWORD LastError; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  NTSTATUS v11; // eax

  v4 = RtlEnterCriticalSection(&JobManagerLock);
  RtlNtStatusToDosError(v4);
  v5 = 0;
  if ( JobManagerIsStarted )
  {
    v6 = *((unsigned int *)a1 + 12);
    if ( (_DWORD)v6 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_DDqqD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          34LL,
          v6,
          *((unsigned int *)a1 + 4),
          *((_DWORD *)a1 + 5),
          *((_QWORD *)a1 + 3),
          *((_QWORD *)a1 + 4),
          *((_DWORD *)a1 + 12));
      }
      v5 = 1;
    }
    else
    {
      v7 = TerminateJobObject(*((HANDLE *)a1 + 3), a2);
      *((_DWORD *)a1 + 12) = v7;
      if ( v7 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_DDqqD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            35LL,
            v7,
            *((unsigned int *)a1 + 4),
            *((_DWORD *)a1 + 5),
            *((_QWORD *)a1 + 3),
            *((_QWORD *)a1 + 4),
            v7);
        }
      }
      else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LastError = GetLastError();
        WPP_SF_lDDqqD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v9,
          v10,
          LastError,
          *((_DWORD *)a1 + 4),
          *((_DWORD *)a1 + 5),
          *((_QWORD *)a1 + 3),
          *((_QWORD *)a1 + 4),
          0);
      }
      v5 = *((_DWORD *)a1 + 12);
    }
  }
  v11 = RtlLeaveCriticalSection(&JobManagerLock);
  RtlNtStatusToDosError(v11);
  return v5;
}
