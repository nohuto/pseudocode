/*
 * XREFs of AttachConsole @ 0x1800FC430
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCommitState @ 0x1800105C4 (ConsoleCommitState.c)
 *     ConsoleAttachOrAllocate @ 0x1800FC4E0 (ConsoleAttachOrAllocate.c)
 */

BOOL __stdcall AttachConsole(DWORD dwProcessId)
{
  __int64 v1; // rbx
  NTSTATUS v2; // ebx
  _OWORD v4[3]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+50h] [rbp-18h]

  v1 = (int)dwProcessId;
  memset(v4, 0, sizeof(v4));
  v5 = 0LL;
  RtlEnterCriticalSection(&ConsoleStateLock);
  if ( (_BYTE)qword_18028BFF0 )
  {
    v2 = -1073741790;
  }
  else
  {
    v2 = ConsoleAttachOrAllocate(v4, v1);
    if ( v2 >= 0 )
      ConsoleCommitState((__int64)v4);
  }
  RtlLeaveCriticalSection(&ConsoleStateLock);
  if ( v2 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v2);
  return 0;
}
