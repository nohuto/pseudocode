/*
 * XREFs of InetStopNsiProvider @ 0x1C01BC8F8
 * Callers:
 *     TcpStartConfigModule @ 0x1C00DC9A0 (TcpStartConfigModule.c)
 *     TcpStopConfigModule @ 0x1C01334F0 (TcpStopConfigModule.c)
 *     UdpStopConfigModule @ 0x1C014EF00 (UdpStopConfigModule.c)
 *     RawStopConfigModule @ 0x1C01508C0 (RawStopConfigModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C0148B1C (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopNsiProvider(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 328));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 328));
  NetioShutdownWorkQueue(a1 + 816);
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
