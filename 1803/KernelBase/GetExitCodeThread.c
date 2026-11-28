/*
 * XREFs of GetExitCodeThread @ 0x18006B7A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180032D40 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetExitCodeThread(HANDLE hThread, LPDWORD lpExitCode)
{
  int InformationThread; // eax
  DWORD ThreadInformation[14]; // [rsp+30h] [rbp-38h] BYREF

  InformationThread = NtQueryInformationThread(hThread, ThreadBasicInformation, ThreadInformation, 0x30u, 0LL);
  if ( InformationThread < 0 )
  {
    BaseSetLastNTError(InformationThread);
    return 0;
  }
  else
  {
    *lpExitCode = ThreadInformation[0];
    return 1;
  }
}
