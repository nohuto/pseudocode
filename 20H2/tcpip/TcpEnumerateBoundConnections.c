/*
 * XREFs of TcpEnumerateBoundConnections @ 0x1C00F7750
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnumerateConnectionType @ 0x1C00F79D4 (TcpEnumerateConnectionType.c)
 */

__int64 __fastcall TcpEnumerateBoundConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 3LL);
}
