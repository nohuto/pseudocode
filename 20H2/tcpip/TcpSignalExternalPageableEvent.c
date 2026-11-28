/*
 * XREFs of TcpSignalExternalPageableEvent @ 0x1C010007C
 * Callers:
 *     TcpEnqueueLoopbackTcbSend @ 0x1C00FF184 (TcpEnqueueLoopbackTcbSend.c)
 * Callees:
 *     TcpMppNppEvaluationHelper @ 0x1C01139C0 (TcpMppNppEvaluationHelper.c)
 */

LONG TcpSignalExternalPageableEvent()
{
  LONG result; // eax

  result = KeReadStateEvent(HighNonPagedPoolEvent);
  if ( !result )
    return TcpMppNppEvaluationHelper();
  return result;
}
