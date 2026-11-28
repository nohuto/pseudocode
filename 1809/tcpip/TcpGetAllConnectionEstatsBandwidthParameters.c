/*
 * XREFs of TcpGetAllConnectionEstatsBandwidthParameters @ 0x1C00920C0
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C00920FC (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsBandwidthParameters(__int64 a1)
{
  return TcpGetConnectionObject(14LL, a1);
}
