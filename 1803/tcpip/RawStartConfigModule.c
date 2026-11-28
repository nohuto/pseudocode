/*
 * XREFs of RawStartConfigModule @ 0x1C0118CA0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     InetStartNsiProvider @ 0x1C01A7028 (InetStartNsiProvider.c)
 */

__int64 RawStartConfigModule()
{
  int started; // ebx

  started = InetStartNsiProvider(RawInetTransport, &RawNsiInterfaceDispatch);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_d5fe71dd419a33cabd5c864dcda9b16d_Traceguids,
        started);
    }
  }
  else
  {
    RawStartedModules |= 0x20uLL;
  }
  return (unsigned int)started;
}
