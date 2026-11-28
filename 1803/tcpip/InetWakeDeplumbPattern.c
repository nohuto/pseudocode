/*
 * XREFs of InetWakeDeplumbPattern @ 0x1C01A7188
 * Callers:
 *     UdpCloseEndpoint @ 0x1C005F7A4 (UdpCloseEndpoint.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C008AA80 (TcpCloseListenerWorkQueueRoutine.c)
 *     UdpHandleSockOptSioWake @ 0x1C008D9A0 (UdpHandleSockOptSioWake.c)
 *     TcpHandleSockOptSioWakeListener @ 0x1C00FC578 (TcpHandleSockOptSioWakeListener.c)
 *     TcpHandleSockOptSioWakeEndpoint @ 0x1C01076A8 (TcpHandleSockOptSioWakeEndpoint.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C0111E4C (TcpCheckAndDeplumbWakePattern.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C0114CD0 (UdpCheckAndDeplumbWakePattern.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     InetSetInterfacePropertyAf @ 0x1C01A47C4 (InetSetInterfacePropertyAf.c)
 */

__int64 __fastcall InetWakeDeplumbPattern(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  _DWORD v10[56]; // [rsp+40h] [rbp-118h] BYREF

  memset(v10, 0, 0xD8uLL);
  v10[52] = a4;
  InetSetInterfacePropertyAf(a1, a3, 0, 19, 0, (__int64)v10, 0xD8u);
  if ( a2 != a1 )
  {
    memset(v10, 0, 0xD8uLL);
    v10[52] = a5;
    InetSetInterfacePropertyAf(a2, a3, 0, 19, 0, (__int64)v10, 0xD8u);
  }
  return 0LL;
}
