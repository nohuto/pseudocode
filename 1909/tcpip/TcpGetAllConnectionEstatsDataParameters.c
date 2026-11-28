/*
 * XREFs of TcpGetAllConnectionEstatsDataParameters @ 0x1C01343D0
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C005D56C (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsDataParameters(__int64 a1)
{
  return TcpGetConnectionObject(7u, a1);
}
