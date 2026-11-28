/*
 * XREFs of DriverEntry @ 0x1C025E1B0
 * Callers:
 *     GsDriverEntry @ 0x1C025E010 (GsDriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     GetPortTrackerMode @ 0x1C00EEA54 (GetPortTrackerMode.c)
 *     GetProductType @ 0x1C00EEC48 (GetProductType.c)
 *     InitializeMemoryUsageTracking @ 0x1C00EED00 (InitializeMemoryUsageTracking.c)
 *     IsSystemRunningAsVailGuest @ 0x1C00EEE2C (IsSystemRunningAsVailGuest.c)
 *     TcpipPowerStartup @ 0x1C00F01E8 (TcpipPowerStartup.c)
 *     InitializeTelemetryAssertsKM @ 0x1C01B39D0 (InitializeTelemetryAssertsKM.c)
 *     PktMonClientUninitialize @ 0x1C01B4748 (PktMonClientUninitialize.c)
 *     wil_UninitializeFeatureStaging @ 0x1C022B008 (wil_UninitializeFeatureStaging.c)
 *     WppCleanupKm @ 0x1C022C114 (WppCleanupKm.c)
 *     WppInitKm @ 0x1C022C194 (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1C022C228 (WppLoadTracingSupport.c)
 *     TcpipStartTrace @ 0x1C022C5D0 (TcpipStartTrace.c)
 *     TcpipStopTrace @ 0x1C022C624 (TcpipStopTrace.c)
 *     TcpipPcwCleanup @ 0x1C022C668 (TcpipPcwCleanup.c)
 *     TlCleanup @ 0x1C022C704 (TlCleanup.c)
 *     NlCleanup @ 0x1C023446C (NlCleanup.c)
 *     FlCleanup @ 0x1C0234D1C (FlCleanup.c)
 *     TlgRegisterAggregateProvider @ 0x1C023884C (TlgRegisterAggregateProvider.c)
 *     wil_InitializeFeatureStaging @ 0x1C025E078 (wil_InitializeFeatureStaging.c)
 *     TcpipPcwStartup @ 0x1C025E558 (TcpipPcwStartup.c)
 *     TlStartup @ 0x1C025E714 (TlStartup.c)
 *     NlStartup @ 0x1C025F044 (NlStartup.c)
 *     FlStartup @ 0x1C025FAB8 (FlStartup.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  __int64 v4; // rcx
  __int64 CurrentProcess; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  NTSTATUS started; // ebx
  int v9; // eax
  _DWORD VersionInformation[72]; // [rsp+40h] [rbp-138h] BYREF

  wil_InitializeFeatureStaging();
  CurrentProcess = PsGetCurrentProcess(v4);
  TcpipDriverObject = (PDEVICE_OBJECT)DriverObject;
  TcpipSystemProcess = CurrentProcess;
  KeInitializeMutex(&Mutex, 0);
  TcpipIsVailGuest = IsSystemRunningAsVailGuest();
  TcpipProductType = GetProductType();
  TcpipPortTrackerMode = GetPortTrackerMode();
  NetioSetTriageBlock(1LL, &TcpipGlobalTriageBlock);
  InitializeTelemetryAssertsKM((const void **)RegistryPath);
  memset(&VersionInformation[1], 0, 0x118uLL);
  VersionInformation[0] = 284;
  if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0 && BYTE2(VersionInformation[70]) != 1 )
    TcpipIsServerSKU = 1;
  started = TcpipStartTrace(v7, v6);
  if ( started < 0 )
    goto LABEL_26;
  KeInitializeMutex(&PktMonCompMutex, 0);
  qword_1C0203B68 = (__int64)&PktMonCompList;
  PktMonCompList = (__int64)&PktMonCompList;
  PktMonClientNotify.ClientRegistrationInstance.ModuleId = (PNPI_MODULEID)&NPI_MS_TCP_MODULEID;
  qword_1C0208ED0 = (__int64)TcpipPktMonRegistrationCallback;
  started = NmrRegisterClient(&PktMonClientNotify, &PktMon, &PktMon);
  if ( started < 0 )
  {
LABEL_25:
    TcpipStopTrace();
LABEL_26:
    wil_UninitializeFeatureStaging();
    return started;
  }
  started = TcpipPcwStartup();
  if ( started < 0 )
  {
LABEL_24:
    PktMonClientUninitialize();
    goto LABEL_25;
  }
  started = InitializeMemoryUsageTracking();
  if ( started < 0
    || (started = IoCreateDevice(DriverObject, 0, 0LL, 0x12u, 0, 0, (PDEVICE_OBJECT *)&TcpipDeviceObject), started < 0) )
  {
LABEL_23:
    TcpipPcwCleanup();
    goto LABEL_24;
  }
  KeWaitForSingleObject(&Mutex, Executive, 0, 0, 0LL);
  started = NetioRegisterProcessorAddCallback(&unk_1C0209238, TcpipProcessorAddCallback, 0LL);
  if ( started < 0 )
  {
LABEL_22:
    KeReleaseMutex(&Mutex, 0);
    IoDeleteDevice((PDEVICE_OBJECT)TcpipDeviceObject);
    goto LABEL_23;
  }
  dword_1C0208F00 = KeQueryActiveProcessorCountEx(0xFFFFu);
  started = NetioInitializeNetBufferListLibrary();
  if ( started < 0 )
  {
LABEL_21:
    NetioUnRegisterProcessorAddCallback(&unk_1C0209238);
    goto LABEL_22;
  }
  WPP_MAIN_CB = 0LL;
  qword_1C0208D28 = (__int64)&WPP_ThisDir_CTLGUID_NETIO;
  qword_1C0208D30 = 0LL;
  qword_1C0208D40 = 0LL;
  qword_1C0208D48 = 1LL;
  WppLoadTracingSupport();
  qword_1C0208D40 = 0LL;
  WppInitKm();
  v9 = RtlInvokeStartRoutines(&RssStartStopRoutines, 5LL, &RssStartedModules);
  RssPagesLocked = 0;
  started = v9;
  if ( v9 < 0 )
  {
LABEL_20:
    WppCleanupKm();
    NetioUnInitializeNetBufferListLibrary();
    goto LABEL_21;
  }
  started = TlStartup();
  if ( started < 0 )
  {
LABEL_19:
    RtlInvokeStopRoutines(&RssStartStopRoutines, 5LL, &RssStartedModules);
    goto LABEL_20;
  }
  started = NlStartup(DriverObject);
  if ( started < 0 )
  {
LABEL_18:
    TlCleanup();
    goto LABEL_19;
  }
  started = FlStartup();
  if ( started < 0 )
  {
LABEL_17:
    NlCleanup();
    goto LABEL_18;
  }
  started = TcpipPowerStartup();
  if ( started < 0 )
  {
    FlCleanup();
    goto LABEL_17;
  }
  TlgRegisterAggregateProvider(&dword_1C0200D50);
  KeReleaseMutex(&Mutex, 0);
  return 0;
}
