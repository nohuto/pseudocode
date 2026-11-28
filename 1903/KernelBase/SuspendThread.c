/*
 * XREFs of SuspendThread @ 0x18007EAA0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 */

DWORD __stdcall SuspendThread(HANDLE hThread)
{
  int v1; // eax
  ULONG PreviousSuspendCount; // [rsp+38h] [rbp+10h] BYREF

  v1 = NtSuspendThread(hThread, &PreviousSuspendCount);
  if ( v1 >= 0 )
    return PreviousSuspendCount;
  BaseSetLastNTError(v1);
  return -1;
}
