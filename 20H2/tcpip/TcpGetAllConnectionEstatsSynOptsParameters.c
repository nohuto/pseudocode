/*
 * XREFs of TcpGetAllConnectionEstatsSynOptsParameters @ 0x1C00F8840
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C002FC1C (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsSynOptsParameters(__int64 a1)
{
  return TcpGetConnectionObject(6u, a1);
}
