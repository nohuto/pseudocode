/*
 * XREFs of UdpStartEndpointModule @ 0x1C00DF720
 * Callers:
 *     <none>
 * Callees:
 *     InetAcquireFsbPool @ 0x1C00B81B8 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C0131480 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     McTemplateK0zq @ 0x1C014D714 (McTemplateK0zq.c)
 */

__int64 UdpStartEndpointModule()
{
  int v0; // eax
  unsigned int v1; // ebx
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax

  UdpEndpointWorkQueueContextPool = InetAcquireFsbPool(96LL, 0x57456455u);
  if ( UdpEndpointWorkQueueContextPool )
  {
    v0 = NetioInitializeWorkQueue(
           &UdpCreateEndpointWorkQueue,
           UdpCreateEndpointWorkQueueRoutine,
           TcpipDriverObject,
           0LL);
    v1 = v0;
    if ( v0 < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3A & 2) != 0 )
        McTemplateK0zq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, v0);
    }
    else
    {
      v2 = NetioInitializeWorkQueue(&UdpBindEndpointWorkQueue, UdpBindEndpointWorkQueueRoutine, TcpipDriverObject, 0LL);
      v1 = v2;
      if ( v2 < 0 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3A & 2) != 0 )
          McTemplateK0zq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, v2);
      }
      else
      {
        v3 = NetioInitializeWorkQueue(
               &UdpCloseEndpointWorkQueue,
               UdpCloseEndpointWorkQueueRoutine,
               TcpipDriverObject,
               0LL);
        v1 = v3;
        if ( v3 < 0 )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3A & 2) != 0 )
            McTemplateK0zq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, v3);
        }
        else
        {
          v4 = NetioInitializeWorkQueue(
                 &UdpCleanupEndpointWorkQueue,
                 UdpCleanupEndpointWorkQueueRoutine,
                 TcpipDriverObject,
                 0LL);
          v1 = v4;
          if ( v4 < 0 )
          {
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3A & 2) != 0 )
              McTemplateK0zq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, v4);
          }
          else
          {
            v5 = NetioInitializeWorkQueue(
                   &UdpQuerySecurityEndpointWorkQueue,
                   UdpQuerySecurityEndpointWorkQueueRoutine,
                   TcpipDriverObject,
                   0LL);
            v1 = v5;
            if ( v5 < 0 )
            {
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3A & 2) != 0 )
                McTemplateK0zq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, v5);
            }
            else
            {
              v6 = NetioInitializeWorkQueue(
                     &UdpSetSecurityEndpointWorkQueue,
                     UdpSetSecurityEndpointWorkQueueRoutine,
                     TcpipDriverObject,
                     0LL);
              v1 = v6;
              if ( v6 < 0 )
              {
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3A & 2) != 0 )
                  McTemplateK0zq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, v6);
              }
              else
              {
                v7 = NetioInitializeWorkQueue(
                       &UdpPortReservationWorkQueue,
                       UdpPortReservationWorkQueueRoutine,
                       TcpipDriverObject,
                       0LL);
                v1 = v7;
                if ( v7 < 0 )
                {
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3A & 2) != 0 )
                    McTemplateK0zq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, v7);
                }
                else
                {
                  v8 = NetioInitializeWorkQueue(
                         &UdpNotificationChannelEndpointWorkQueue,
                         UdpNotificationChannelEndpointWorkQueueRoutine,
                         TcpipDriverObject,
                         0LL);
                  v1 = v8;
                  if ( v8 >= 0 )
                  {
                    UdpStartedModules |= 0x40uLL;
                    return 0LL;
                  }
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3A & 2) != 0 )
                    McTemplateK0zq((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context, v8);
                  NetioShutdownWorkQueue(&UdpPortReservationWorkQueue);
                }
                NetioShutdownWorkQueue(&UdpSetSecurityEndpointWorkQueue);
              }
              NetioShutdownWorkQueue(&UdpQuerySecurityEndpointWorkQueue);
            }
            NetioShutdownWorkQueue(&UdpCleanupEndpointWorkQueue);
          }
          NetioShutdownWorkQueue(&UdpCloseEndpointWorkQueue);
        }
        NetioShutdownWorkQueue(&UdpBindEndpointWorkQueue);
      }
      NetioShutdownWorkQueue(&UdpCreateEndpointWorkQueue);
    }
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    v1 = -1073741801;
  }
  if ( UdpEndpointWorkQueueContextPool )
    InetReleaseFsbPool(UdpEndpointWorkQueueContextPool);
  return v1;
}
