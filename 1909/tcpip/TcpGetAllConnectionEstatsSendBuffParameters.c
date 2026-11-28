/*
 * XREFs of TcpGetAllConnectionEstatsSendBuffParameters @ 0x1C0134450
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C005D56C (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsSendBuffParameters(__int64 a1)
{
  return TcpGetConnectionObject(0xAu, a1);
}
