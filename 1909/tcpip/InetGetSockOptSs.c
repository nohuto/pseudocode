/*
 * XREFs of InetGetSockOptSs @ 0x1C01C06B8
 * Callers:
 *     TcpGetSockOptEndpoint @ 0x1C00165A0 (TcpGetSockOptEndpoint.c)
 *     UdpGetSockOptEndpoint @ 0x1C0065720 (UdpGetSockOptEndpoint.c)
 *     TcpGetSockOptListener @ 0x1C0141DB0 (TcpGetSockOptListener.c)
 *     RawGetSockOptEndpoint @ 0x1C0150D50 (RawGetSockOptEndpoint.c)
 * Callees:
 *     InetQuerySessionInformationAf @ 0x1C00671D8 (InetQuerySessionInformationAf.c)
 *     InetFindAndReferenceAf @ 0x1C008ECDC (InetFindAndReferenceAf.c)
 */

__int64 __fastcall InetGetSockOptSs(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        char a5,
        int a6,
        int a7,
        __int64 a8,
        __int64 a9,
        _QWORD *a10)
{
  __int64 *v11; // rbx

  v11 = a1;
  if ( !a4 || a5 )
  {
    if ( a6 )
    {
      if ( a5 )
        return 3221225488LL;
    }
    else
    {
      a2 = a1[3];
      if ( !a2 )
      {
        a2 = InetFindAndReferenceAf(a3, 2u);
        v11[3] = a2;
      }
      v11 += 2;
    }
  }
  if ( a2 )
    return InetQuerySessionInformationAf(a2, *v11, 0LL, a6, a7, a8, a9, a10);
  return 3221225488LL;
}
