/*
 * XREFs of InetStopNlClientTransport @ 0x1C01BCD7C
 * Callers:
 *     TcpStopNetworkModule @ 0x1C014ABB0 (TcpStopNetworkModule.c)
 *     UdpStopNetworkModule @ 0x1C014F450 (UdpStopNetworkModule.c)
 *     RawStopNetworkModule @ 0x1C01508F0 (RawStopNetworkModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C0148B1C (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopNlClientTransport(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 192));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 192));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
