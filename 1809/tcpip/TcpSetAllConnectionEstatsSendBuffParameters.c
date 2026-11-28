/*
 * XREFs of TcpSetAllConnectionEstatsSendBuffParameters @ 0x1C0132F20
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C005DC54 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsSendBuffParameters(__int64 a1)
{
  return TcpSetConnectionObject(0xAu, a1);
}
