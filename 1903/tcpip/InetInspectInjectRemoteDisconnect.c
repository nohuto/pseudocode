/*
 * XREFs of InetInspectInjectRemoteDisconnect @ 0x1C0133400
 * Callers:
 *     <none>
 * Callees:
 *     TcpInjectFin @ 0x1C01415DC (TcpInjectFin.c)
 */

__int64 __fastcall InetInspectInjectRemoteDisconnect(__int64 a1, KSPIN_LOCK *a2)
{
  return TcpInjectFin(a2);
}
