/*
 * XREFs of InetGetClientProcess @ 0x1C00668A4
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C00023F8 (TcpCreateAndConnectTcb.c)
 *     UdpCreateEndpoint @ 0x1C0022544 (UdpCreateEndpoint.c)
 *     TcpCreateEndpoint @ 0x1C0022EF0 (TcpCreateEndpoint.c)
 *     TcpCreateListener @ 0x1C007FAB4 (TcpCreateListener.c)
 *     RawCreateEndpoint @ 0x1C008E7FC (RawCreateEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetGetClientProcess(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx

  if ( (unsigned int)KeIsExecutingDpc(a1, a2, a3, a4) )
    return TcpipSystemProcess;
  else
    return PsGetCurrentProcess(v4);
}
