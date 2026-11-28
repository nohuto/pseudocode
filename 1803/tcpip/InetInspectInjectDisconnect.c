/*
 * XREFs of InetInspectInjectDisconnect @ 0x1C00E9B80
 * Callers:
 *     <none>
 * Callees:
 *     TcpDisconnectTcb @ 0x1C006AE58 (TcpDisconnectTcb.c)
 */

__int64 __fastcall InetInspectInjectDisconnect(__int64 a1, __int64 a2, _QWORD *a3)
{
  return TcpDisconnectTcb(a2, a3, 1);
}
