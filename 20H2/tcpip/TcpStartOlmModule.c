/*
 * XREFs of TcpStartOlmModule @ 0x1C00FD3D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00F02D8 (WPP_SF_d.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     OlmBindRss @ 0x1C00FB4B4 (OlmBindRss.c)
 */

__int64 TcpStartOlmModule()
{
  NTSTATUS v0; // ebx
  __int64 v2; // r8

  v0 = NetioInitializeWorkQueue(&OlmWorkQueue, OlmWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_da926f9574f43339104b124aa96fb706_Traceguids, v0);
    }
    return (unsigned int)v0;
  }
  OlmDropRateWorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)TcpipDeviceObject);
  if ( !OlmDropRateWorkItem )
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v2,
        L"drop-rate tracking work-item (TCP)");
LABEL_11:
    NetioShutdownWorkQueue(&OlmWorkQueue);
    return (unsigned int)v0;
  }
  v0 = OlmBindRss();
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xDu, (__int64)&WPP_da926f9574f43339104b124aa96fb706_Traceguids, v0);
    }
    IoFreeWorkItem(OlmDropRateWorkItem);
    goto LABEL_11;
  }
  qword_1C0208A98 = (__int64)&InterfaceList;
  InterfaceList = &InterfaceList;
  KeInitializeSpinLock(&InterfaceListLock);
  InterfaceListMutex.Owner = 0LL;
  InterfaceListMutex.Contention = 0;
  InterfaceListMutex.Count = 1;
  KeInitializeEvent(&InterfaceListMutex.Event, SynchronizationEvent, 0);
  TcpStartedModules |= 0x1000uLL;
  return 0LL;
}
