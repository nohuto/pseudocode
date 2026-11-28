/*
 * XREFs of InetWakePlumbSpecifiedPortPattern @ 0x1C01A7390
 * Callers:
 *     UdpHandleSockOptSioWake @ 0x1C008D9A0 (UdpHandleSockOptSioWake.c)
 *     TcpHandleSockOptSioWakeListener @ 0x1C00FC578 (TcpHandleSockOptSioWakeListener.c)
 *     TcpHandleSockOptSioWakeEndpoint @ 0x1C01076A8 (TcpHandleSockOptSioWakeEndpoint.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     InetSetInterfacePropertyAf @ 0x1C01A47C4 (InetSetInterfacePropertyAf.c)
 */

__int64 __fastcall InetWakePlumbSpecifiedPortPattern(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        _DWORD *a6,
        _DWORD *a7)
{
  int v11; // ebx
  _DWORD v13[56]; // [rsp+50h] [rbp-B0h] BYREF

  memset(v13, 0, 0xD8uLL);
  v13[50] = 3;
  LOWORD(v13[9]) = a5;
  v13[10] = a3;
  v11 = InetSetInterfacePropertyAf(a1, a4, 0, 18, 0, (__int64)v13, 0xD8u);
  *a6 = v13[52];
  if ( v11 >= 0 && a2 != a1 )
  {
    memset(v13, 0, 0xD8uLL);
    v13[10] = a3;
    v13[50] = 3;
    LOWORD(v13[9]) = a5;
    v11 = InetSetInterfacePropertyAf(a2, a4, 0, 18, 0, (__int64)v13, 0xD8u);
    *a7 = v13[52];
    if ( v11 < 0 )
    {
      memset(v13, 0, 0xD8uLL);
      v13[52] = *a6;
      InetSetInterfacePropertyAf(a1, a4, 0, 19, 0, (__int64)v13, 0xD8u);
    }
  }
  return (unsigned int)v11;
}
