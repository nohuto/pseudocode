/*
 * XREFs of SetWaitableTimerEx @ 0x1800474A0
 * Callers:
 *     SetWaitableTimer @ 0x180047400 (SetWaitableTimer.c)
 * Callees:
 *     BasePrepareReasonContext @ 0x180005750 (BasePrepareReasonContext.c)
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 *     GetProcessHeap @ 0x180047B50 (GetProcessHeap.c)
 */

BOOL __stdcall SetWaitableTimerEx(
        HANDLE hTimer,
        const LARGE_INTEGER *lpDueTime,
        LONG lPeriod,
        PTIMERAPCROUTINE pfnCompletionRoutine,
        LPVOID lpArgToCompletionRoutine,
        PREASON_CONTEXT WakeContext,
        ULONG TolerableDelay)
{
  BOOL v7; // ebx
  void *v12; // rdi
  int v13; // eax
  int v14; // esi
  ULONG v15; // ecx
  int v17; // eax
  HANDLE ProcessHeap; // rax
  NTSTATUS v19; // ecx
  _QWORD TimerSetInformation[4]; // [rsp+20h] [rbp-48h] BYREF
  LONG v21; // [rsp+40h] [rbp-28h]
  ULONG v22; // [rsp+44h] [rbp-24h]
  __int64 v23; // [rsp+48h] [rbp-20h]
  void *v24; // [rsp+78h] [rbp+10h] BYREF

  v7 = 0;
  if ( !lpDueTime || lPeriod < 0 )
  {
    v19 = -1073741811;
    goto LABEL_18;
  }
  if ( WakeContext )
  {
    v17 = BasePrepareReasonContext((__int64)WakeContext, &v24);
    if ( v17 >= 0 )
    {
      v12 = v24;
      goto LABEL_5;
    }
    v19 = v17;
LABEL_18:
    BaseSetLastNTError(v19);
    return 0;
  }
  v12 = 0LL;
LABEL_5:
  TimerSetInformation[0] = lpDueTime->QuadPart;
  TimerSetInformation[2] = lpArgToCompletionRoutine;
  v22 = TolerableDelay;
  TimerSetInformation[1] = pfnCompletionRoutine;
  TimerSetInformation[3] = v12;
  v21 = lPeriod;
  v23 = 0LL;
  v13 = NtSetTimerEx(hTimer, TimerSetCoalescableTimer, TimerSetInformation, 0x30u);
  v14 = v13;
  if ( v13 < 0 )
  {
    BaseSetLastNTError(v13);
  }
  else
  {
    if ( v13 == 1073741861 )
      v15 = 50;
    else
      v15 = 0;
    RtlSetLastWin32Error(v15);
  }
  if ( v12 )
  {
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, v12);
  }
  LOBYTE(v7) = v14 >= 0;
  return v7;
}
