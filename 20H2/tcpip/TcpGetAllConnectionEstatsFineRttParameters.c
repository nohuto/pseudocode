/*
 * XREFs of TcpGetAllConnectionEstatsFineRttParameters @ 0x1C0088760
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C002FC1C (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsFineRttParameters(__int64 a1)
{
  return TcpGetConnectionObject(0xFu, a1);
}
