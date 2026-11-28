/*
 * XREFs of TcpSetAllConnectionEstatsFineRttParameters @ 0x1C006E500
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C006A774 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsFineRttParameters(__int64 a1)
{
  return TcpSetConnectionObject(15, a1);
}
