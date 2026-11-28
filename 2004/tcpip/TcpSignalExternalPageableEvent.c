/*
 * XREFs of TcpSignalExternalPageableEvent @ 0x1C00FF818
 * Callers:
 *     TcpEnqueueLoopbackTcbSend @ 0x1C00FE920 (TcpEnqueueLoopbackTcbSend.c)
 * Callees:
 *     TcpMppNppEvaluationHelper @ 0x1C0113160 (TcpMppNppEvaluationHelper.c)
 */

LONG TcpSignalExternalPageableEvent()
{
  LONG result; // eax

  result = KeReadStateEvent(HighNonPagedPoolEvent);
  if ( !result )
    return TcpMppNppEvaluationHelper();
  return result;
}
