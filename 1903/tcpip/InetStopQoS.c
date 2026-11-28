/*
 * XREFs of InetStopQoS @ 0x1C01C0D3C
 * Callers:
 *     TcpStopQoSClientModule @ 0x1C014DCF0 (TcpStopQoSClientModule.c)
 *     UdpStopQoSClientModule @ 0x1C0150FA0 (UdpStopQoSClientModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C0001938 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopQoS(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 424));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 424));
  *(_QWORD *)(a1 + 424) = 0LL;
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
