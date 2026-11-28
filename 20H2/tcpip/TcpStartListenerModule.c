/*
 * XREFs of TcpStartListenerModule @ 0x1C010C110
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00F02D8 (WPP_SF_d.c)
 *     InetAcquireFsbPool @ 0x1C00F18D0 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C00F1928 (InetReleaseFsbPool.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 TcpStartListenerModule()
{
  __int64 v0; // r8
  int v1; // ebx

  TcpListenerWorkQueueContextPool = InetAcquireFsbPool(40LL, 0x574C6354u);
  if ( TcpListenerWorkQueueContextPool )
  {
    v1 = NetioInitializeWorkQueue(
           &TcpCreateListenerWorkQueue,
           TcpCreateListenerWorkQueueRoutine,
           TcpipDriverObject,
           0LL);
    if ( v1 >= 0 )
    {
      v1 = NetioInitializeWorkQueue(
             &TcpCleanupListenerWorkQueue,
             TcpCleanupListenerWorkQueueRoutine,
             TcpipDriverObject,
             0LL);
      if ( v1 >= 0 )
      {
        v1 = NetioInitializeWorkQueue(
               &TcpQuerySecurityListenerWorkQueue,
               TcpQuerySecurityListenerWorkQueueRoutine,
               TcpipDriverObject,
               0LL);
        if ( v1 >= 0 )
        {
          v1 = NetioInitializeWorkQueue(
                 &TcpUnbindListenerWorkQueue,
                 TcpUnbindListenerWorkQueueRoutine,
                 TcpipDriverObject,
                 0LL);
          if ( v1 >= 0 )
          {
            v1 = NetioInitializeWorkQueue(
                   &TcpCloseListenerWorkQueue,
                   TcpCloseListenerWorkQueueRoutine,
                   TcpipDriverObject,
                   0LL);
            if ( v1 >= 0 )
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
                (__int64)&WPP_92ddc3e8d3e13af06ba9d2976ffdcae3_Traceguids,
                v1);
            }
            NetioShutdownWorkQueue(&TcpUnbindListenerWorkQueue);
          }
          else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && *((_BYTE *)WPP_GLOBAL_Control + 41)
                 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xDu,
              (__int64)&WPP_92ddc3e8d3e13af06ba9d2976ffdcae3_Traceguids,
              v1);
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
            (__int64)&WPP_92ddc3e8d3e13af06ba9d2976ffdcae3_Traceguids,
            v1);
        }
        NetioShutdownWorkQueue(&TcpCleanupListenerWorkQueue);
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41)
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_92ddc3e8d3e13af06ba9d2976ffdcae3_Traceguids,
          v1);
      }
      NetioShutdownWorkQueue(&TcpCreateListenerWorkQueue);
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41)
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_92ddc3e8d3e13af06ba9d2976ffdcae3_Traceguids, v1);
    }
  }
  else
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"listener work-queue pool (TCP)");
    v1 = -1073741801;
  }
  if ( TcpListenerWorkQueueContextPool )
    InetReleaseFsbPool(TcpListenerWorkQueueContextPool);
  return (unsigned int)v1;
}
