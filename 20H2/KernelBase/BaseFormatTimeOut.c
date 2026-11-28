/*
 * XREFs of BaseFormatTimeOut @ 0x1800734CC
 * Callers:
 *     SleepConditionVariableCS @ 0x1800733C0 (SleepConditionVariableCS.c)
 *     WaitOnAddress @ 0x180073420 (WaitOnAddress.c)
 *     SleepConditionVariableSRW @ 0x180073470 (SleepConditionVariableSRW.c)
 *     SignalObjectAndWait @ 0x180125690 (SignalObjectAndWait.c)
 *     WaitForDebugEventWorker @ 0x180125C80 (WaitForDebugEventWorker.c)
 *     GetQueuedCompletionStatusEx @ 0x180129800 (GetQueuedCompletionStatusEx.c)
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
