/*
 * XREFs of TcpGetAllConnectionEstatsSndCongParameters @ 0x1C0134B00
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C003886C (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsSndCongParameters(__int64 a1)
{
  return TcpGetConnectionObject(8u, a1);
}
