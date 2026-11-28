/*
 * XREFs of TcpStartConfigModule @ 0x1C00D1280
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNsiProvider @ 0x1C00D137C (InetStartNsiProvider.c)
 *     TcpQueryGlobalObjectSecurity @ 0x1C00D1458 (TcpQueryGlobalObjectSecurity.c)
 *     TcpPortPropertyInitialize @ 0x1C00D158C (TcpPortPropertyInitialize.c)
 *     WPP_SF_d @ 0x1C0132414 (WPP_SF_d.c)
 *     TcpPortPropertyResetAllObjects @ 0x1C0134FCC (TcpPortPropertyResetAllObjects.c)
 *     InetStopNsiProvider @ 0x1C01C0078 (InetStopNsiProvider.c)
 */

__int64 TcpStartConfigModule()
{
  char v0; // di
  char v1; // si
  int started; // ebx

  v0 = 0;
  v1 = 0;
  started = TcpPortPropertyInitialize();
  if ( started < 0 )
  {
LABEL_14:
    if ( qword_1C020BD98 )
    {
      ExFreePoolWithTag(&qword_1C020BD98, 0x4E706354u);
      qword_1C020BD98 = 0LL;
      off_1C0203E58 = &TcpipDefaultSdData;
    }
    if ( v0 )
      TcpPortPropertyResetAllObjects();
    return (unsigned int)started;
  }
  v0 = 1;
  if ( (int)TcpQueryGlobalObjectSecurity() >= 0 )
    off_1C0203E58 = (_UNKNOWN *)qword_1C020BD98;
  started = InetStartNsiProvider(&TcpInetTransport, &TcpNsiInterfaceDispatch);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_e575105556743632462bb85228563341_Traceguids,
        (unsigned int)started);
    }
  }
  else
  {
    TcpStartedModules |= 0x10uLL;
    v1 = 1;
  }
  if ( started < 0 )
  {
    if ( v1 )
      InetStopNsiProvider(&TcpInetTransport);
    goto LABEL_14;
  }
  return (unsigned int)started;
}
