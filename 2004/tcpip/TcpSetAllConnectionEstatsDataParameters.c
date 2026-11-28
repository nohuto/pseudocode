/*
 * XREFs of TcpSetAllConnectionEstatsDataParameters @ 0x1C00F9890
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C0080110 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsDataParameters(__int64 a1)
{
  return TcpSetConnectionObject(7u, a1);
}
