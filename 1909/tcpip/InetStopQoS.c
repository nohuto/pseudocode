/*
 * XREFs of InetStopQoS @ 0x1C01C07FC
 * Callers:
 *     TcpStopQoSClientModule @ 0x1C014D6C0 (TcpStopQoSClientModule.c)
 *     UdpStopQoSClientModule @ 0x1C0150970 (UdpStopQoSClientModule.c)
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
