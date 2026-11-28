/*
 * XREFs of InetWakeReleasePort @ 0x1C01C0268
 * Callers:
 *     UdpCloseEndpoint @ 0x1C004B5C0 (UdpCloseEndpoint.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C00919E0 (TcpCheckAndDeplumbWakePattern.c)
 *     UdpHandleSockOptSioWake @ 0x1C009336C (UdpHandleSockOptSioWake.c)
 *     TcpHandleSockOptSioWakeListener @ 0x1C0141F40 (TcpHandleSockOptSioWakeListener.c)
 *     TcpHandleSockOptSioWakeEndpoint @ 0x1C0146A84 (TcpHandleSockOptSioWakeEndpoint.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C014EA58 (UdpCheckAndDeplumbWakePattern.c)
 *     InetHandleSockOptSioWakeIf @ 0x1C01C00D0 (InetHandleSockOptSioWakeIf.c)
 * Callees:
 *     InetWakeReleasePortAf @ 0x1C01C02CC (InetWakeReleasePortAf.c)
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
