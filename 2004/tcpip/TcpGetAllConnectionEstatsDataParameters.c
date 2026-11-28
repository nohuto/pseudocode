/*
 * XREFs of TcpGetAllConnectionEstatsDataParameters @ 0x1C00F7F50
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C00231CC (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsDataParameters(__int64 a1)
{
  return TcpGetConnectionObject(7u, a1);
}
