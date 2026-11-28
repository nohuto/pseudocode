/*
 * XREFs of BaseFormatTimeOut @ 0x18006C8FC
 * Callers:
 *     SleepConditionVariableCS @ 0x18006C7F0 (SleepConditionVariableCS.c)
 *     WaitOnAddress @ 0x18006C850 (WaitOnAddress.c)
 *     SleepConditionVariableSRW @ 0x18006C8A0 (SleepConditionVariableSRW.c)
 *     SignalObjectAndWait @ 0x180103100 (SignalObjectAndWait.c)
 *     WaitForDebugEventWorker @ 0x1801036F0 (WaitForDebugEventWorker.c)
 *     GetQueuedCompletionStatusEx @ 0x1801072A0 (GetQueuedCompletionStatusEx.c)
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
