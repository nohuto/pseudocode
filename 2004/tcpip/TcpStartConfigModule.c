/*
 * XREFs of TcpStartConfigModule @ 0x1C00FA010
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00EFAC8 (WPP_SF_d.c)
 *     InetStartNsiProvider @ 0x1C00F4968 (InetStartNsiProvider.c)
 *     InetStopNsiProvider @ 0x1C00F4A64 (InetStopNsiProvider.c)
 *     TcpPortPropertyInitialize @ 0x1C00F9208 (TcpPortPropertyInitialize.c)
 *     TcpPortPropertyResetAllObjects @ 0x1C00F930C (TcpPortPropertyResetAllObjects.c)
 *     TcpQueryGlobalObjectSecurity @ 0x1C00F968C (TcpQueryGlobalObjectSecurity.c)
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
    if ( qword_1C0209C50 )
    {
      ExFreePoolWithTag(&qword_1C0209C50, 0x4E706354u);
      qword_1C0209C50 = 0LL;
      off_1C01FF478 = &TcpipDefaultSdData;
    }
    if ( v0 )
      TcpPortPropertyResetAllObjects();
    return (unsigned int)started;
  }
  v0 = 1;
  if ( (int)TcpQueryGlobalObjectSecurity() >= 0 )
    off_1C01FF478 = (_UNKNOWN *)qword_1C0209C50;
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
