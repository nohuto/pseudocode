/*
 * XREFs of TcpStartConfigModule @ 0x1C00FA840
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00F02D8 (WPP_SF_d.c)
 *     InetStartNsiProvider @ 0x1C00F5198 (InetStartNsiProvider.c)
 *     InetStopNsiProvider @ 0x1C00F5294 (InetStopNsiProvider.c)
 *     TcpPortPropertyInitialize @ 0x1C00F9A38 (TcpPortPropertyInitialize.c)
 *     TcpPortPropertyResetAllObjects @ 0x1C00F9B3C (TcpPortPropertyResetAllObjects.c)
 *     TcpQueryGlobalObjectSecurity @ 0x1C00F9EBC (TcpQueryGlobalObjectSecurity.c)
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
LABEL_13:
    if ( qword_1C020BCD0 )
    {
      ExFreePoolWithTag(&qword_1C020BCD0, 0x4E706354u);
      qword_1C020BCD0 = 0LL;
      off_1C0201518 = &TcpipDefaultSdData;
    }
    if ( v0 )
      TcpPortPropertyResetAllObjects();
    return (unsigned int)started;
  }
  v0 = 1;
  if ( (int)TcpQueryGlobalObjectSecurity() >= 0 )
    off_1C0201518 = (_UNKNOWN *)qword_1C020BCD0;
  started = InetStartNsiProvider((__int64)&TcpInetTransport, (__int64)&TcpNsiInterfaceDispatch);
  if ( started >= 0 )
  {
    TcpStartedModules |= 0x10uLL;
    v1 = 1;
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41)
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_ae93752b34bc3643ff0342646a478a8d_Traceguids,
      started);
  }
  if ( started < 0 )
  {
    if ( v1 )
      InetStopNsiProvider((__int64)&TcpInetTransport);
    goto LABEL_13;
  }
  return (unsigned int)started;
}
