/*
 * XREFs of GetThreadInformation @ 0x180059920
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

BOOL __cdecl GetThreadInformation(
        HANDLE hThread,
        THREAD_INFORMATION_CLASS ThreadInformationClass,
        LPVOID ThreadInformation,
        DWORD ThreadInformationSize)
{
  BOOL v4; // ebx
  __int32 v5; // edx
  THREADINFOCLASS v6; // edx
  NTSTATUS InformationThread; // eax
  NTSTATUS v9; // ecx

  v4 = 0;
  if ( ThreadInformationClass )
  {
    v5 = ThreadInformationClass - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        v9 = -1073741811;
        goto LABEL_9;
      }
      v6 = ThreadDynamicCodePolicyInfo;
    }
    else
    {
      v6 = ThreadActualBasePriority;
    }
  }
  else
  {
    v6 = ThreadPagePriority;
  }
  InformationThread = NtQueryInformationThread(hThread, v6, ThreadInformation, ThreadInformationSize, 0LL);
  if ( InformationThread < 0 )
  {
    v9 = InformationThread;
LABEL_9:
    BaseSetLastNTError(v9);
    return v4;
  }
  return 1;
}
