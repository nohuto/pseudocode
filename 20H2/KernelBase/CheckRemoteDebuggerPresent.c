/*
 * XREFs of CheckRemoteDebuggerPresent @ 0x180086C10
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 */

BOOL __stdcall CheckRemoteDebuggerPresent(HANDLE hProcess, PBOOL pbDebuggerPresent)
{
  BOOL v2; // ebx
  int v4; // eax
  BOOL result; // eax
  __int64 ProcessInformation; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( hProcess && pbDebuggerPresent )
  {
    v4 = NtQueryInformationProcess(hProcess, ProcessDebugPort, &ProcessInformation, 8u, 0LL);
    if ( v4 >= 0 )
    {
      result = 1;
      LOBYTE(v2) = ProcessInformation != 0;
      *pbDebuggerPresent = v2;
      return result;
    }
    BaseSetLastNTError(v4);
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
  }
  return 0;
}
