/*
 * XREFs of TcpStartListenerModule @ 0x1C00FCE70
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     InetAcquireFsbPool @ 0x1C00EA7A0 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C00EA7F0 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 */

__int64 TcpStartListenerModule()
{
  __int64 v0; // r8
  int v2; // ebx
  void *v3; // rcx

  TcpListenerWorkQueueContextPool = InetAcquireFsbPool(40LL, 0x574C6354u);
  if ( TcpListenerWorkQueueContextPool )
  {
    v2 = NetioInitializeWorkQueue(
           &TcpCreateListenerWorkQueue,
           TcpCreateListenerWorkQueueRoutine,
           TcpipDriverObject,
           0LL);
    if ( v2 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_c2ae64524cc83b20014b366fac3d9705_Traceguids,
          v2);
      }
      goto LABEL_11;
    }
    v2 = NetioInitializeWorkQueue(
           &TcpCleanupListenerWorkQueue,
           TcpCleanupListenerWorkQueueRoutine,
           TcpipDriverObject,
           0LL);
    if ( v2 >= 0 )
    {
      v2 = NetioInitializeWorkQueue(
             &TcpQuerySecurityListenerWorkQueue,
             TcpQuerySecurityListenerWorkQueueRoutine,
             TcpipDriverObject,
             0LL);
      if ( v2 >= 0 )
      {
        v2 = NetioInitializeWorkQueue(
               &TcpUnbindListenerWorkQueue,
               TcpUnbindListenerWorkQueueRoutine,
               TcpipDriverObject,
               0LL);
        if ( v2 >= 0 )
        {
          v2 = NetioInitializeWorkQueue(
                 &TcpCloseListenerWorkQueue,
                 TcpCloseListenerWorkQueueRoutine,
                 TcpipDriverObject,
                 0LL);
          if ( v2 >= 0 )
          {
            TcpStartedModules |= 0x40000uLL;
            return 0LL;
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41)
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xEu,
              (__int64)&WPP_c2ae64524cc83b20014b366fac3d9705_Traceguids,
              v2);
          }
          NetioShutdownWorkQueue(&TcpQuerySecurityListenerWorkQueue);
          NetioShutdownWorkQueue(&TcpCleanupListenerWorkQueue);
          NetioShutdownWorkQueue(&TcpCreateListenerWorkQueue);
          v3 = &TcpUnbindListenerWorkQueue;
          goto LABEL_18;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_c2ae64524cc83b20014b366fac3d9705_Traceguids,
            v2);
        }
        NetioShutdownWorkQueue(&TcpQuerySecurityListenerWorkQueue);
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41)
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_c2ae64524cc83b20014b366fac3d9705_Traceguids,
          v2);
      }
      NetioShutdownWorkQueue(&TcpCleanupListenerWorkQueue);
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41)
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_c2ae64524cc83b20014b366fac3d9705_Traceguids, v2);
    }
    v3 = &TcpCreateListenerWorkQueue;
LABEL_18:
    NetioShutdownWorkQueue(v3);
LABEL_11:
    InetReleaseFsbPool(TcpListenerWorkQueueContextPool);
    return (unsigned int)v2;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v0, L"listener work-queue pool (TCP)");
  return 3221225495LL;
}
