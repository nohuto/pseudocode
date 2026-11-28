/*
 * XREFs of InetInspectInjectRemoteDisconnect @ 0x1C0130AD0
 * Callers:
 *     <none>
 * Callees:
 *     TcpInjectFin @ 0x1C013F66C (TcpInjectFin.c)
 */

__int64 __fastcall InetInspectInjectRemoteDisconnect(__int64 a1, KSPIN_LOCK *a2)
{
  return TcpInjectFin(a2);
}
