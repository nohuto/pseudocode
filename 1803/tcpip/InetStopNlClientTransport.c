/*
 * XREFs of InetStopNlClientTransport @ 0x1C01A77D8
 * Callers:
 *     TcpStopNetworkModule @ 0x1C01110B0 (TcpStopNetworkModule.c)
 *     UdpStopNetworkModule @ 0x1C0116F50 (UdpStopNetworkModule.c)
 *     RawStopNetworkModule @ 0x1C0118E70 (RawStopNetworkModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C010A518 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopNlClientTransport(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 192));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 192));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
