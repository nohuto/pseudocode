/*
 * XREFs of InetInspectInjectRemoteDisconnect @ 0x1C0132D70
 * Callers:
 *     <none>
 * Callees:
 *     TcpInjectFin @ 0x1C0140F6C (TcpInjectFin.c)
 */

__int64 __fastcall InetInspectInjectRemoteDisconnect(__int64 a1, KSPIN_LOCK *a2)
{
  return TcpInjectFin(a2);
}
