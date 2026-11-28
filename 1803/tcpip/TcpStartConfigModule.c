/*
 * XREFs of TcpStartConfigModule @ 0x1C00ED680
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     TcpPortPropertyInitialize @ 0x1C00ECC04 (TcpPortPropertyInitialize.c)
 *     TcpPortPropertyResetAllObjects @ 0x1C00ECCF4 (TcpPortPropertyResetAllObjects.c)
 *     TcpQueryGlobalObjectSecurity @ 0x1C00ED010 (TcpQueryGlobalObjectSecurity.c)
 *     InetStartNsiProvider @ 0x1C01A7028 (InetStartNsiProvider.c)
 *     InetStopNsiProvider @ 0x1C01A7108 (InetStopNsiProvider.c)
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
    if ( qword_1C01ECC40 )
    {
      ExFreePoolWithTag(&qword_1C01ECC40, 0x4E706354u);
      qword_1C01ECC40 = 0LL;
      off_1C01E2098 = &TcpipDefaultSdData;
    }
    if ( v0 )
      TcpPortPropertyResetAllObjects();
    return (unsigned int)started;
  }
  v0 = 1;
  if ( (int)TcpQueryGlobalObjectSecurity() >= 0 )
    off_1C01E2098 = (_UNKNOWN *)qword_1C01ECC40;
  started = InetStartNsiProvider(&TcpInetTransport, &TcpNsiInterfaceDispatch);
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
      (__int64)&WPP_74086c996918354f8be0313d117491bf_Traceguids,
      started);
  }
  if ( started < 0 )
  {
    if ( v1 )
      InetStopNsiProvider(&TcpInetTransport);
    goto LABEL_13;
  }
  return (unsigned int)started;
}
