/*
 * XREFs of BaseFormatTimeOut @ 0x18006CEBC
 * Callers:
 *     SleepConditionVariableCS @ 0x18006CDB0 (SleepConditionVariableCS.c)
 *     WaitOnAddress @ 0x18006CE10 (WaitOnAddress.c)
 *     SleepConditionVariableSRW @ 0x18006CE60 (SleepConditionVariableSRW.c)
 *     SignalObjectAndWait @ 0x180103160 (SignalObjectAndWait.c)
 *     WaitForDebugEventWorker @ 0x180103750 (WaitForDebugEventWorker.c)
 *     GetQueuedCompletionStatusEx @ 0x1801072D0 (GetQueuedCompletionStatusEx.c)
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
