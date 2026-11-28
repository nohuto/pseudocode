/*
 * XREFs of InetStopNlClientTransport @ 0x1C00F4DB8
 * Callers:
 *     TcpStopNetworkModule @ 0x1C0119680 (TcpStopNetworkModule.c)
 *     UdpStopNetworkModule @ 0x1C011E000 (UdpStopNetworkModule.c)
 *     RawStopNetworkModule @ 0x1C011FCA0 (RawStopNetworkModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C00F4830 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopNlClientTransport(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 192));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 192));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
