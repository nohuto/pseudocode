/*
 * XREFs of TcpStartEndpointModule @ 0x1C0107F50
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     InetAcquireFsbPool @ 0x1C00EA7A0 (InetAcquireFsbPool.c)
 *     InetReleaseFsbPool @ 0x1C00EA7F0 (InetReleaseFsbPool.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     TcpCreateEndpointSoSecurityDescriptor @ 0x1C0107400 (TcpCreateEndpointSoSecurityDescriptor.c)
 *     PplCreateLookasideList @ 0x1C01A2980 (PplCreateLookasideList.c)
 *     PplDestroyLookasideList @ 0x1C01A2B70 (PplDestroyLookasideList.c)
 */

__int64 __fastcall TcpStartEndpointModule(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r8
  __int64 result; // rax
  __int64 v5; // r8
  int v6; // ebx

  TcpEndpointPool = (PVOID)PplCreateLookasideList(0, 0, a3, 0, 0x348uLL, 0x45706354u, 0, 0x45706354u);
  if ( !TcpEndpointPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, L"endpoint pool (TCP)");
    return 3221225495LL;
  }
  TcpEndpointWorkQueueContextPool = InetAcquireFsbPool(96LL, 0x57456354u);
  if ( !TcpEndpointWorkQueueContextPool )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v5, L"work-queue context pool (TCP)");
    v6 = -1073741801;
    goto LABEL_47;
  }
  v6 = NetioInitializeWorkQueue(&TcpCreateEndpointWorkQueue, TcpCreateEndpointWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_9773990da4d536a61a1c7f91d56f72c7_Traceguids, v6);
    }
    goto LABEL_46;
  }
  v6 = NetioInitializeWorkQueue(&TcpBindEndpointWorkQueue, TcpBindEndpointWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_9773990da4d536a61a1c7f91d56f72c7_Traceguids, v6);
    }
    goto LABEL_45;
  }
  v6 = NetioInitializeWorkQueue(
         &TcpCleanupEndpointWorkQueue,
         TcpCleanupEndpointWorkQueueRoutine,
         TcpipDriverObject,
         0LL);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_9773990da4d536a61a1c7f91d56f72c7_Traceguids, v6);
    }
    goto LABEL_44;
  }
  v6 = NetioInitializeWorkQueue(
         &TcpQuerySecurityEndpointWorkQueue,
         TcpQuerySecurityEndpointWorkQueueRoutine,
         TcpipDriverObject,
         0LL);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_9773990da4d536a61a1c7f91d56f72c7_Traceguids, v6);
    }
    goto LABEL_43;
  }
  v6 = NetioInitializeWorkQueue(
         &TcpSetSecurityEndpointWorkQueue,
         TcpSetSecurityEndpointWorkQueueRoutine,
         TcpipDriverObject,
         0LL);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_9773990da4d536a61a1c7f91d56f72c7_Traceguids, v6);
    }
LABEL_42:
    NetioShutdownWorkQueue(&TcpQuerySecurityEndpointWorkQueue);
LABEL_43:
    NetioShutdownWorkQueue(&TcpCleanupEndpointWorkQueue);
LABEL_44:
    NetioShutdownWorkQueue(&TcpBindEndpointWorkQueue);
LABEL_45:
    NetioShutdownWorkQueue(&TcpCreateEndpointWorkQueue);
LABEL_46:
    InetReleaseFsbPool(TcpEndpointWorkQueueContextPool);
LABEL_47:
    PplDestroyLookasideList(TcpEndpointPool, 0x45706354u);
    return (unsigned int)v6;
  }
  v6 = NetioInitializeWorkQueue(
         &TcpPortReservationWorkQueue,
         TcpPortReservationWorkQueueRoutine,
         TcpipDriverObject,
         0LL);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_9773990da4d536a61a1c7f91d56f72c7_Traceguids, v6);
    }
    NetioShutdownWorkQueue(&TcpSetSecurityEndpointWorkQueue);
    goto LABEL_42;
  }
  result = TcpCreateEndpointSoSecurityDescriptor();
  if ( (int)result >= 0 )
  {
    TcpStartedModules |= 2uLL;
    return 0LL;
  }
  return result;
}
