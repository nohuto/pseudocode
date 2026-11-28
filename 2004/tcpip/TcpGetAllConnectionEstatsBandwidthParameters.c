/*
 * XREFs of TcpGetAllConnectionEstatsBandwidthParameters @ 0x1C0081B60
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C00231CC (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsBandwidthParameters(__int64 a1)
{
  return TcpGetConnectionObject(0xEu, a1);
}
