/*
 * XREFs of InetGetClientProcess @ 0x1C00D376C
 * Callers:
 *     UdpCreateEndpoint @ 0x1C0012D64 (UdpCreateEndpoint.c)
 *     TcpCreateEndpoint @ 0x1C0013590 (TcpCreateEndpoint.c)
 *     TcpCreateAndConnectTcb @ 0x1C004DFD8 (TcpCreateAndConnectTcb.c)
 *     TcpCreateListener @ 0x1C007EB04 (TcpCreateListener.c)
 *     RawCreateEndpoint @ 0x1C008D12C (RawCreateEndpoint.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall InetGetClientProcess(__int64 a1)
{
  __int64 v1; // rcx

  if ( (unsigned int)KeIsExecutingDpc(a1) )
    return TcpipSystemProcess;
  else
    return (PVOID)PsGetCurrentProcess(v1);
}
