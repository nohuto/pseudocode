/*
 * XREFs of SetWaitableTimer @ 0x180047400
 * Callers:
 *     <none>
 * Callees:
 *     SetWaitableTimerEx @ 0x1800474A0 (SetWaitableTimerEx.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 */

BOOL __stdcall SetWaitableTimer(
        HANDLE hTimer,
        const LARGE_INTEGER *lpDueTime,
        LONG lPeriod,
        PTIMERAPCROUTINE pfnCompletionRoutine,
        LPVOID lpArgToCompletionRoutine,
        BOOL fResume)
{
  _DWORD v11[8]; // [rsp+40h] [rbp-28h] BYREF

  memset_0(v11, 0, sizeof(v11));
  v11[0] = 0;
  v11[1] = 0x80000000;
  return SetWaitableTimerEx(
           hTimer,
           lpDueTime,
           lPeriod,
           pfnCompletionRoutine,
           lpArgToCompletionRoutine,
           (PREASON_CONTEXT)((unsigned __int64)v11 & -(__int64)fResume),
           0);
}
