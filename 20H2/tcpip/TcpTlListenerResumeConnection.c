/*
 * XREFs of TcpTlListenerResumeConnection @ 0x1C010C900
 * Callers:
 *     <none>
 * Callees:
 *     TcpResumeConnectionOnListener @ 0x1C010BA10 (TcpResumeConnectionOnListener.c)
 */

__int64 __fastcall TcpTlListenerResumeConnection(__int64 a1, __int64 a2)
{
  return TcpResumeConnectionOnListener(a2);
}
