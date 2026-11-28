/*
 * XREFs of SetWaitableTimer @ 0x18005C0C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     GetProcessHeap @ 0x180045620 (GetProcessHeap.c)
 *     BasePrepareReasonContext @ 0x18005C1F0 (BasePrepareReasonContext.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 */

BOOL __stdcall SetWaitableTimer(
        HANDLE hTimer,
        const LARGE_INTEGER *lpDueTime,
        LONG lPeriod,
        PTIMERAPCROUTINE pfnCompletionRoutine,
        LPVOID lpArgToCompletionRoutine,
        BOOL fResume)
{
  BOOL v10; // ebx
  bool v11; // cf
  unsigned __int64 v12; // rcx
  void *v13; // rdi
  int v14; // eax
  int v15; // esi
  ULONG v16; // ecx
  int v18; // eax
  HANDLE ProcessHeap; // rax
  NTSTATUS v20; // ecx
  _DWORD v21[8]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD TimerSetInformation[4]; // [rsp+40h] [rbp-30h] BYREF
  LONG v23; // [rsp+60h] [rbp-10h]
  int v24; // [rsp+64h] [rbp-Ch]
  __int64 v25; // [rsp+68h] [rbp-8h]
  void *v26; // [rsp+A8h] [rbp+38h] BYREF

  memset_0(v21, 0, sizeof(v21));
  v10 = 0;
  v21[1] = 0x80000000;
  v11 = fResume;
  fResume = -fResume;
  v21[0] = 0;
  v12 = (unsigned __int64)v21 & -(__int64)v11;
  if ( !lpDueTime || lPeriod < 0 )
  {
    v20 = -1073741811;
    goto LABEL_19;
  }
  if ( v12 )
  {
    v18 = BasePrepareReasonContext(v12, &v26);
    if ( v18 >= 0 )
    {
      v13 = v26;
      goto LABEL_5;
    }
    v20 = v18;
LABEL_19:
    BaseSetLastNTError(v20);
    return v10;
  }
  v13 = 0LL;
LABEL_5:
  TimerSetInformation[0] = lpDueTime->QuadPart;
  TimerSetInformation[2] = lpArgToCompletionRoutine;
  TimerSetInformation[1] = pfnCompletionRoutine;
  TimerSetInformation[3] = v13;
  v23 = lPeriod;
  v24 = 0;
  v25 = 0LL;
  v14 = NtSetTimerEx(hTimer, TimerSetCoalescableTimer, TimerSetInformation, 0x30u);
  v15 = v14;
  if ( v14 < 0 )
  {
    BaseSetLastNTError(v14);
  }
  else
  {
    if ( v14 == 1073741861 )
      v16 = 50;
    else
      v16 = 0;
    RtlSetLastWin32Error(v16);
  }
  if ( v13 )
  {
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, v13);
  }
  LOBYTE(v10) = v15 >= 0;
  return v10;
}
