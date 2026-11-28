/*
 * XREFs of TcpEnumerateAllConnections @ 0x1C009EFC0
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnumerateConnectionType @ 0x1C009EFDC (TcpEnumerateConnectionType.c)
 */

__int64 __fastcall TcpEnumerateAllConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 2LL);
}
