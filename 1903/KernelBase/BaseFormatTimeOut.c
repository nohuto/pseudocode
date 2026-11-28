/*
 * XREFs of BaseFormatTimeOut @ 0x18007C8D0
 * Callers:
 *     SleepConditionVariableCS @ 0x18007C820 (SleepConditionVariableCS.c)
 *     WaitOnAddress @ 0x18007C880 (WaitOnAddress.c)
 *     SignalObjectAndWait @ 0x1800F8DB0 (SignalObjectAndWait.c)
 *     WaitForDebugEventWorker @ 0x1800F9380 (WaitForDebugEventWorker.c)
 *     GetQueuedCompletionStatusEx @ 0x1800FCE00 (GetQueuedCompletionStatusEx.c)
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
