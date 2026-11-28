/*
 * XREFs of TcpGetAllConnectionStateParameters @ 0x1C0134B40
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C003886C (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionStateParameters(__int64 a1)
{
  return TcpGetConnectionObject(3u, a1);
}
