/*
 * XREFs of TcpStartEndpointModule @ 0x1C00B5130
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1C00B5300 (TcpCreateEndpointSoSecurityDescriptor.c)
 *     PplCreateLookasideList @ 0x1C00B77A0 (PplCreateLookasideList.c)
 *     InetAcquireFsbPool @ 0x1C00B81B8 (InetAcquireFsbPool.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     InetReleaseFsbPool @ 0x1C0131480 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     PplDestroyLookasideList @ 0x1C01B963C (PplDestroyLookasideList.c)
 */

__int64 __fastcall TcpStartEndpointModule(__int64 a1, __int64 a2, int a3)
{
  int EndpointSoSecurityDescriptor; // ebx

  TcpEndpointPool = (PVOID)PplCreateLookasideList(0, 0, a3, 0, 0x418uLL, 0x45706354u, 0, 0x45706354u);
  if ( !TcpEndpointPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    goto LABEL_16;
  }
  TcpEndpointWorkQueueContextPool = InetAcquireFsbPool(96LL, 1464165204LL);
  if ( !TcpEndpointWorkQueueContextPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    PplDestroyLookasideList(TcpEndpointPool, 0x45706354u);
LABEL_16:
    EndpointSoSecurityDescriptor = -1073741801;
    goto LABEL_59;
  }
  EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                   &TcpCreateEndpointWorkQueue,
                                   TcpCreateEndpointWorkQueueRoutine,
                                   TcpipDriverObject,
                                   0LL);
  if ( EndpointSoSecurityDescriptor < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_980b71323d973d31d01fde2b194678e5_Traceguids);
    }
  }
  else
  {
    EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                     &TcpBindEndpointWorkQueue,
                                     TcpBindEndpointWorkQueueRoutine,
                                     TcpipDriverObject,
                                     0LL);
    if ( EndpointSoSecurityDescriptor < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_980b71323d973d31d01fde2b194678e5_Traceguids);
      }
    }
    else
    {
      EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                       &TcpCloseEndpointWorkQueue,
                                       TcpCloseEndpointWorkQueueRoutine,
                                       TcpipDriverObject,
                                       0LL);
      if ( EndpointSoSecurityDescriptor < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_980b71323d973d31d01fde2b194678e5_Traceguids);
        }
      }
      else
      {
        EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                         &TcpCleanupEndpointWorkQueue,
                                         TcpCleanupEndpointWorkQueueRoutine,
                                         TcpipDriverObject,
                                         0LL);
        if ( EndpointSoSecurityDescriptor < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41)
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_980b71323d973d31d01fde2b194678e5_Traceguids);
          }
        }
        else
        {
          EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                           &TcpQuerySecurityEndpointWorkQueue,
                                           TcpQuerySecurityEndpointWorkQueueRoutine,
                                           TcpipDriverObject,
                                           0LL);
          if ( EndpointSoSecurityDescriptor < 0 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41)
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_980b71323d973d31d01fde2b194678e5_Traceguids);
            }
          }
          else
          {
            EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                             &TcpSetSecurityEndpointWorkQueue,
                                             TcpSetSecurityEndpointWorkQueueRoutine,
                                             TcpipDriverObject,
                                             0LL);
            if ( EndpointSoSecurityDescriptor < 0 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41)
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
              {
                WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_980b71323d973d31d01fde2b194678e5_Traceguids);
              }
            }
            else
            {
              EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                               &TcpPortReservationWorkQueue,
                                               TcpPortReservationWorkQueueRoutine,
                                               TcpipDriverObject,
                                               0LL);
              if ( EndpointSoSecurityDescriptor < 0 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41)
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_980b71323d973d31d01fde2b194678e5_Traceguids);
                }
              }
              else
              {
                EndpointSoSecurityDescriptor = TcpCreateEndpointSoSecurityDescriptor();
                if ( EndpointSoSecurityDescriptor >= 0 )
                {
                  TcpStartedModules |= 2uLL;
                  return 0LL;
                }
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41)
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
                {
                  WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_980b71323d973d31d01fde2b194678e5_Traceguids);
                }
                NetioShutdownWorkQueue(&TcpPortReservationWorkQueue);
              }
              NetioShutdownWorkQueue(&TcpSetSecurityEndpointWorkQueue);
            }
            NetioShutdownWorkQueue(&TcpQuerySecurityEndpointWorkQueue);
          }
          NetioShutdownWorkQueue(&TcpCleanupEndpointWorkQueue);
        }
        NetioShutdownWorkQueue(&TcpCloseEndpointWorkQueue);
      }
      NetioShutdownWorkQueue(&TcpBindEndpointWorkQueue);
    }
    NetioShutdownWorkQueue(&TcpCreateEndpointWorkQueue);
  }
LABEL_59:
  if ( TcpEndpointWorkQueueContextPool )
    InetReleaseFsbPool();
  if ( TcpEndpointPool )
    PplDestroyLookasideList(TcpEndpointPool, 0x45706354u);
  return (unsigned int)EndpointSoSecurityDescriptor;
}
