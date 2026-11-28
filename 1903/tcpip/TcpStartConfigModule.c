/*
 * XREFs of TcpStartConfigModule @ 0x1C00CE930
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNsiProvider @ 0x1C00CEA2C (InetStartNsiProvider.c)
 *     TcpQueryGlobalObjectSecurity @ 0x1C00CEB08 (TcpQueryGlobalObjectSecurity.c)
 *     TcpPortPropertyInitialize @ 0x1C00CEC3C (TcpPortPropertyInitialize.c)
 *     WPP_SF_d @ 0x1C0132AA4 (WPP_SF_d.c)
 *     TcpPortPropertyResetAllObjects @ 0x1C013565C (TcpPortPropertyResetAllObjects.c)
 *     InetStopNsiProvider @ 0x1C01C05B8 (InetStopNsiProvider.c)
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
    if ( qword_1C020BD58 )
    {
      ExFreePoolWithTag(&qword_1C020BD58, 0x4E706354u);
      qword_1C020BD58 = 0LL;
      off_1C0203E58 = &TcpipDefaultSdData;
    }
    if ( v0 )
      TcpPortPropertyResetAllObjects();
    return (unsigned int)started;
  }
  v0 = 1;
  if ( (int)TcpQueryGlobalObjectSecurity() >= 0 )
    off_1C0203E58 = (_UNKNOWN *)qword_1C020BD58;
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
