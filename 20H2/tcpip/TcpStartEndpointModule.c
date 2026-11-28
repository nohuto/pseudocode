/*
 * XREFs of TcpStartEndpointModule @ 0x1C0112BB0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00F02D8 (WPP_SF_d.c)
 *     InetAcquireFsbPool @ 0x1C00F18D0 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C00F1928 (InetReleaseFsbPool.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1C0111F5C (TcpCreateEndpointSoSecurityDescriptor.c)
 *     PplCreateLookasideList @ 0x1C01B24E4 (PplCreateLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C01B26F8 (PplDestroyLookasideList.c)
 */

__int64 __fastcall TcpStartEndpointModule(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r8
  int EndpointSoSecurityDescriptor; // ebx
  __int64 v5; // r8

  TcpEndpointPool = (PVOID)PplCreateLookasideList(0, 0, a3, 0, 0x438uLL, 0x45706354u, 0, 0x45706354u);
  if ( !TcpEndpointPool )
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v3,
        L"endpoint pool (TCP)");
LABEL_5:
    EndpointSoSecurityDescriptor = -1073741801;
    goto LABEL_58;
  }
  TcpEndpointWorkQueueContextPool = InetAcquireFsbPool(96LL, 0x57456354u);
  if ( !TcpEndpointWorkQueueContextPool )
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v5,
        L"work-queue context pool (TCP)");
    PplDestroyLookasideList(TcpEndpointPool, 0x45706354u);
    goto LABEL_5;
  }
  EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                   &TcpCreateEndpointWorkQueue,
                                   TcpCreateEndpointWorkQueueRoutine,
                                   TcpipDriverObject,
                                   0LL);
  if ( EndpointSoSecurityDescriptor >= 0 )
  {
    EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                     &TcpBindEndpointWorkQueue,
                                     TcpBindEndpointWorkQueueRoutine,
                                     TcpipDriverObject,
                                     0LL);
    if ( EndpointSoSecurityDescriptor >= 0 )
    {
      EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                       &TcpCloseEndpointWorkQueue,
                                       TcpCloseEndpointWorkQueueRoutine,
                                       TcpipDriverObject,
                                       0LL);
      if ( EndpointSoSecurityDescriptor >= 0 )
      {
        EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                         &TcpCleanupEndpointWorkQueue,
                                         TcpCleanupEndpointWorkQueueRoutine,
                                         TcpipDriverObject,
                                         0LL);
        if ( EndpointSoSecurityDescriptor >= 0 )
        {
          EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                           &TcpQuerySecurityEndpointWorkQueue,
                                           TcpQuerySecurityEndpointWorkQueueRoutine,
                                           TcpipDriverObject,
                                           0LL);
          if ( EndpointSoSecurityDescriptor >= 0 )
          {
            EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                             &TcpSetSecurityEndpointWorkQueue,
                                             TcpSetSecurityEndpointWorkQueueRoutine,
                                             TcpipDriverObject,
                                             0LL);
            if ( EndpointSoSecurityDescriptor >= 0 )
            {
              EndpointSoSecurityDescriptor = NetioInitializeWorkQueue(
                                               &TcpPortReservationWorkQueue,
                                               TcpPortReservationWorkQueueRoutine,
                                               TcpipDriverObject,
                                               0LL);
              if ( EndpointSoSecurityDescriptor >= 0 )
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
                    0x11u,
                    (__int64)&WPP_295ee51c67663030314981a2037a2382_Traceguids,
                    EndpointSoSecurityDescriptor);
                }
                NetioShutdownWorkQueue(&TcpPortReservationWorkQueue);
              }
              else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                     && *((_BYTE *)WPP_GLOBAL_Control + 41)
                     && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
              {
                WPP_SF_d(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x10u,
                  (__int64)&WPP_295ee51c67663030314981a2037a2382_Traceguids,
                  EndpointSoSecurityDescriptor);
              }
              NetioShutdownWorkQueue(&TcpSetSecurityEndpointWorkQueue);
            }
            else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                   && *((_BYTE *)WPP_GLOBAL_Control + 41)
                   && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xFu,
                (__int64)&WPP_295ee51c67663030314981a2037a2382_Traceguids,
                EndpointSoSecurityDescriptor);
            }
            NetioShutdownWorkQueue(&TcpQuerySecurityEndpointWorkQueue);
          }
          else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && *((_BYTE *)WPP_GLOBAL_Control + 41)
                 && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xEu,
              (__int64)&WPP_295ee51c67663030314981a2037a2382_Traceguids,
              EndpointSoSecurityDescriptor);
          }
          NetioShutdownWorkQueue(&TcpCleanupEndpointWorkQueue);
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && *((_BYTE *)WPP_GLOBAL_Control + 41)
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_295ee51c67663030314981a2037a2382_Traceguids,
            EndpointSoSecurityDescriptor);
        }
        NetioShutdownWorkQueue(&TcpCloseEndpointWorkQueue);
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41)
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_295ee51c67663030314981a2037a2382_Traceguids,
          EndpointSoSecurityDescriptor);
      }
      NetioShutdownWorkQueue(&TcpBindEndpointWorkQueue);
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41)
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xBu,
        (__int64)&WPP_295ee51c67663030314981a2037a2382_Traceguids,
        EndpointSoSecurityDescriptor);
    }
    NetioShutdownWorkQueue(&TcpCreateEndpointWorkQueue);
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41)
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_295ee51c67663030314981a2037a2382_Traceguids,
      EndpointSoSecurityDescriptor);
  }
LABEL_58:
  if ( TcpEndpointWorkQueueContextPool )
    InetReleaseFsbPool(TcpEndpointWorkQueueContextPool);
  if ( TcpEndpointPool )
    PplDestroyLookasideList(TcpEndpointPool, 0x45706354u);
  return (unsigned int)EndpointSoSecurityDescriptor;
}
