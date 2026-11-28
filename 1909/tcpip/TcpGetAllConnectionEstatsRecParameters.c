/*
 * XREFs of TcpGetAllConnectionEstatsRecParameters @ 0x1C0134430
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C005D56C (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsRecParameters(__int64 a1)
{
  return TcpGetConnectionObject(0xBu, a1);
}
