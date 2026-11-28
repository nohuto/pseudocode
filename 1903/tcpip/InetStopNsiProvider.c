/*
 * XREFs of InetStopNsiProvider @ 0x1C01C05B8
 * Callers:
 *     TcpStartConfigModule @ 0x1C00CE930 (TcpStartConfigModule.c)
 *     TcpStopConfigModule @ 0x1C0135E90 (TcpStopConfigModule.c)
 *     UdpStopConfigModule @ 0x1C0150620 (UdpStopConfigModule.c)
 *     RawStopConfigModule @ 0x1C01524E0 (RawStopConfigModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C0001938 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopNsiProvider(__int64 a1)
{
  NmrDeregisterProvider(*(HANDLE *)(a1 + 328));
  NmrWaitForProviderDeregisterComplete(*(HANDLE *)(a1 + 328));
  NetioShutdownWorkQueue(a1 + 816);
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
