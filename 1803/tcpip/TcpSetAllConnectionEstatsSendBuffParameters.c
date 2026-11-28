/*
 * XREFs of TcpSetAllConnectionEstatsSendBuffParameters @ 0x1C00ED130
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C006A774 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsSendBuffParameters(__int64 a1)
{
  return TcpSetConnectionObject(10, a1);
}
