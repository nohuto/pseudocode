/*
 * XREFs of BaseFormatTimeOut @ 0x18007E238
 * Callers:
 *     WaitOnAddress @ 0x18007E190 (WaitOnAddress.c)
 *     SleepConditionVariableCS @ 0x18007E1E0 (SleepConditionVariableCS.c)
 *     SignalObjectAndWait @ 0x1800FB0A0 (SignalObjectAndWait.c)
 *     WaitForDebugEventWorker @ 0x1800FB670 (WaitForDebugEventWorker.c)
 *     GetQueuedCompletionStatusEx @ 0x1800FF0F0 (GetQueuedCompletionStatusEx.c)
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
