/*
 * XREFs of DriverEntry @ 0x1C025A3B8
 * Callers:
 *     GsDriverEntry @ 0x1C025A010 (GsDriverEntry.c)
 * Callees:
 *     InitializeTelemetryAssertsKM @ 0x1C00B46C4 (InitializeTelemetryAssertsKM.c)
 *     InitializeMemoryUsageTracking @ 0x1C00B4920 (InitializeMemoryUsageTracking.c)
 *     TcpipPowerStartup @ 0x1C00B4B10 (TcpipPowerStartup.c)
 *     rbc_InitializeFeatureStaging @ 0x1C00E2CAC (rbc_InitializeFeatureStaging.c)
 *     WppLoadTracingSupport @ 0x1C02279C0 (WppLoadTracingSupport.c)
 *     WppInitKm @ 0x1C0227AFC (WppInitKm.c)
 *     TcpipStartTrace @ 0x1C0227B68 (TcpipStartTrace.c)
 *     TlgRegisterAggregateProvider @ 0x1C0227E68 (TlgRegisterAggregateProvider.c)
 *     WppCleanupKm @ 0x1C022B458 (WppCleanupKm.c)
 *     TcpipStopTrace @ 0x1C022B734 (TcpipStopTrace.c)
 *     TcpipPcwCleanup @ 0x1C022B774 (TcpipPcwCleanup.c)
 *     TlCleanup @ 0x1C022B810 (TlCleanup.c)
 *     NlCleanup @ 0x1C023275C (NlCleanup.c)
 *     FlCleanup @ 0x1C0232DB8 (FlCleanup.c)
 *     TcpipPcwStartup @ 0x1C025A080 (TcpipPcwStartup.c)
 *     TlStartup @ 0x1C025A250 (TlStartup.c)
 *     FlStartup @ 0x1C025A2E8 (FlStartup.c)
 *     NlStartup @ 0x1C025AFF0 (NlStartup.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  PEPROCESS CurrentProcess; // rax
  ETWENABLECALLBACK *v5; // rdx
  __int64 v6; // rcx
  NTSTATUS started; // ebx
  int v8; // eax

  rbc_InitializeFeatureStaging();
  CurrentProcess = IoGetCurrentProcess();
  TcpipDriverObject = (PDEVICE_OBJECT)DriverObject;
  TcpipSystemProcess = (__int64)CurrentProcess;
  KeInitializeMutex(&Mutex, 0);
  NetioSetTriageBlock(1LL, &TcpipGlobalTriageBlock);
  InitializeTelemetryAssertsKM((const void **)RegistryPath);
  started = TcpipStartTrace(v6, v5);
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
  if ( started < 0 || (started = IoCreateDevice(DriverObject, 0, 0LL, 0x12u, 0, 0, &TcpipDeviceObject), started < 0) )
  {
LABEL_19:
    TcpipPcwCleanup();
    goto LABEL_20;
  }
  KeWaitForSingleObject(&Mutex, Executive, 0, 0, 0LL);
  started = NetioRegisterProcessorAddCallback(&unk_1C0208808, TcpipProcessorAddCallback, 0LL);
  if ( started < 0 )
  {
LABEL_18:
    KeReleaseMutex(&Mutex, 0);
    IoDeleteDevice(TcpipDeviceObject);
    goto LABEL_19;
  }
  dword_1C0206FC0 = KeQueryActiveProcessorCountEx(0xFFFFu);
  started = NetioInitializeNetBufferListLibrary();
  if ( started < 0 )
  {
LABEL_17:
    NetioUnRegisterProcessorAddCallback(&unk_1C0208808);
    goto LABEL_18;
  }
  WPP_MAIN_CB = 0LL;
  qword_1C0206EE8 = (__int64)&WPP_ThisDir_CTLGUID_NETIO;
  qword_1C0206EF0 = 0LL;
  qword_1C0206F00 = 0LL;
  qword_1C0206F08 = 1LL;
  WppLoadTracingSupport();
  qword_1C0206F00 = 0LL;
  WppInitKm();
  v8 = RtlInvokeStartRoutines(&RssStartStopRoutines, 5LL, &RssStartedModules);
  RssPagesLocked = 0;
  started = v8;
  if ( v8 < 0 )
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
