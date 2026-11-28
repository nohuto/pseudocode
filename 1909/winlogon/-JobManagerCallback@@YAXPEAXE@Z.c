/*
 * XREFs of ?JobManagerCallback@@YAXPEAXE@Z @ 0x140069080
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     WPP_SF_q @ 0x140068CA8 (WPP_SF_q.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x140068CE4 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?GetNextProcessFromJob@@YAPEAXPEAX@Z @ 0x140068E1C (-GetNextProcessFromJob@@YAPEAXPEAX@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140069648 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     WPP_SF_ql @ 0x140069B2C (WPP_SF_ql.c)
 */

void __fastcall JobManagerCallback(PVOID a1, unsigned __int8 a2)
{
  int v4; // r14d
  NTSTATUS v5; // eax
  __int64 v6; // r8
  NTSTATUS v7; // eax
  ULONG dwMilliseconds; // edi
  HANDLE NextProcessFromJob; // rbp
  DWORD LastError; // eax
  CMachine *v11; // rcx
  unsigned __int16 v12; // dx
  NTSTATUS v13; // eax
  DWORD v14; // eax
  struct _WINLOGON_JOB *v15; // [rsp+60h] [rbp+8h] BYREF

  v15 = (struct _WINLOGON_JOB *)a1;
  v4 = 1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, (__int64)&WPP_3040f12f2a443e62ea84143a198ec620_Traceguids, a2);
  }
  v5 = RtlEnterCriticalSection(&JobManagerLock);
  RtlNtStatusToDosError(v5);
  if ( !JobManagerIsStarted || !*((_DWORD *)a1 + 13) )
  {
    v7 = RtlLeaveCriticalSection(&JobManagerLock);
    RtlNtStatusToDosError(v7);
    return;
  }
  if ( !a2 )
  {
    dwMilliseconds = *((_DWORD *)a1 + 14);
    if ( dwMilliseconds != -1 )
      dwMilliseconds -= GetTickCount();
    if ( dwMilliseconds )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_ql(*((_QWORD *)WPP_GLOBAL_Control + 2), 21LL, v6, *((_QWORD *)a1 + 3), dwMilliseconds);
      }
      NextProcessFromJob = GetNextProcessFromJob(*((HANDLE *)a1 + 3));
      if ( NextProcessFromJob )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x16u,
            (__int64)&WPP_3040f12f2a443e62ea84143a198ec620_Traceguids,
            *((_QWORD *)a1 + 3));
        }
        UnregisterWaitEx(*((HANDLE *)a1 + 5), 0LL);
        *((_QWORD *)a1 + 5) = 0LL;
        CloseHandle(*((HANDLE *)a1 + 4));
        *((_QWORD *)a1 + 4) = NextProcessFromJob;
        if ( dwMilliseconds != -1 )
          *((_DWORD *)a1 + 14) = dwMilliseconds + GetTickCount();
        if ( RegisterWaitForSingleObject(
               (PHANDLE)a1 + 5,
               NextProcessFromJob,
               JobManagerCallback,
               a1,
               dwMilliseconds,
               8u) )
        {
          v4 = 0;
        }
        else
        {
          LastError = GetLastError();
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x17u,
              (__int64)&WPP_3040f12f2a443e62ea84143a198ec620_Traceguids,
              LastError);
          }
        }
        goto LABEL_38;
      }
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v12 = 24;
LABEL_37:
        WPP_SF_q(
          *((_QWORD *)v11 + 2),
          v12,
          (__int64)&WPP_3040f12f2a443e62ea84143a198ec620_Traceguids,
          *((_QWORD *)a1 + 3));
      }
    }
    else
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v12 = 25;
        goto LABEL_37;
      }
    }
  }
LABEL_38:
  v13 = RtlLeaveCriticalSection(&JobManagerLock);
  RtlNtStatusToDosError(v13);
  if ( v4 )
  {
    if ( !TerminateJob((struct _WINLOGON_JOB *)a1, 0x42Bu) )
    {
      v14 = GetLastError();
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x1Au,
          (__int64)&WPP_3040f12f2a443e62ea84143a198ec620_Traceguids,
          v14);
      }
    }
    DeletepJob((LPVOID *)&v15, 1);
  }
}
