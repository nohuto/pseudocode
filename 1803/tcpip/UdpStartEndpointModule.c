/*
 * XREFs of UdpStartEndpointModule @ 0x1C0115DA0
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00EA7A0 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C00EA7F0 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     McTemplateK0zq @ 0x1C011480C (McTemplateK0zq.c)
 */

__int64 UdpStartEndpointModule()
{
  __int64 v0; // r8
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // r8
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r8

  UdpEndpointWorkQueueContextPool = InetAcquireFsbPool(96LL, 0x57456455u);
  if ( UdpEndpointWorkQueueContextPool )
  {
    v2 = NetioInitializeWorkQueue(
           &UdpCreateEndpointWorkQueue,
           UdpCreateEndpointWorkQueueRoutine,
           TcpipDriverObject,
           0LL);
    v5 = v2;
    if ( v2 >= 0 )
    {
      v6 = NetioInitializeWorkQueue(&UdpBindEndpointWorkQueue, UdpBindEndpointWorkQueueRoutine, TcpipDriverObject, 0LL);
      v5 = v6;
      if ( v6 >= 0 )
      {
        v9 = NetioInitializeWorkQueue(
               &UdpCleanupEndpointWorkQueue,
               UdpCleanupEndpointWorkQueueRoutine,
               TcpipDriverObject,
               0LL);
        v5 = v9;
        if ( v9 >= 0 )
        {
          v12 = NetioInitializeWorkQueue(
                  &UdpQuerySecurityEndpointWorkQueue,
                  UdpQuerySecurityEndpointWorkQueueRoutine,
                  TcpipDriverObject,
                  0LL);
          v5 = v12;
          if ( v12 >= 0 )
          {
            v15 = NetioInitializeWorkQueue(
                    &UdpSetSecurityEndpointWorkQueue,
                    UdpSetSecurityEndpointWorkQueueRoutine,
                    TcpipDriverObject,
                    0LL);
            v5 = v15;
            if ( v15 >= 0 )
            {
              v18 = NetioInitializeWorkQueue(
                      &UdpPortReservationWorkQueue,
                      UdpPortReservationWorkQueueRoutine,
                      TcpipDriverObject,
                      0LL);
              v5 = v18;
              if ( v18 >= 0 )
              {
                v21 = NetioInitializeWorkQueue(
                        &UdpNotificationChannelEndpointWorkQueue,
                        UdpNotificationChannelEndpointWorkQueueRoutine,
                        TcpipDriverObject,
                        0LL);
                v5 = v21;
                if ( v21 >= 0 )
                {
                  UdpStartedModules |= 0x40uLL;
                  return 0LL;
                }
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x40000) != 0 )
                  McTemplateK0zq(&MICROSOFT_TCPIP_PROVIDER_Context, v22, v23, L"notification channel work-queue", v21);
                NetioShutdownWorkQueue(&UdpPortReservationWorkQueue);
              }
              else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x40000) != 0 )
              {
                McTemplateK0zq(&MICROSOFT_TCPIP_PROVIDER_Context, v19, v20, L"port-reservation work-queue", v18);
              }
              NetioShutdownWorkQueue(&UdpSetSecurityEndpointWorkQueue);
            }
            else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x40000) != 0 )
            {
              McTemplateK0zq(&MICROSOFT_TCPIP_PROVIDER_Context, v16, v17, L"endpoint-security work-queue", v15);
            }
            NetioShutdownWorkQueue(&UdpQuerySecurityEndpointWorkQueue);
          }
          else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x40000) != 0 )
          {
            McTemplateK0zq(&MICROSOFT_TCPIP_PROVIDER_Context, v13, v14, L"endpoint-query-security work-queue", v12);
          }
          NetioShutdownWorkQueue(&UdpCleanupEndpointWorkQueue);
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x40000) != 0 )
        {
          McTemplateK0zq(&MICROSOFT_TCPIP_PROVIDER_Context, v10, v11, L"endpoint-cleanup work-queue", v9);
        }
        NetioShutdownWorkQueue(&UdpBindEndpointWorkQueue);
      }
      else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x40000) != 0 )
      {
        McTemplateK0zq(&MICROSOFT_TCPIP_PROVIDER_Context, v7, v8, L"endpoint-binding work-queue", v6);
      }
      NetioShutdownWorkQueue(&UdpCreateEndpointWorkQueue);
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x40000) != 0 )
    {
      McTemplateK0zq(&MICROSOFT_TCPIP_PROVIDER_Context, v3, v4, L"endpoint-creation work-queue", v2);
    }
    InetReleaseFsbPool(UdpEndpointWorkQueueContextPool);
    return v5;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v0, L"work-queue context pool (UDP)");
  return 3221225495LL;
}
