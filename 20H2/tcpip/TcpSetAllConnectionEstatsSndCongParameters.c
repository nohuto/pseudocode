/*
 * XREFs of TcpSetAllConnectionEstatsSndCongParameters @ 0x1C00FA160
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C0087250 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsSndCongParameters(__int64 a1)
{
  return TcpSetConnectionObject(8u, a1);
}
