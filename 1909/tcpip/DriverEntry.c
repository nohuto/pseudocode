/*
 * XREFs of DriverEntry @ 0x1C025E2DC
 * Callers:
 *     GsDriverEntry @ 0x1C025E010 (GsDriverEntry.c)
 * Callees:
 *     InitializeTelemetryAssertsKM @ 0x1C009DE40 (InitializeTelemetryAssertsKM.c)
 *     InitializeMemoryUsageTracking @ 0x1C009E0B8 (InitializeMemoryUsageTracking.c)
 *     TcpipPowerStartup @ 0x1C009E2BC (TcpipPowerStartup.c)
 *     PktMonClientUninitialize @ 0x1C01BE838 (PktMonClientUninitialize.c)
 *     WppLoadTracingSupport @ 0x1C022B7D0 (WppLoadTracingSupport.c)
 *     WppInitKm @ 0x1C022B918 (WppInitKm.c)
 *     TcpipStartTrace @ 0x1C022BE58 (TcpipStartTrace.c)
 *     TlgRegisterAggregateProvider @ 0x1C022C04C (TlgRegisterAggregateProvider.c)
 *     WppCleanupKm @ 0x1C022F400 (WppCleanupKm.c)
 *     TcpipStopTrace @ 0x1C022F6D4 (TcpipStopTrace.c)
 *     TcpipPcwCleanup @ 0x1C022F714 (TcpipPcwCleanup.c)
 *     TlCleanup @ 0x1C022F7B0 (TlCleanup.c)
 *     NlCleanup @ 0x1C02367DC (NlCleanup.c)
 *     FlCleanup @ 0x1C0236E0C (FlCleanup.c)
 *     TcpipPcwStartup @ 0x1C025E080 (TcpipPcwStartup.c)
 *     TlStartup @ 0x1C025E244 (TlStartup.c)
 *     NlStartup @ 0x1C025E75C (NlStartup.c)
 *     FlStartup @ 0x1C025EB64 (FlStartup.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  PEPROCESS CurrentProcess; // rax
  ETWENABLECALLBACK *v5; // rdx
  __int64 v6; // rcx
  NTSTATUS started; // ebx
  int v8; // eax

  CurrentProcess = IoGetCurrentProcess();
  TcpipDriverObject = (PDEVICE_OBJECT)DriverObject;
  TcpipSystemProcess = (__int64)CurrentProcess;
  KeInitializeMutex(&Mutex, 0);
  NetioSetTriageBlock(1LL, &TcpipGlobalTriageBlock);
  InitializeTelemetryAssertsKM((const void **)RegistryPath);
  started = TcpipStartTrace(v6, v5);
  if ( started >= 0 )
  {
    PktMonClientNotify.ClientRegistrationInstance.ModuleId = (PNPI_MODULEID)&NPI_MS_TCP_MODULEID;
    qword_1C020AD28 = (__int64)TcpipPktMonRegistrationCallback;
    started = NmrRegisterClient(&PktMonClientNotify, &PktMon, &PktMon);
    if ( started >= 0 )
    {
      started = TcpipPcwStartup();
      if ( started >= 0 )
      {
        started = InitializeMemoryUsageTracking();
        if ( started >= 0 )
        {
          started = IoCreateDevice(DriverObject, 0, 0LL, 0x12u, 0, 0, &TcpipDeviceObject);
          if ( started >= 0 )
          {
            KeWaitForSingleObject(&Mutex, Executive, 0, 0, 0LL);
            started = NetioRegisterProcessorAddCallback(&unk_1C020C458, TcpipProcessorAddCallback, 0LL);
            if ( started >= 0 )
            {
              dword_1C020AD70 = KeQueryActiveProcessorCountEx(0xFFFFu);
              started = NetioInitializeNetBufferListLibrary();
              if ( started >= 0 )
              {
                WPP_MAIN_CB = 0LL;
                qword_1C020AC68 = (__int64)&WPP_ThisDir_CTLGUID_NETIO;
                qword_1C020AC70 = 0LL;
                qword_1C020AC80 = 0LL;
                qword_1C020AC88 = 1LL;
                WppLoadTracingSupport();
                qword_1C020AC80 = 0LL;
                WppInitKm();
                v8 = RtlInvokeStartRoutines(&RssStartStopRoutines, 5LL, &RssStartedModules);
                RssPagesLocked = 0;
                started = v8;
                if ( v8 >= 0 )
                {
                  started = TlStartup();
                  if ( started >= 0 )
                  {
                    started = NlStartup(DriverObject);
                    if ( started >= 0 )
                    {
                      started = FlStartup();
                      if ( started >= 0 )
                      {
                        started = TcpipPowerStartup();
                        if ( started >= 0 )
                        {
                          TlgRegisterAggregateProvider((const struct _TlgProvider_t *)&hProvider);
                          KeReleaseMutex(&Mutex, 0);
                          return 0;
                        }
                        FlCleanup();
                      }
                      NlCleanup();
                    }
                    TlCleanup();
                  }
                  RtlInvokeStopRoutines(&RssStartStopRoutines, 5LL, &RssStartedModules);
                }
                WppCleanupKm();
                NetioUnInitializeNetBufferListLibrary();
              }
              NetioUnRegisterProcessorAddCallback(&unk_1C020C458);
            }
            KeReleaseMutex(&Mutex, 0);
            IoDeleteDevice(TcpipDeviceObject);
          }
        }
        TcpipPcwCleanup();
      }
      PktMonClientUninitialize();
    }
    TcpipStopTrace();
  }
  return started;
}
