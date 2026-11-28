/*
 * XREFs of DriverEntry @ 0x1C0238078
 * Callers:
 *     GsDriverEntry @ 0x1C0238010 (GsDriverEntry.c)
 * Callees:
 *     InitializeMemoryUsageTracking @ 0x1C00E81F8 (InitializeMemoryUsageTracking.c)
 *     TcpipPowerStartup @ 0x1C00E9078 (TcpipPowerStartup.c)
 *     WppCleanupKm @ 0x1C0208CEC (WppCleanupKm.c)
 *     WppInitKm @ 0x1C0208D60 (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1C0208DEC (WppLoadTracingSupport.c)
 *     TcpipStartTrace @ 0x1C0209138 (TcpipStartTrace.c)
 *     TcpipStopTrace @ 0x1C0209188 (TcpipStopTrace.c)
 *     TcpipPcwCleanup @ 0x1C02091C4 (TcpipPcwCleanup.c)
 *     TlCleanup @ 0x1C0209248 (TlCleanup.c)
 *     NlCleanup @ 0x1C02107C8 (NlCleanup.c)
 *     FlCleanup @ 0x1C0210ECC (FlCleanup.c)
 *     TlgRegisterAggregateProvider @ 0x1C021476C (TlgRegisterAggregateProvider.c)
 *     TcpipPcwStartup @ 0x1C02382AC (TcpipPcwStartup.c)
 *     TlStartup @ 0x1C0238454 (TlStartup.c)
 *     NlStartup @ 0x1C0238D00 (NlStartup.c)
 *     FlStartup @ 0x1C023978C (FlStartup.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  PEPROCESS CurrentProcess; // rax
  ETWENABLECALLBACK *v4; // rdx
  __int64 v5; // rcx
  NTSTATUS started; // ebx
  int v7; // eax

  CurrentProcess = IoGetCurrentProcess();
  TcpipDriverObject = (PDEVICE_OBJECT)DriverObject;
  TcpipSystemProcess = (__int64)CurrentProcess;
  KeInitializeMutex(&Mutex, 0);
  NetioSetTriageBlock(1LL, &TcpipGlobalTriageBlock);
  started = TcpipStartTrace(v5, v4);
  if ( started < 0 )
    return started;
  started = TcpipPcwStartup();
  if ( started < 0 )
  {
LABEL_20:
    TcpipStopTrace();
    return started;
  }
  started = InitializeMemoryUsageTracking();
  if ( started < 0
    || (started = IoCreateDevice(DriverObject, 0, 0LL, 0x12u, 0, 0, (PDEVICE_OBJECT *)&TcpipDeviceObject), started < 0) )
  {
LABEL_19:
    TcpipPcwCleanup();
    goto LABEL_20;
  }
  KeWaitForSingleObject(&Mutex, Executive, 0, 0, 0LL);
  started = NetioRegisterProcessorAddCallback(&unk_1C01ED6B0, TcpipProcessorAddCallback, 0LL);
  if ( started < 0 )
  {
LABEL_18:
    KeReleaseMutex(&Mutex, 0);
    IoDeleteDevice((PDEVICE_OBJECT)TcpipDeviceObject);
    goto LABEL_19;
  }
  dword_1C01E9F68 = KeQueryActiveProcessorCountEx(0xFFFFu);
  started = NetioInitializeNetBufferListLibrary();
  if ( started < 0 )
  {
LABEL_17:
    NetioUnRegisterProcessorAddCallback(&unk_1C01ED6B0);
    goto LABEL_18;
  }
  WPP_MAIN_CB = 0LL;
  qword_1C01E9EC8 = (__int64)&WPP_ThisDir_CTLGUID_NETIO;
  qword_1C01E9ED0 = 0LL;
  qword_1C01E9EE0 = 0LL;
  qword_1C01E9EE8 = 1LL;
  WppLoadTracingSupport();
  qword_1C01E9EE0 = 0LL;
  WppInitKm();
  v7 = RtlInvokeStartRoutines(&RssStartStopRoutines, 5LL, &RssStartedModules);
  RssPagesLocked = 0;
  started = v7;
  if ( v7 < 0 )
  {
LABEL_16:
    WppCleanupKm();
    NetioUnInitializeNetBufferListLibrary();
    goto LABEL_17;
  }
  started = TlStartup();
  if ( started < 0 )
  {
LABEL_15:
    RtlInvokeStopRoutines(&RssStartStopRoutines, 5LL, &RssStartedModules);
    goto LABEL_16;
  }
  started = NlStartup(DriverObject);
  if ( started < 0 )
  {
LABEL_14:
    TlCleanup();
    goto LABEL_15;
  }
  started = FlStartup();
  if ( started < 0 )
  {
LABEL_13:
    NlCleanup();
    goto LABEL_14;
  }
  started = TcpipPowerStartup();
  if ( started < 0 )
  {
    FlCleanup();
    goto LABEL_13;
  }
  TlgRegisterAggregateProvider((const struct _TlgProvider_t *)&hProvider);
  KeReleaseMutex(&Mutex, 0);
  return 0;
}
