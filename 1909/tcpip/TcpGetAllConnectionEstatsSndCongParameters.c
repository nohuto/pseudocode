/*
 * XREFs of TcpGetAllConnectionEstatsSndCongParameters @ 0x1C0134470
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C005D56C (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsSndCongParameters(__int64 a1)
{
  return TcpGetConnectionObject(8u, a1);
}
