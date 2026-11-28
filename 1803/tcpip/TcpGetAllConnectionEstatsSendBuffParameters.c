/*
 * XREFs of TcpGetAllConnectionEstatsSendBuffParameters @ 0x1C00EBB80
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C005C7E8 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsSendBuffParameters(__int64 a1)
{
  return TcpGetConnectionObject(0xAu, a1);
}
