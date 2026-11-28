/*
 * XREFs of InetGetSockOptSs @ 0x1C01A7AD4
 * Callers:
 *     TcpGetSockOptEndpoint @ 0x1C00788A4 (TcpGetSockOptEndpoint.c)
 *     UdpGetSockOptEndpoint @ 0x1C0078B10 (UdpGetSockOptEndpoint.c)
 *     TcpGetSockOptListener @ 0x1C00FC3EC (TcpGetSockOptListener.c)
 *     RawGetSockOptEndpoint @ 0x1C0117538 (RawGetSockOptEndpoint.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C006C60C (InetFindAndReferenceAf.c)
 *     InetQuerySessionInformationAf @ 0x1C01A441C (InetQuerySessionInformationAf.c)
 */

__int64 __fastcall InetGetSockOptSs(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        char a5,
        unsigned int a6,
        unsigned int a7,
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
