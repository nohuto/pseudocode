/*
 * XREFs of TcpSetAllConnectionEstatsSndCongParameters @ 0x1C0135960
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C00BEF8C (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsSndCongParameters(__int64 a1)
{
  return TcpSetConnectionObject(8u, a1);
}
