/*
 * XREFs of TcpSignalExternalPageableEvent @ 0x1C01383D8
 * Callers:
 *     TcpEnqueueLoopbackTcbSend @ 0x1C0137770 (TcpEnqueueLoopbackTcbSend.c)
 * Callees:
 *     TcpMppNppEvaluationHelper @ 0x1C0148E44 (TcpMppNppEvaluationHelper.c)
 */

LONG TcpSignalExternalPageableEvent()
{
  LONG result; // eax

  result = KeReadStateEvent(HighNonPagedPoolEvent);
  if ( !result )
    return TcpMppNppEvaluationHelper();
  return result;
}
