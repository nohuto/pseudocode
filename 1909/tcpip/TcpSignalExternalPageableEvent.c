/*
 * XREFs of TcpSignalExternalPageableEvent @ 0x1C0137D5C
 * Callers:
 *     TcpEnqueueLoopbackTcbSend @ 0x1C01370F4 (TcpEnqueueLoopbackTcbSend.c)
 * Callees:
 *     TcpMppNppEvaluationHelper @ 0x1C01487D4 (TcpMppNppEvaluationHelper.c)
 */

LONG TcpSignalExternalPageableEvent()
{
  LONG result; // eax

  result = KeReadStateEvent(HighNonPagedPoolEvent);
  if ( !result )
    return TcpMppNppEvaluationHelper();
  return result;
}
