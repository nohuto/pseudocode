/*
 * XREFs of TcpStartListenerModule @ 0x1C00E0B70
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00B81B8 (InetAcquireFsbPool.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     InetReleaseFsbPool @ 0x1C0131480 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 */

__int64 TcpStartListenerModule()
{
  int v0; // ebx

  TcpListenerWorkQueueContextPool = InetAcquireFsbPool(40LL, 0x574C6354u);
  if ( TcpListenerWorkQueueContextPool )
  {
    v0 = NetioInitializeWorkQueue(
           &TcpCreateListenerWorkQueue,
           TcpCreateListenerWorkQueueRoutine,
           TcpipDriverObject,
           0LL);
    if ( v0 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_ad14ccf177343593b922a1a6b08d3910_Traceguids);
      }
    }
    else
    {
      v0 = NetioInitializeWorkQueue(
             &TcpCleanupListenerWorkQueue,
             TcpCleanupListenerWorkQueueRoutine,
             TcpipDriverObject,
             0LL);
      if ( v0 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_ad14ccf177343593b922a1a6b08d3910_Traceguids);
        }
      }
      else
      {
        v0 = NetioInitializeWorkQueue(
               &TcpQuerySecurityListenerWorkQueue,
               TcpQuerySecurityListenerWorkQueueRoutine,
               TcpipDriverObject,
               0LL);
        if ( v0 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41)
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_ad14ccf177343593b922a1a6b08d3910_Traceguids);
          }
        }
        else
        {
          v0 = NetioInitializeWorkQueue(
                 &TcpUnbindListenerWorkQueue,
                 TcpUnbindListenerWorkQueueRoutine,
                 TcpipDriverObject,
                 0LL);
          if ( v0 < 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41)
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_ad14ccf177343593b922a1a6b08d3910_Traceguids);
            }
          }
          else
          {
            v0 = NetioInitializeWorkQueue(
                   &TcpCloseListenerWorkQueue,
                   TcpCloseListenerWorkQueueRoutine,
                   TcpipDriverObject,
                   0LL);
            if ( v0 >= 0 )
            {
              TcpStartedModules |= 0x40000uLL;
              return 0LL;
            }
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41)
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_ad14ccf177343593b922a1a6b08d3910_Traceguids);
            }
            NetioShutdownWorkQueue(&TcpUnbindListenerWorkQueue);
          }
          NetioShutdownWorkQueue(&TcpQuerySecurityListenerWorkQueue);
        }
        NetioShutdownWorkQueue(&TcpCleanupListenerWorkQueue);
      }
      NetioShutdownWorkQueue(&TcpCreateListenerWorkQueue);
    }
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    v0 = -1073741801;
  }
  if ( TcpListenerWorkQueueContextPool )
    InetReleaseFsbPool(TcpListenerWorkQueueContextPool);
  return (unsigned int)v0;
}
