/*
 * XREFs of TcpGetAllConnectionEstatsRecParameters @ 0x1C0134AC0
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C003886C (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsRecParameters(__int64 a1)
{
  return TcpGetConnectionObject(0xBu, a1);
}
