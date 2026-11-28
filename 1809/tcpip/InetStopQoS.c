/*
 * XREFs of InetStopQoS @ 0x1C01BD040
 * Callers:
 *     TcpStopQoSClientModule @ 0x1C014AA60 (TcpStopQoSClientModule.c)
 *     UdpStopQoSClientModule @ 0x1C014F3A0 (UdpStopQoSClientModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C0148B1C (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopQoS(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 424));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 424));
  *(_QWORD *)(a1 + 424) = 0LL;
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
