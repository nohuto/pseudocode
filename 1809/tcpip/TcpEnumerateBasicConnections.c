/*
 * XREFs of TcpEnumerateBasicConnections @ 0x1C0131CF0
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnumerateConnectionType @ 0x1C00C5BBC (TcpEnumerateConnectionType.c)
 */

__int64 __fastcall TcpEnumerateBasicConnections(__int64 a1)
{
  return TcpEnumerateConnectionType(a1, 0);
}
