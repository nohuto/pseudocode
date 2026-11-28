/*
 * XREFs of InetWakeReleasePort @ 0x1C01BCAE4
 * Callers:
 *     UdpCloseEndpoint @ 0x1C003E3D0 (UdpCloseEndpoint.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C00AA2A0 (TcpCloseListenerWorkQueueRoutine.c)
 *     UdpHandleSockOptSioWake @ 0x1C00B08B8 (UdpHandleSockOptSioWake.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C00DA210 (TcpCheckAndDeplumbWakePattern.c)
 *     TcpHandleSockOptSioWakeListener @ 0x1C0140690 (TcpHandleSockOptSioWakeListener.c)
 *     TcpHandleSockOptSioWakeEndpoint @ 0x1C0144D80 (TcpHandleSockOptSioWakeEndpoint.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C014D950 (UdpCheckAndDeplumbWakePattern.c)
 *     InetHandleSockOptSioWakeIf @ 0x1C01BC950 (InetHandleSockOptSioWakeIf.c)
 * Callees:
 *     InetWakeReleasePortAf @ 0x1C01BCB48 (InetWakeReleasePortAf.c)
 */

__int64 __fastcall InetWakeReleasePort(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned __int16 v8; // bp
  __int64 result; // rax

  v8 = a1;
  result = InetWakeReleasePortAf(a1, a2, a4, a5);
  if ( (int)result >= 0 && a3 != a2 )
    return InetWakeReleasePortAf(v8, a3, a4, a5);
  return result;
}
