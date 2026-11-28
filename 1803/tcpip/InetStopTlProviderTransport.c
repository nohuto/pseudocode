/*
 * XREFs of InetStopTlProviderTransport @ 0x1C01A7810
 * Callers:
 *     TcpStopProviderModule @ 0x1C00FD430 (TcpStopProviderModule.c)
 *     UdpStopProviderModule @ 0x1C01163B0 (UdpStopProviderModule.c)
 *     RawStopProviderModule @ 0x1C0118030 (RawStopProviderModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C010A518 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopTlProviderTransport(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 96));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 96));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
