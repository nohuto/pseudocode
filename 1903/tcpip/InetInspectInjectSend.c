/*
 * XREFs of InetInspectInjectSend @ 0x1C0133420
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnqueueTcbSend @ 0x1C005C190 (TcpEnqueueTcbSend.c)
 */

__int64 __fastcall InetInspectInjectSend(__int64 a1, KSPIN_LOCK *a2, __int64 a3)
{
  return TcpEnqueueTcbSend(a2, a3, 1, 0LL);
}
