/*
 * XREFs of TcpStartEndpointModule @ 0x1C00A2F60
 * Callers:
 *     <none>
 * Callees:
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1C00A3130 (TcpCreateEndpointSoSecurityDescriptor.c)
 *     PplCreateLookasideList @ 0x1C00A4B1C (PplCreateLookasideList.c)
 *     InetAcquireFsbPool @ 0x1C00A54D8 (InetAcquireFsbPool.c)
 *     WPP_SF_d @ 0x1C0132414 (WPP_SF_d.c)
 *     InetReleaseFsbPool @ 0x1C01337F8 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     PplDestroyLookasideList @ 0x1C01BCEC8 (PplDestroyLookasideList.c)
 */

__int64 __fastcall TcpStartEndpointModule(__int64 a1, __int64 a2, int a3)
{
  int EndpointSoSecurityDescriptor; // ebx

  TcpEndpointPool = (PVOID)PplCreateLookasideList(0, 0, a3, 0, 0x3F0uLL, 0x45706354u, 0, 0x45706354u);
  if ( !TcpEndpointPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    goto LABEL_16;
  }
  TcpEndpointWorkQueueContextPool = InetAcquireFsbPool(96LL, 1464165204LL);
  if ( !TcpEndpointWorkQueueContextPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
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
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_be8f6d7809483bb7f7303d10412234a5_Traceguids,
        (unsigned int)EndpointSoSecurityDescriptor);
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
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          11LL,
          &WPP_be8f6d7809483bb7f7303d10412234a5_Traceguids,
          (unsigned int)EndpointSoSecurityDescriptor);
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
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12LL,
            &WPP_be8f6d7809483bb7f7303d10412234a5_Traceguids,
            (unsigned int)EndpointSoSecurityDescriptor);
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
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              13LL,
              &WPP_be8f6d7809483bb7f7303d10412234a5_Traceguids,
              (unsigned int)EndpointSoSecurityDescriptor);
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
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                14LL,
                &WPP_be8f6d7809483bb7f7303d10412234a5_Traceguids,
                (unsigned int)EndpointSoSecurityDescriptor);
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
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  15LL,
                  &WPP_be8f6d7809483bb7f7303d10412234a5_Traceguids,
                  (unsigned int)EndpointSoSecurityDescriptor);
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
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    16LL,
                    &WPP_be8f6d7809483bb7f7303d10412234a5_Traceguids,
                    (unsigned int)EndpointSoSecurityDescriptor);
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
                  WPP_SF_d(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    17LL,
                    &WPP_be8f6d7809483bb7f7303d10412234a5_Traceguids,
                    (unsigned int)EndpointSoSecurityDescriptor);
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
