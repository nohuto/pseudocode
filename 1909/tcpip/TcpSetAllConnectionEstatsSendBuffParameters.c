/*
 * XREFs of TcpSetAllConnectionEstatsSendBuffParameters @ 0x1C01352B0
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C00C0ECC (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsSendBuffParameters(__int64 a1)
{
  return TcpSetConnectionObject(0xAu, a1);
}
