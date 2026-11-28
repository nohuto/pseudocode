/*
 * XREFs of TcpGetAllConnectionStateParameters @ 0x1C00F8030
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C00231CC (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionStateParameters(__int64 a1)
{
  return TcpGetConnectionObject(3u, a1);
}
