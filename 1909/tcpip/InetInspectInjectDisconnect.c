/*
 * XREFs of InetInspectInjectDisconnect @ 0x1C0132D00
 * Callers:
 *     <none>
 * Callees:
 *     TcpDisconnectTcb @ 0x1C004C458 (TcpDisconnectTcb.c)
 */

__int64 __fastcall InetInspectInjectDisconnect(__int64 a1, KSPIN_LOCK *a2, __int64 a3)
{
  return TcpDisconnectTcb(a2, a3, 1);
}
