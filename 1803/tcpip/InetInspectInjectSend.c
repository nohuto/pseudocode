/*
 * XREFs of InetInspectInjectSend @ 0x1C00E9C10
 * Callers:
 *     <none>
 * Callees:
 *     TcpEnqueueTcbSend @ 0x1C006DB70 (TcpEnqueueTcbSend.c)
 */

__int64 __fastcall InetInspectInjectSend(__int64 a1, unsigned int *a2, __int64 a3)
{
  LARGE_INTEGER *v4; // rdx

  v4 = (LARGE_INTEGER *)a3;
  LOBYTE(a3) = 1;
  return TcpEnqueueTcbSend(a2, v4, a3, 0LL);
}
