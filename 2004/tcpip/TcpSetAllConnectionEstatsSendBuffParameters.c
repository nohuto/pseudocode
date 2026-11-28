/*
 * XREFs of TcpSetAllConnectionEstatsSendBuffParameters @ 0x1C00F9910
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C0080110 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsSendBuffParameters(__int64 a1)
{
  return TcpSetConnectionObject(0xAu, a1);
}
