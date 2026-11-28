/*
 * XREFs of SleepConditionVariableSRW @ 0x18002EE40
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SleepConditionVariableSRW(
        PCONDITION_VARIABLE ConditionVariable,
        PSRWLOCK SRWLock,
        DWORD dwMilliseconds,
        ULONG Flags)
{
  __int64 v4; // rax
  LARGE_INTEGER *p_Timeout; // r8
  NTSTATUS v6; // ebx
  LARGE_INTEGER Timeout; // [rsp+20h] [rbp-18h] BYREF

  if ( dwMilliseconds == -1 )
  {
    p_Timeout = 0LL;
  }
  else
  {
    v4 = dwMilliseconds;
    p_Timeout = &Timeout;
    Timeout.QuadPart = -10000 * v4;
  }
  v6 = RtlSleepConditionVariableSRW(ConditionVariable, SRWLock, p_Timeout, Flags);
  BaseSetLastNTError((unsigned int)v6);
  return v6 >= 0 && v6 != 258;
}
