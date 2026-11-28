/*
 * XREFs of SetThreadInformation @ 0x180066150
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002ECD0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 */

BOOL __cdecl SetThreadInformation(
        HANDLE hThread,
        THREAD_INFORMATION_CLASS ThreadInformationClass,
        LPVOID ThreadInformation,
        DWORD ThreadInformationSize)
{
  DWORD v4; // r10d
  THREADINFOCLASS v6; // edx
  int v7; // ebx
  __int32 v9; // edx
  __int32 v10; // edx
  int v11; // ecx
  _DWORD v12[4]; // [rsp+20h] [rbp-28h] BYREF

  v4 = ThreadInformationSize;
  if ( ThreadInformationClass )
  {
    v9 = ThreadInformationClass - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 != 1
          || (ThreadInformationSize = 12, v4 < 0xC)
          || (v11 = *((_DWORD *)ThreadInformation + 1), (v11 & 0xFFFFFFFE) != 0)
          || (~v11 & *((_DWORD *)ThreadInformation + 2)) != 0
          || *(_DWORD *)ThreadInformation > 1u )
        {
          v7 = -1073741811;
          goto LABEL_11;
        }
        v12[2] = *((_DWORD *)ThreadInformation + 2);
        ThreadInformation = v12;
        v6 = ThreadPowerThrottlingState;
        v12[1] = v11;
        v12[0] = 1;
      }
      else
      {
        v6 = ThreadDynamicCodePolicyInfo;
      }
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
  v7 = NtSetInformationThread(hThread, v6, ThreadInformation, ThreadInformationSize);
  if ( v7 < 0 )
LABEL_11:
    BaseSetLastNTError(v7);
  return v7 >= 0;
}
