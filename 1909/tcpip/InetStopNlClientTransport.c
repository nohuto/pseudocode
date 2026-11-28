/*
 * XREFs of InetStopNlClientTransport @ 0x1C01C051C
 * Callers:
 *     TcpStopNetworkModule @ 0x1C014D810 (TcpStopNetworkModule.c)
 *     UdpStopNetworkModule @ 0x1C0150A20 (UdpStopNetworkModule.c)
 *     RawStopNetworkModule @ 0x1C0151EE0 (RawStopNetworkModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C0001938 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopNlClientTransport(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 192));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 192));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
