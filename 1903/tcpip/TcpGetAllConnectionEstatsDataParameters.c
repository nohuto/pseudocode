/*
 * XREFs of TcpGetAllConnectionEstatsDataParameters @ 0x1C0134A60
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C003886C (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsDataParameters(__int64 a1)
{
  return TcpGetConnectionObject(7u, a1);
}
