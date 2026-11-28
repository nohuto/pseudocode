/*
 * XREFs of SetThreadPriorityBoost @ 0x180092F20
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetThreadPriorityBoost(HANDLE hThread, BOOL bDisablePriorityBoost)
{
  int v2; // eax
  BOOL ThreadInformation; // [rsp+38h] [rbp+10h] BYREF

  ThreadInformation = bDisablePriorityBoost;
  v2 = NtSetInformationThread(hThread, ThreadPriorityBoost, &ThreadInformation, 4u);
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError(v2);
  return 0;
}
