/*
 * XREFs of TcpGetAllConnectionEstatsSynOptsParameters @ 0x1C00EBBC0
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C005C7E8 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsSynOptsParameters(__int64 a1)
{
  return TcpGetConnectionObject(6u, a1);
}
