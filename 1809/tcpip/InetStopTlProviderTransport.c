/*
 * XREFs of InetStopTlProviderTransport @ 0x1C01BCDC0
 * Callers:
 *     TcpStopProviderModule @ 0x1C0141270 (TcpStopProviderModule.c)
 *     UdpStopProviderModule @ 0x1C014EB60 (UdpStopProviderModule.c)
 *     RawStopProviderModule @ 0x1C014FF80 (RawStopProviderModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C0148B1C (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopTlProviderTransport(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 96));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 96));
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
