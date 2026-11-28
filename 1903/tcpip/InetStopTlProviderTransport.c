/*
 * XREFs of InetStopTlProviderTransport @ 0x1C01C0AA0
 * Callers:
 *     TcpStopProviderModule @ 0x1C0143230 (TcpStopProviderModule.c)
 *     UdpStopProviderModule @ 0x1C0150260 (UdpStopProviderModule.c)
 *     RawStopProviderModule @ 0x1C0151B90 (RawStopProviderModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C0001938 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopTlProviderTransport(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 96));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 96));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
