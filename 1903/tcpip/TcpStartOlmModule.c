/*
 * XREFs of TcpStartOlmModule @ 0x1C00D1250
 * Callers:
 *     <none>
 * Callees:
 *     OlmBindRss @ 0x1C00D1328 (OlmBindRss.c)
 *     WPP_SF_d @ 0x1C0132AA4 (WPP_SF_d.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 */

__int64 TcpStartOlmModule()
{
  int v0; // ebx

  v0 = NetioInitializeWorkQueue(&OlmWorkQueue, OlmWorkQueueRoutine, TcpipDriverObject, 0LL);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12LL,
        &WPP_8f9d6c4cdc7736795a24eebbe993182c_Traceguids,
        (unsigned int)v0);
    }
  }
  else
  {
    OlmDropRateWorkItem = IoAllocateWorkItem(TcpipDeviceObject);
    if ( OlmDropRateWorkItem )
    {
      v0 = OlmBindRss();
      if ( v0 >= 0 )
      {
        qword_1C0209EC8 = (__int64)&InterfaceList;
        InterfaceList = &InterfaceList;
        KeInitializeSpinLock(&InterfaceListLock);
        InterfaceListMutex.Owner = 0LL;
        InterfaceListMutex.Contention = 0;
        InterfaceListMutex.Count = 1;
        KeInitializeEvent(&InterfaceListMutex.Event, SynchronizationEvent, 0);
        TcpStartedModules |= 0x1000uLL;
        return 0LL;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13LL,
          &WPP_8f9d6c4cdc7736795a24eebbe993182c_Traceguids,
          (unsigned int)v0);
      }
      IoFreeWorkItem(OlmDropRateWorkItem);
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
    {
      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    }
    NetioShutdownWorkQueue(&OlmWorkQueue);
  }
  return (unsigned int)v0;
}
