/*
 * XREFs of TcpGetAllConnectionEstatsPathParameters @ 0x1C007C400
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C005C7E8 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsPathParameters(__int64 a1)
{
  return TcpGetConnectionObject(9u, a1);
}
