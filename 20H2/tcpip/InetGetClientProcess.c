/*
 * XREFs of InetGetClientProcess @ 0x1C008842C
 * Callers:
 *     TcpCreateListener @ 0x1C00044F4 (TcpCreateListener.c)
 *     TcpCreateEndpoint @ 0x1C0019274 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C001994C (UdpCreateEndpoint.c)
 *     TcpCreateAndConnectTcb @ 0x1C0082578 (TcpCreateAndConnectTcb.c)
 *     RawCreateEndpoint @ 0x1C00949F0 (RawCreateEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetGetClientProcess(__int64 a1)
{
  __int64 v1; // rcx

  if ( (unsigned int)KeIsExecutingDpc(a1) )
    return TcpipSystemProcess;
  else
    return PsGetCurrentProcess(v1);
}
