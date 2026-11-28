/*
 * XREFs of TcpEnumerateAllConnections @ 0x1C00EB890
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnumerateConnectionType @ 0x1C007AF3C (TcpEnumerateConnectionType.c)
 */

__int64 __fastcall TcpEnumerateAllConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 2);
}
