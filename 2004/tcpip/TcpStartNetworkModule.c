/*
 * XREFs of TcpStartNetworkModule @ 0x1C0119590
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00EFAC8 (WPP_SF_d.c)
 *     InetStartNlClientTransport @ 0x1C00F4CAC (InetStartNlClientTransport.c)
 */

__int64 TcpStartNetworkModule()
{
  NTSTATUS started; // ebx
  PDEVICE_OBJECT v1; // rcx
  unsigned __int16 v2; // dx

  started = NetioInitializeWorkQueue(&TcpNlClientWorkQueue, RawNlClientAddInterface, TcpipDriverObject, 0LL);
  if ( started >= 0 )
  {
    started = InetStartNlClientTransport((char *)&TcpInetTransport, 256, (__int64)&TcpNlClientDispatch);
    if ( started < 0 )
    {
      NetioShutdownWorkQueue(&TcpNlClientWorkQueue);
      v1 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v2 = 11;
        goto LABEL_12;
      }
    }
    else
    {
      TcpStartedModules |= 0x40uLL;
    }
  }
  else
  {
    v1 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v2 = 10;
LABEL_12:
      WPP_SF_d(*((_QWORD *)v1 + 3), v2, (__int64)&WPP_231f2aa187a531c9a6641b51243ae793_Traceguids, started);
    }
  }
  return (unsigned int)started;
}
