/*
 * XREFs of TcpGetAllConnectionStateParameters @ 0x1C00EBBE0
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C005C7E8 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionStateParameters(__int64 a1)
{
  return TcpGetConnectionObject(3u, a1);
}
