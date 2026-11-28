/*
 * XREFs of RawStartConfigModule @ 0x1C00CE9F0
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNsiProvider @ 0x1C00CEA2C (InetStartNsiProvider.c)
 *     WPP_SF_d @ 0x1C0132AA4 (WPP_SF_d.c)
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
        10LL,
        &WPP_d5fe71dd419a33cabd5c864dcda9b16d_Traceguids,
        (unsigned int)started);
    }
  }
  else
  {
    RawStartedModules |= 0x20uLL;
  }
  return (unsigned int)started;
}
