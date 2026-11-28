/*
 * XREFs of InetStopQoS @ 0x1C01BB648
 * Callers:
 *     TcpStopQoSClientModule @ 0x1C0119EB0 (TcpStopQoSClientModule.c)
 *     UdpStopQoSClientModule @ 0x1C011E960 (UdpStopQoSClientModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x1C00F5058 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopQoS(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 424));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 424));
  *(_QWORD *)(a1 + 424) = 0LL;
  return InetDereferenceTransport((volatile signed __int32 *)a1);
}
