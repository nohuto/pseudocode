/*
 * XREFs of InetInspectInjectSend @ 0x1C0132D90
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnqueueTcbSend @ 0x1C00429C0 (TcpEnqueueTcbSend.c)
 */

__int64 __fastcall InetInspectInjectSend(__int64 a1, KSPIN_LOCK *a2, __int64 a3)
{
  __int64 v4; // rdx

  v4 = a3;
  LOBYTE(a3) = 1;
  return TcpEnqueueTcbSend(a2, v4, a3, 0LL);
}
