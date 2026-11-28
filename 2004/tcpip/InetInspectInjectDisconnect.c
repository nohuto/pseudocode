/*
 * XREFs of InetInspectInjectDisconnect @ 0x1C00F04F0
 * Callers:
 *     <none>
 * Callees:
 *     TcpDisconnectTcb @ 0x1C00053B8 (TcpDisconnectTcb.c)
 */

__int64 __fastcall InetInspectInjectDisconnect(__int64 a1, __int64 a2, __int64 a3)
{
  return TcpDisconnectTcb(a2, a3, 1);
}
