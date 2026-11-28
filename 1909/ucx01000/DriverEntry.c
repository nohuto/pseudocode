/*
 * XREFs of DriverEntry @ 0x1C000189C
 * Callers:
 *     FxDriverEntryWorker @ 0x1C00201B4 (FxDriverEntryWorker.c)
 * Callees:
 *     RtlUnicodeStringPrintf @ 0x1C0001008 (RtlUnicodeStringPrintf.c)
 *     McGenEventRegister @ 0x1C0001228 (McGenEventRegister.c)
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C00203C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 *     WppLoadTracingSupport @ 0x1C002B008 (WppLoadTracingSupport.c)
 *     WppInitKm @ 0x1C002B3A4 (WppInitKm.c)
 *     WppCleanupKm @ 0x1C002B480 (WppCleanupKm.c)
 *     Registry_InitializeAllow64KLowOrFullSpeedControlTransfersFlag @ 0x1C002B530 (Registry_InitializeAllow64KLowOrFullSpeedControlTransfersFlag.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  unsigned int v4; // r15d
  int v5; // eax
  NTSTATUS v6; // ebx
  unsigned __int16 v7; // r9
  unsigned __int8 v8; // dl
  _QWORD *v9; // rax
  __int64 v10; // rdx
  NTSTATUS v11; // eax
  unsigned __int16 v12; // r9
  int v13; // eax
  int v14; // eax
  ETWENABLECALLBACK *v15; // rdx
  const GUID *v16; // rcx
  unsigned __int16 v17; // r9
  int v18; // ecx
  __int64 v20; // [rsp+28h] [rbp-D8h]
  __int64 v21; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING SystemRoutineName; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v25[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v26[8]; // [rsp+90h] [rbp-70h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+D0h] [rbp-30h] BYREF
  char v28; // [rsp+1F0h] [rbp+F0h] BYREF

  memset(v25, 0, sizeof(v25));
  memset(v26, 0, 0x38uLL);
  *(_QWORD *)&DestinationString.Length = 13107200LL;
  *(_QWORD *)&SystemRoutineName.Length = 0LL;
  SystemRoutineName.Buffer = 0LL;
  v4 = 0;
  v21 = 0LL;
  DestinationString.Buffer = (wchar_t *)&v28;
  g_RandomNumberSeed = MEMORY[0xFFFFF78000000320];
  memset(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( RtlGetVersion(&VersionInformation) >= 0
    && (VersionInformation.dwMajorVersion > 6
     || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion >= 2) )
  {
    ExDefaultNonPagedPoolType = NonPagedPoolNx;
  }
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  WPP_MAIN_CB.DriverObject = (_DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_UCX;
  WPP_MAIN_CB.NextDevice = 0LL;
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WPP_MAIN_CB.Timer = (struct _IO_TIMER *)1;
  WPP_MAIN_CB.DeviceExtension = 0LL;
  WPP_MAIN_CB.DeviceType = 0;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WppInitKm(DriverObject, RegistryPath);
  v25[0] = 32LL;
  v25[2] = Ucx_EvtDriverUnload;
  v25[3] = 1LL;
  v25[1] = 0LL;
  memset(v26, 0, 0x38uLL);
  v26[6] = off_1C0024228;
  LODWORD(v26[0]) = 56;
  v26[3] = 0x100000001LL;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 928))(
         WdfDriverGlobals,
         DriverObject,
         RegistryPath,
         v26,
         v25,
         &v24);
  v6 = v5;
  if ( v5 >= 0 )
  {
    g_WdfDriverUcxContext = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                              WdfDriverGlobals,
                              v24,
                              off_1C0024228);
    *(_DWORD *)g_WdfDriverUcxContext = 2018865732;
    v9 = (_QWORD *)(g_WdfDriverUcxContext + 16);
    *(_QWORD *)(g_WdfDriverUcxContext + 24) = g_WdfDriverUcxContext + 16;
    *v9 = v9;
    KeInitializeSpinLock((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32));
    *(_DWORD *)(g_WdfDriverUcxContext + 40) = 0;
    v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, const UNICODE_STRING *))(WdfFunctions_01015
                                                                                                + 200))(
            WdfDriverGlobals,
            WdfDriverGlobals->Driver,
            &SDDL_DEVOBJ_KERNEL_ONLY);
    v10 = v21;
    if ( !v21 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          8u,
          0xBu,
          (__int64)&WPP_d96a014dff5839e27af1d50f8d96fe1e_Traceguids);
        v10 = v21;
      }
      v6 = -1073741670;
      goto LABEL_49;
    }
    while ( 1 )
    {
      v11 = RtlUnicodeStringPrintf(&DestinationString, L"%s%d", L"\\Device\\UCX", v4++);
      v6 = v11;
      if ( v11 < 0 )
        break;
      v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *))(WdfFunctions_01015 + 536))(
              WdfDriverGlobals,
              v21,
              &DestinationString);
      v6 = v11;
      if ( v11 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_24;
        v12 = 13;
        goto LABEL_23;
      }
      v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _QWORD, __int64))(WdfFunctions_01015 + 600))(
             WdfDriverGlobals,
             &v21,
             0LL,
             g_WdfDriverUcxContext + 8);
      if ( v6 != -1073741771 )
        goto LABEL_24;
      if ( v4 >= 0x64 )
        goto LABEL_17;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_24;
    v12 = 12;
LABEL_23:
    LODWORD(v20) = v11;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      8u,
      v12,
      (__int64)&WPP_d96a014dff5839e27af1d50f8d96fe1e_Traceguids,
      v20);
LABEL_24:
    if ( v6 < 0 )
    {
LABEL_17:
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_47;
      v7 = 14;
      v8 = 2;
      goto LABEL_45;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 216))(
      WdfDriverGlobals,
      *(_QWORD *)(g_WdfDriverUcxContext + 8));
    v13 = WdfRegisterClassLibrary(&WdfClassLibraryInfo, RegistryPath, &DestinationString);
    v6 = v13;
    if ( v13 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_47;
      v7 = 15;
      LODWORD(v20) = v13;
      v8 = 2;
      goto LABEL_46;
    }
    RtlInitUnicodeString(&SystemRoutineName, L"IoTryQueueWorkItem");
    g_IoTryQueueWorkItem = (__int64)MmGetSystemRoutineAddress(&SystemRoutineName);
    RtlInitUnicodeString(&SystemRoutineName, L"IoGetActivityIdIrp");
    WPP_MAIN_CB.Queue.ListEntry.Blink = (_LIST_ENTRY *)MmGetSystemRoutineAddress(&SystemRoutineName);
    RtlInitUnicodeString(&SystemRoutineName, L"IoSetActivityIdIrp");
    MmGetSystemRoutineAddress(&SystemRoutineName);
    RtlInitUnicodeString(&SystemRoutineName, L"IoFreeActivityIdIrp");
    MmGetSystemRoutineAddress(&SystemRoutineName);
    v14 = Registry_InitializeAllow64KLowOrFullSpeedControlTransfersFlag();
    v6 = v14;
    if ( v14 < 0 )
    {
      if ( v14 != -1073741772 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v20) = v14;
        WPP_RECORDER_SF_d(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          8u,
          0x12u,
          (__int64)&WPP_d96a014dff5839e27af1d50f8d96fe1e_Traceguids,
          v20);
      }
      v6 = 0;
      goto LABEL_39;
    }
    if ( g_Allow64KLowOrFullSpeedControlTransfersFlag )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v17 = 16;
LABEL_34:
        WPP_RECORDER_SF_(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          4u,
          8u,
          v17,
          (__int64)&WPP_d96a014dff5839e27af1d50f8d96fe1e_Traceguids);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = 17;
      goto LABEL_34;
    }
LABEL_39:
    McGenEventRegister(v16, v15, &MS_UCX_ETW_PROVIDER_Context, &MS_UCX_ETW_PROVIDER_Context);
    v18 = SleepstudyHelper_Initialize(&g_SleepstudyLibraryHandle, DriverObject);
    if ( v18 < 0 )
    {
      *(_BYTE *)(g_WdfDriverUcxContext + 44) = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v20) = v18;
        WPP_RECORDER_SF_d(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          8u,
          0x13u,
          (__int64)&WPP_d96a014dff5839e27af1d50f8d96fe1e_Traceguids,
          v20);
      }
    }
    else
    {
      *(_BYTE *)(g_WdfDriverUcxContext + 44) = 1;
    }
    EtwSetInformation(
      MS_UCX_ETW_PROVIDER_Context,
      EventProviderSetTraits,
      &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
      (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_47;
    v7 = 20;
    v8 = 4;
LABEL_45:
    LODWORD(v20) = v6;
    goto LABEL_46;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = 10;
    LODWORD(v20) = v5;
    v8 = 2;
LABEL_46:
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      v8,
      8u,
      v7,
      (__int64)&WPP_d96a014dff5839e27af1d50f8d96fe1e_Traceguids,
      v20);
  }
LABEL_47:
  if ( v6 >= 0 )
    return v6;
  v10 = v21;
LABEL_49:
  if ( v10 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 432))(WdfDriverGlobals);
    v21 = 0LL;
  }
  if ( g_WdfDriverUcxContext && *(_QWORD *)(g_WdfDriverUcxContext + 8) )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    *(_QWORD *)(g_WdfDriverUcxContext + 8) = 0LL;
  }
  WppCleanupKm(DriverObject);
  return v6;
}
