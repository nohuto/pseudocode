/*
 * XREFs of TcpEnumerateListeningConnections @ 0x1C00F7EA0
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnumerateConnectionType @ 0x1C00F71A4 (TcpEnumerateConnectionType.c)
 */

__int64 __fastcall TcpEnumerateListeningConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 1);
}
