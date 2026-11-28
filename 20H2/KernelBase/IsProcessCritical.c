/*
 * XREFs of IsProcessCritical @ 0x18012A190
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 */

BOOL __cdecl IsProcessCritical(HANDLE hProcess, PBOOL Critical)
{
  BOOL v2; // ebx
  int v4; // eax
  int ProcessInformation; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v4 = NtQueryInformationProcess(hProcess, ProcessBreakOnTermination, &ProcessInformation, 4u, 0LL);
  if ( v4 >= 0 )
  {
    LOBYTE(v2) = ProcessInformation != 0;
    *Critical = v2;
    return 1;
  }
  else
  {
    BaseSetLastNTError(v4);
  }
  return v2;
}
