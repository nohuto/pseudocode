/*
 * XREFs of InetWakeReleasePort @ 0x1C01BA1C8
 * Callers:
 *     UdpCloseEndpoint @ 0x1C0047FE8 (UdpCloseEndpoint.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C00929A4 (TcpCheckAndDeplumbWakePattern.c)
 *     TcpHandleSockOptSioWakeListener @ 0x1C010A9A8 (TcpHandleSockOptSioWakeListener.c)
 *     TcpHandleSockOptSioWakeEndpoint @ 0x1C0111A34 (TcpHandleSockOptSioWakeEndpoint.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C011B7FC (UdpCheckAndDeplumbWakePattern.c)
 *     UdpHandleSockOptSioWake @ 0x1C011C08C (UdpHandleSockOptSioWake.c)
 *     InetHandleSockOptSioWakeIf @ 0x1C01B9B24 (InetHandleSockOptSioWakeIf.c)
 * Callees:
 *     InetWakeReleasePortAf @ 0x1C01BA230 (InetWakeReleasePortAf.c)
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
