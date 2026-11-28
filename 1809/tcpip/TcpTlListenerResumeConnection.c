/*
 * XREFs of TcpTlListenerResumeConnection @ 0x1C01412A0
 * Callers:
 *     <none>
 * Callees:
 *     TcpResumeConnectionOnListener @ 0x1C0140CC0 (TcpResumeConnectionOnListener.c)
 */

__int64 __fastcall TcpTlListenerResumeConnection(__int64 a1, __int64 a2)
{
  return TcpResumeConnectionOnListener(a2);
}
