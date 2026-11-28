/*
 * XREFs of InetGetClientProcess @ 0x1C0081710
 * Callers:
 *     TcpCreateEndpoint @ 0x1C000F344 (TcpCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C000FAAC (UdpCreateEndpoint.c)
 *     TcpCreateAndConnectTcb @ 0x1C0052BA8 (TcpCreateAndConnectTcb.c)
 *     TcpCreateListener @ 0x1C007F838 (TcpCreateListener.c)
 *     RawCreateEndpoint @ 0x1C008DA00 (RawCreateEndpoint.c)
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
