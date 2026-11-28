/*
 * XREFs of InetInspectInjectRemoteDisconnect @ 0x1C00E9BF0
 * Callers:
 *     <none>
 * Callees:
 *     TcpInjectFin @ 0x1C00FAFCC (TcpInjectFin.c)
 */

__int64 __fastcall InetInspectInjectRemoteDisconnect(__int64 a1, KSPIN_LOCK *a2)
{
  return TcpInjectFin(a2);
}
