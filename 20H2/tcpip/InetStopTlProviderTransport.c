/*
 * XREFs of InetStopTlProviderTransport @ 0x1C00F562C
 * Callers:
 *     TcpStopProviderModule @ 0x1C010C800 (TcpStopProviderModule.c)
 *     UdpStopProviderModule @ 0x1C011DD90 (UdpStopProviderModule.c)
 *     RawStopProviderModule @ 0x1C011FB10 (RawStopProviderModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C00F5058 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopTlProviderTransport(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 96));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 96));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
