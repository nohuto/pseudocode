/*
 * XREFs of InetWakeAcquirePort @ 0x1C0093478
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0018B90 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C001AF50 (UdpBindEndpointRequestInspectComplete.c)
 *     UdpHandleSockOptSioWake @ 0x1C009336C (UdpHandleSockOptSioWake.c)
 *     TcpHandleSockOptSioWakeListener @ 0x1C0141F40 (TcpHandleSockOptSioWakeListener.c)
 *     TcpHandleSockOptSioWakeEndpoint @ 0x1C0146A84 (TcpHandleSockOptSioWakeEndpoint.c)
 *     InetHandleSockOptSioWakeIf @ 0x1C01C00D0 (InetHandleSockOptSioWakeIf.c)
 * Callees:
 *     InetWakeAcquirePortAf @ 0x1C00934D8 (InetWakeAcquirePortAf.c)
 *     InetWakeReleasePortAf @ 0x1C01C02CC (InetWakeReleasePortAf.c)
 */

__int64 __fastcall InetWakeAcquirePort(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned __int16 v8; // bp
  __int64 result; // rax
  int v10; // ebx

  v8 = a1;
  result = InetWakeAcquirePortAf(a1, a2, a4, a5);
  v10 = result;
  if ( (int)result >= 0 )
  {
    if ( a3 != a2 )
    {
      v10 = InetWakeAcquirePortAf(v8, a3, a4, a5);
      if ( v10 < 0 )
        InetWakeReleasePortAf(v8, a2, a4, a5);
    }
    return (unsigned int)v10;
  }
  return result;
}
