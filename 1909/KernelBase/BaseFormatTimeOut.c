/*
 * XREFs of BaseFormatTimeOut @ 0x18007D230
 * Callers:
 *     SleepConditionVariableCS @ 0x18007D180 (SleepConditionVariableCS.c)
 *     WaitOnAddress @ 0x18007D1E0 (WaitOnAddress.c)
 *     SignalObjectAndWait @ 0x1800F8790 (SignalObjectAndWait.c)
 *     WaitForDebugEventWorker @ 0x1800F8D60 (WaitForDebugEventWorker.c)
 *     GetQueuedCompletionStatusEx @ 0x1800FC7E0 (GetQueuedCompletionStatusEx.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall BaseFormatTimeOut(_QWORD *a1, unsigned int a2)
{
  _QWORD *result; // rax

  if ( a2 == -1 )
    return 0LL;
  result = a1;
  *a1 = -10000LL * a2;
  return result;
}
