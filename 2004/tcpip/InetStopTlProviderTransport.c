/*
 * XREFs of InetStopTlProviderTransport @ 0x1C00F4DFC
 * Callers:
 *     TcpStopProviderModule @ 0x1C010BFA0 (TcpStopProviderModule.c)
 *     UdpStopProviderModule @ 0x1C011D280 (UdpStopProviderModule.c)
 *     RawStopProviderModule @ 0x1C011F000 (RawStopProviderModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C00F4830 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopTlProviderTransport(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 96));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 96));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
