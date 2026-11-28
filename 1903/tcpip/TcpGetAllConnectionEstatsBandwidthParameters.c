/*
 * XREFs of TcpGetAllConnectionEstatsBandwidthParameters @ 0x1C0038830
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C003886C (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsBandwidthParameters(__int64 a1)
{
  return TcpGetConnectionObject(14LL, a1);
}
