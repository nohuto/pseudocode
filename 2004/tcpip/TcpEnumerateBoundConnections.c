/*
 * XREFs of TcpEnumerateBoundConnections @ 0x1C00F6F20
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnumerateConnectionType @ 0x1C00F71A4 (TcpEnumerateConnectionType.c)
 */

__int64 __fastcall TcpEnumerateBoundConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 3LL);
}
