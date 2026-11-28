/*
 * XREFs of InetStopNsiProvider @ 0x1C01A7108
 * Callers:
 *     TcpStartConfigModule @ 0x1C00ED680 (TcpStartConfigModule.c)
 *     TcpStopConfigModule @ 0x1C00ED790 (TcpStopConfigModule.c)
 *     UdpStopConfigModule @ 0x1C0116470 (UdpStopConfigModule.c)
 *     RawStopConfigModule @ 0x1C0118D10 (RawStopConfigModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C010A518 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopNsiProvider(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 328));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 328));
  NetioShutdownWorkQueue(a1 + 816);
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
