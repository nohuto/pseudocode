/*
 * XREFs of TcpSetAllConnectionEstatsBandwidthParameters @ 0x1C005E8C0
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C005DC54 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsBandwidthParameters(__int64 a1)
{
  return TcpSetConnectionObject(0xEu, a1);
}
