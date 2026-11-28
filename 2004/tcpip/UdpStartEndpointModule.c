/*
 * XREFs of UdpStartEndpointModule @ 0x1C011CC20
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00F10C0 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C00F1118 (InetReleaseFsbPool.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FA994 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0zq_EtwWriteTransfer @ 0x1C011B5AC (McTemplateK0zq_EtwWriteTransfer.c)
 */

__int64 UdpStartEndpointModule()
{
  __int64 v0; // r8
  unsigned int v1; // ebx
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8

  UdpEndpointWorkQueueContextPool = InetAcquireFsbPool(96LL, 0x57456455u);
  if ( UdpEndpointWorkQueueContextPool )
  {
    v2 = NetioInitializeWorkQueue(
           &UdpCreateEndpointWorkQueue,
           UdpCreateEndpointWorkQueueRoutine,
           TcpipDriverObject,
           0LL);
    v1 = v2;
    if ( v2 >= 0 )
    {
      v5 = NetioInitializeWorkQueue(&UdpBindEndpointWorkQueue, UdpBindEndpointWorkQueueRoutine, TcpipDriverObject, 0LL);
      v1 = v5;
      if ( v5 >= 0 )
      {
        v8 = NetioInitializeWorkQueue(
               &UdpCloseEndpointWorkQueue,
               UdpCloseEndpointWorkQueueRoutine,
               TcpipDriverObject,
               0LL);
        v1 = v8;
        if ( v8 >= 0 )
        {
          v11 = NetioInitializeWorkQueue(
                  &UdpCleanupEndpointWorkQueue,
                  UdpCleanupEndpointWorkQueueRoutine,
                  TcpipDriverObject,
                  0LL);
          v1 = v11;
          if ( v11 >= 0 )
          {
            v14 = NetioInitializeWorkQueue(
                    &UdpQuerySecurityEndpointWorkQueue,
                    UdpQuerySecurityEndpointWorkQueueRoutine,
                    TcpipDriverObject,
                    0LL);
            v1 = v14;
            if ( v14 >= 0 )
            {
              v17 = NetioInitializeWorkQueue(
                      &UdpSetSecurityEndpointWorkQueue,
                      UdpSetSecurityEndpointWorkQueueRoutine,
                      TcpipDriverObject,
                      0LL);
              v1 = v17;
              if ( v17 >= 0 )
              {
                v20 = NetioInitializeWorkQueue(
                        &UdpPortReservationWorkQueue,
                        UdpPortReservationWorkQueueRoutine,
                        TcpipDriverObject,
                        0LL);
                v1 = v20;
                if ( v20 >= 0 )
                {
                  v23 = NetioInitializeWorkQueue(
                          &UdpNotificationChannelEndpointWorkQueue,
                          UdpNotificationChannelEndpointWorkQueueRoutine,
                          TcpipDriverObject,
                          0LL);
                  v1 = v23;
                  if ( v23 >= 0 )
                  {
                    UdpStartedModules |= 0x40uLL;
                    return 0LL;
                  }
                  if ( dword_1C01FECA4 == 1 && (byte_1C0206D4A & 2) != 0 )
                    McTemplateK0zq_EtwWriteTransfer(
                      MICROSOFT_TCPIP_PROVIDER_Context,
                      v24,
                      v25,
                      L"notification channel work-queue",
                      v23);
                  NetioShutdownWorkQueue(&UdpPortReservationWorkQueue);
                }
                else if ( dword_1C01FECA4 == 1 && (byte_1C0206D4A & 2) != 0 )
                {
                  McTemplateK0zq_EtwWriteTransfer(
                    MICROSOFT_TCPIP_PROVIDER_Context,
                    v21,
                    v22,
                    L"port-reservation work-queue",
                    v20);
                }
                NetioShutdownWorkQueue(&UdpSetSecurityEndpointWorkQueue);
              }
              else if ( dword_1C01FECA4 == 1 && (byte_1C0206D4A & 2) != 0 )
              {
                McTemplateK0zq_EtwWriteTransfer(
                  MICROSOFT_TCPIP_PROVIDER_Context,
                  v18,
                  v19,
                  L"endpoint-security work-queue",
                  v17);
              }
              NetioShutdownWorkQueue(&UdpQuerySecurityEndpointWorkQueue);
            }
            else if ( dword_1C01FECA4 == 1 && (byte_1C0206D4A & 2) != 0 )
            {
              McTemplateK0zq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                v15,
                v16,
                L"endpoint-query-security work-queue",
                v14);
            }
            NetioShutdownWorkQueue(&UdpCleanupEndpointWorkQueue);
          }
          else if ( dword_1C01FECA4 == 1 && (byte_1C0206D4A & 2) != 0 )
          {
            McTemplateK0zq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              v12,
              v13,
              L"endpoint-cleanup work-queue",
              v11);
          }
          NetioShutdownWorkQueue(&UdpCloseEndpointWorkQueue);
        }
        else if ( dword_1C01FECA4 == 1 && (byte_1C0206D4A & 2) != 0 )
        {
          McTemplateK0zq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v9, v10, L"endpoint-close work-queue", v8);
        }
        NetioShutdownWorkQueue(&UdpBindEndpointWorkQueue);
      }
      else if ( dword_1C01FECA4 == 1 && (byte_1C0206D4A & 2) != 0 )
      {
        McTemplateK0zq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v6, v7, L"endpoint-binding work-queue", v5);
      }
      NetioShutdownWorkQueue(&UdpCreateEndpointWorkQueue);
    }
    else if ( dword_1C01FECA4 == 1 && (byte_1C0206D4A & 2) != 0 )
    {
      McTemplateK0zq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v3, v4, L"endpoint-creation work-queue", v2);
    }
  }
  else
  {
    if ( dword_1C01FECA4 == 1 && (byte_1C0206D43 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v0,
        L"work-queue context pool (UDP)");
    v1 = -1073741801;
  }
  if ( UdpEndpointWorkQueueContextPool )
    InetReleaseFsbPool(UdpEndpointWorkQueueContextPool);
  return v1;
}
