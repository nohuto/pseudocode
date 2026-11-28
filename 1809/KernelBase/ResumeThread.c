/*
 * XREFs of ResumeThread @ 0x1800784C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 */

DWORD __stdcall ResumeThread(HANDLE hThread)
{
  int v1; // eax
  ULONG SuspendCount; // [rsp+38h] [rbp+10h] BYREF

  v1 = NtResumeThread(hThread, &SuspendCount);
  if ( v1 >= 0 )
    return SuspendCount;
  BaseSetLastNTError(v1);
  return -1;
}
