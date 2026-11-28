/*
 * XREFs of TcpSignalExternalPageableEvent @ 0x1C0135848
 * Callers:
 *     TcpEnqueueLoopbackTcbSend @ 0x1C0134BBC (TcpEnqueueLoopbackTcbSend.c)
 * Callees:
 *     TcpMppNppEvaluationHelper @ 0x1C0146AA4 (TcpMppNppEvaluationHelper.c)
 */

LONG TcpSignalExternalPageableEvent()
{
  LONG result; // eax

  result = KeReadStateEvent(HighNonPagedPoolEvent);
  if ( !result )
    return TcpMppNppEvaluationHelper();
  return result;
}
