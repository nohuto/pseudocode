/*
 * XREFs of InetStopNlClientTransport @ 0x1C00F55E8
 * Callers:
 *     TcpStopNetworkModule @ 0x1C011A190 (TcpStopNetworkModule.c)
 *     UdpStopNetworkModule @ 0x1C011EB10 (UdpStopNetworkModule.c)
 *     RawStopNetworkModule @ 0x1C01207B0 (RawStopNetworkModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C00F5058 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopNlClientTransport(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 192));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 192));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
