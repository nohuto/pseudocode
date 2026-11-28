/*
 * XREFs of TcpGetAllConnectionEstatsFineRttParameters @ 0x1C0081B40
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C00231CC (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsFineRttParameters(__int64 a1)
{
  return TcpGetConnectionObject(0xFu, a1);
}
