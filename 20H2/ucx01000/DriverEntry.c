/*
 * XREFs of DriverEntry @ 0x1C0012410
 * Callers:
 *     FxDriverEntryWorker @ 0x1C0021C64 (FxDriverEntryWorker.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00123C0 (__security_check_cookie.c)
 *     McGenEventRegister_EtwRegister @ 0x1C0012AC8 (McGenEventRegister_EtwRegister.c)
 *     RtlUnicodeStringPrintf @ 0x1C0012B30 (RtlUnicodeStringPrintf.c)
 *     WPP_RECORDER_SF_ @ 0x1C00130B0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0013344 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0022480 (memset.c)
 *     WppCleanupKm @ 0x1C002E008 (WppCleanupKm.c)
 *     WppInitKm @ 0x1C002E0BC (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1C002E198 (WppLoadTracingSupport.c)
 *     Registry_InitializeAllow64KLowOrFullSpeedControlTransfersFlag @ 0x1C002E540 (Registry_InitializeAllow64KLowOrFullSpeedControlTransfersFlag.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  unsigned int v2; // r15d
  int v5; // eax
  int v6; // edx
  int v7; // ebx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  NTSTATUS v10; // eax
  int v11; // edx
  int v12; // r9d
  int v13; // r9d
  int v14; // eax
  int v15; // edx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // r9d
  int v20; // eax
  int v21; // edx
  __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING SystemRoutineName; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v27[3]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v28; // [rsp+88h] [rbp-78h]
  __int128 v29; // [rsp+90h] [rbp-70h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-60h]
  __int64 v31; // [rsp+A8h] [rbp-58h]
  __int128 v32; // [rsp+B0h] [rbp-50h]
  void *v33; // [rsp+C0h] [rbp-40h]
  _OSVERSIONINFOW VersionInformation; // [rsp+D0h] [rbp-30h] BYREF
  char v35; // [rsp+1F0h] [rbp+F0h] BYREF

  v2 = 0;
  *(_QWORD *)&DestinationString.Length = 13107200LL;
  HIDWORD(v27[0]) = 0;
  DestinationString.Buffer = (wchar_t *)&v35;
  SystemRoutineName = 0LL;
  HIDWORD(v28) = 0;
  v26 = 0LL;
  v23 = 0LL;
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
  v27[0] = 32LL;
  v30 = 0LL;
  v28 = 1LL;
  v27[2] = Ucx_EvtDriverUnload;
  v33 = off_1C0028960;
  v29 = 0LL;
  v27[1] = 0LL;
  v32 = 0LL;
  LODWORD(v29) = 56;
  v31 = 0x100000001LL;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, __int128 *, _QWORD *, __int64 *))(WdfFunctions_01015 + 928))(
         WdfDriverGlobals,
         DriverObject,
         RegistryPath,
         &v29,
         v27,
         &v26);
  v7 = v5;
  if ( v5 >= 0 )
  {
    g_WdfDriverUcxContext = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                              WdfDriverGlobals,
                              v26,
                              off_1C0028960);
    *(_DWORD *)g_WdfDriverUcxContext = 2018865732;
    v8 = (_QWORD *)(g_WdfDriverUcxContext + 16);
    *(_QWORD *)(g_WdfDriverUcxContext + 24) = g_WdfDriverUcxContext + 16;
    *v8 = v8;
    KeInitializeSpinLock((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32));
    *(_DWORD *)(g_WdfDriverUcxContext + 40) = 0;
    v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, const UNICODE_STRING *))(WdfFunctions_01015
                                                                                                + 200))(
            WdfDriverGlobals,
            WdfDriverGlobals->Driver,
            &SDDL_DEVOBJ_KERNEL_ONLY);
    v9 = v23;
    if ( !v23 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v9) = 2;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v9,
          8,
          11,
          (__int64)&WPP_acce95b0e26c39e5afbd99eb9380da89_Traceguids);
        v9 = v23;
      }
      v7 = -1073741670;
      goto LABEL_48;
    }
    while ( 1 )
    {
      v10 = RtlUnicodeStringPrintf(&DestinationString, L"%s%d", L"\\Device\\UCX", v2++);
      v7 = v10;
      if ( v10 < 0 )
        break;
      v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *))(WdfFunctions_01015 + 536))(
              WdfDriverGlobals,
              v23,
              &DestinationString);
      v7 = v10;
      if ( v10 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_24;
        v13 = 13;
        goto LABEL_23;
      }
      v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _QWORD, __int64))(WdfFunctions_01015 + 600))(
             WdfDriverGlobals,
             &v23,
             0LL,
             g_WdfDriverUcxContext + 8);
      if ( v7 != -1073741771 )
        goto LABEL_24;
      if ( v2 >= 0x64 )
        goto LABEL_17;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_24;
    v13 = 12;
LABEL_23:
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v11,
      8,
      v13,
      (__int64)&WPP_acce95b0e26c39e5afbd99eb9380da89_Traceguids,
      v10);
LABEL_24:
    if ( v7 < 0 )
    {
LABEL_17:
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_46;
      v12 = 14;
      LOBYTE(v11) = 2;
      goto LABEL_45;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 216))(
      WdfDriverGlobals,
      *(_QWORD *)(g_WdfDriverUcxContext + 8));
    v14 = WdfRegisterClassLibrary(&WdfClassLibraryInfo, RegistryPath, &DestinationString);
    v7 = v14;
    if ( v14 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v15) = 2;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          v15,
          8,
          15,
          (__int64)&WPP_acce95b0e26c39e5afbd99eb9380da89_Traceguids,
          v14);
      }
      goto LABEL_46;
    }
    RtlInitUnicodeString(&SystemRoutineName, L"IoTryQueueWorkItem");
    g_IoTryQueueWorkItem = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))MmGetSystemRoutineAddress(&SystemRoutineName);
    RtlInitUnicodeString(&SystemRoutineName, L"IoGetActivityIdIrp");
    WPP_MAIN_CB.Queue.ListEntry.Blink = (_LIST_ENTRY *)MmGetSystemRoutineAddress(&SystemRoutineName);
    RtlInitUnicodeString(&SystemRoutineName, L"IoSetActivityIdIrp");
    MmGetSystemRoutineAddress(&SystemRoutineName);
    RtlInitUnicodeString(&SystemRoutineName, L"IoFreeActivityIdIrp");
    MmGetSystemRoutineAddress(&SystemRoutineName);
    v16 = Registry_InitializeAllow64KLowOrFullSpeedControlTransfersFlag();
    v7 = v16;
    if ( v16 < 0 )
    {
      if ( v16 != -1073741772 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v17) = 2;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          v17,
          8,
          18,
          (__int64)&WPP_acce95b0e26c39e5afbd99eb9380da89_Traceguids,
          v16);
      }
      v7 = 0;
      goto LABEL_39;
    }
    if ( g_Allow64KLowOrFullSpeedControlTransfersFlag )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v19 = 16;
LABEL_34:
        LOBYTE(v17) = 4;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v17,
          8,
          v19,
          (__int64)&WPP_acce95b0e26c39e5afbd99eb9380da89_Traceguids);
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v19 = 17;
      goto LABEL_34;
    }
LABEL_39:
    McGenEventRegister_EtwRegister(v18, v17, &MS_UCX_ETW_PROVIDER_Context, &MS_UCX_ETW_PROVIDER_Context);
    v20 = SleepstudyHelper_Initialize(&g_SleepstudyLibraryHandle, DriverObject);
    if ( v20 < 0 )
    {
      *(_BYTE *)(g_WdfDriverUcxContext + 44) = 0;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v21) = 2;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          v21,
          8,
          19,
          (__int64)&WPP_acce95b0e26c39e5afbd99eb9380da89_Traceguids,
          v20);
      }
    }
    else
    {
      *(_BYTE *)(g_WdfDriverUcxContext + 44) = 1;
    }
    EtwSetInformation(
      MS_UCX_ETW_PROVIDER_Context,
      (EVENT_INFO_CLASS)2,
      &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
      (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_46;
    v12 = 20;
    LOBYTE(v11) = 4;
LABEL_45:
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v11,
      8,
      v12,
      (__int64)&WPP_acce95b0e26c39e5afbd99eb9380da89_Traceguids,
      v7);
    goto LABEL_46;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v6,
      8,
      10,
      (__int64)&WPP_acce95b0e26c39e5afbd99eb9380da89_Traceguids,
      v5);
  }
LABEL_46:
  if ( v7 >= 0 )
    return v7;
  v9 = v23;
LABEL_48:
  if ( v9 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 432))(WdfDriverGlobals);
    v23 = 0LL;
  }
  if ( g_WdfDriverUcxContext && *(_QWORD *)(g_WdfDriverUcxContext + 8) )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    *(_QWORD *)(g_WdfDriverUcxContext + 8) = 0LL;
  }
  WppCleanupKm(DriverObject);
  return v7;
}
