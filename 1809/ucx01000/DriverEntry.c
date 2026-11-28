/*
 * XREFs of DriverEntry @ 0x1C000189C
 * Callers:
 *     FxDriverEntryWorker @ 0x1C001E5A4 (FxDriverEntryWorker.c)
 * Callees:
 *     RtlUnicodeStringPrintf @ 0x1C0001008 (RtlUnicodeStringPrintf.c)
 *     McGenEventRegister @ 0x1C0001228 (McGenEventRegister.c)
 *     WPP_RECORDER_SF_ @ 0x1C000128C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C001E7B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001EC00 (memset.c)
 *     WppLoadTracingSupport @ 0x1C0029008 (WppLoadTracingSupport.c)
 *     WppInitKm @ 0x1C00293A4 (WppInitKm.c)
 *     WppCleanupKm @ 0x1C002946C (WppCleanupKm.c)
 *     Registry_InitializeAllow64KLowOrFullSpeedControlTransfersFlag @ 0x1C0029510 (Registry_InitializeAllow64KLowOrFullSpeedControlTransfersFlag.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  unsigned int v3; // r15d
  unsigned __int8 v5; // di
  NTSTATUS v6; // ebx
  unsigned __int16 v7; // ax
  void *DeviceExtension; // rcx
  NTSTATUS v9; // r15d
  _QWORD *v10; // rax
  NTSTATUS v11; // eax
  unsigned __int16 v12; // r9
  int v13; // eax
  ETWENABLECALLBACK *v14; // rdx
  const GUID *v15; // rcx
  unsigned __int16 v16; // ax
  int v17; // ecx
  __int64 v19; // [rsp+28h] [rbp-D8h]
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING SystemRoutineName; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v24[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v25[8]; // [rsp+90h] [rbp-70h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+D0h] [rbp-30h] BYREF
  char v27; // [rsp+1F0h] [rbp+F0h] BYREF

  *(_DWORD *)&DestinationString.Length = 13107200;
  DestinationString.Buffer = (wchar_t *)&v27;
  v3 = 0;
  v20 = 0LL;
  g_RandomNumberSeed = MEMORY[0xFFFFF78000000320];
  VersionInformation.dwOSVersionInfoSize = 276;
  v5 = 2;
  if ( RtlGetVersion(&VersionInformation) >= 0
    && (VersionInformation.dwMajorVersion > 6
     || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion >= 2) )
  {
    ExDefaultNonPagedPoolType = NonPagedPoolNx;
  }
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  WPP_MAIN_CB.DriverObject = (_DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_UCX;
  WPP_MAIN_CB.Timer = (struct _IO_TIMER *)1;
  WPP_MAIN_CB.NextDevice = 0LL;
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WPP_MAIN_CB.DeviceExtension = 0LL;
  WPP_MAIN_CB.DeviceType = 0;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WppInitKm(DriverObject, RegistryPath);
  memset(v24, 0, sizeof(v24));
  LODWORD(v24[0]) = 32;
  v24[1] = 0LL;
  LODWORD(v24[3]) = 1;
  v24[2] = Ucx_EvtDriverUnload;
  memset(v25, 0, 0x38uLL);
  v25[6] = off_1C0022228;
  LODWORD(v25[0]) = 56;
  v25[3] = 0x100000001LL;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 928))(
         WdfDriverGlobals,
         DriverObject,
         RegistryPath,
         v25,
         v24,
         &v23);
  if ( v6 < 0 )
  {
    v7 = 10;
    DeviceExtension = WPP_GLOBAL_Control->DeviceExtension;
LABEL_8:
    v9 = v6;
    goto LABEL_35;
  }
  g_WdfDriverUcxContext = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                            WdfDriverGlobals,
                            v23,
                            off_1C0022228);
  *(_DWORD *)g_WdfDriverUcxContext = 2018865732;
  v10 = (_QWORD *)(g_WdfDriverUcxContext + 16);
  *(_QWORD *)(g_WdfDriverUcxContext + 24) = g_WdfDriverUcxContext + 16;
  *v10 = v10;
  KeInitializeSpinLock((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32));
  *(_DWORD *)(g_WdfDriverUcxContext + 40) = 0;
  v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, const UNICODE_STRING *))(WdfFunctions_01015 + 200))(
          WdfDriverGlobals,
          WdfDriverGlobals->Driver,
          &SDDL_DEVOBJ_KERNEL_ONLY);
  if ( v20 )
  {
    while ( 1 )
    {
      v11 = RtlUnicodeStringPrintf(&DestinationString, L"%s%d", L"\\Device\\UCX", v3++);
      v6 = v11;
      if ( v11 < 0 )
        break;
      v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *))(WdfFunctions_01015 + 536))(
              WdfDriverGlobals,
              v20,
              &DestinationString);
      v6 = v11;
      if ( v11 < 0 )
      {
        v12 = 13;
        goto LABEL_18;
      }
      v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _QWORD, __int64))(WdfFunctions_01015 + 600))(
             WdfDriverGlobals,
             &v20,
             0LL,
             g_WdfDriverUcxContext + 8);
      if ( v6 != -1073741771 )
        goto LABEL_19;
      if ( v3 >= 0x64 )
        goto LABEL_20;
    }
    v12 = 12;
LABEL_18:
    LODWORD(v19) = v11;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      8u,
      v12,
      (__int64)&WPP_d96a014dff5839e27af1d50f8d96fe1e_Traceguids,
      v19);
LABEL_19:
    if ( v6 < 0 )
    {
LABEL_20:
      DeviceExtension = WPP_GLOBAL_Control->DeviceExtension;
      v7 = 14;
      goto LABEL_8;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 216))(
      WdfDriverGlobals,
      *(_QWORD *)(g_WdfDriverUcxContext + 8));
    v6 = WdfRegisterClassLibrary(&WdfClassLibraryInfo, RegistryPath, &DestinationString);
    v9 = v6;
    if ( v6 >= 0 )
    {
      RtlInitUnicodeString(&SystemRoutineName, L"IoTryQueueWorkItem");
      g_IoTryQueueWorkItem = (__int64)MmGetSystemRoutineAddress(&SystemRoutineName);
      RtlInitUnicodeString(&SystemRoutineName, L"IoGetActivityIdIrp");
      WPP_MAIN_CB.Queue.ListEntry.Blink = (_LIST_ENTRY *)MmGetSystemRoutineAddress(&SystemRoutineName);
      RtlInitUnicodeString(&SystemRoutineName, L"IoSetActivityIdIrp");
      MmGetSystemRoutineAddress(&SystemRoutineName);
      RtlInitUnicodeString(&SystemRoutineName, L"IoFreeActivityIdIrp");
      MmGetSystemRoutineAddress(&SystemRoutineName);
      v13 = Registry_InitializeAllow64KLowOrFullSpeedControlTransfersFlag();
      v6 = v13;
      if ( v13 < 0 )
      {
        if ( v13 != -1073741772 )
        {
          LODWORD(v19) = v13;
          WPP_RECORDER_SF_d(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            2u,
            8u,
            0x12u,
            (__int64)&WPP_d96a014dff5839e27af1d50f8d96fe1e_Traceguids,
            v19);
        }
        v6 = 0;
      }
      else
      {
        if ( g_Allow64KLowOrFullSpeedControlTransfersFlag )
          v16 = 16;
        else
          v16 = 17;
        WPP_RECORDER_SF_(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          4u,
          8u,
          v16,
          (__int64)&WPP_d96a014dff5839e27af1d50f8d96fe1e_Traceguids);
      }
      v9 = v6;
      McGenEventRegister(v15, v14, &MS_UCX_ETW_PROVIDER_Context, &MS_UCX_ETW_PROVIDER_Context);
      v17 = SleepstudyHelper_Initialize(&g_SleepstudyLibraryHandle, DriverObject);
      if ( v17 < 0 )
      {
        *(_BYTE *)(g_WdfDriverUcxContext + 44) = 0;
        LODWORD(v19) = v17;
        WPP_RECORDER_SF_d(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          8u,
          0x13u,
          (__int64)&WPP_d96a014dff5839e27af1d50f8d96fe1e_Traceguids,
          v19);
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
      v5 = 4;
      DeviceExtension = WPP_GLOBAL_Control->DeviceExtension;
      v7 = 20;
    }
    else
    {
      DeviceExtension = WPP_GLOBAL_Control->DeviceExtension;
      v7 = 15;
    }
LABEL_35:
    LODWORD(v19) = v9;
    WPP_RECORDER_SF_d(
      (__int64)DeviceExtension,
      v5,
      8u,
      v7,
      (__int64)&WPP_d96a014dff5839e27af1d50f8d96fe1e_Traceguids,
      v19);
    if ( v6 >= 0 )
      return v6;
    goto LABEL_36;
  }
  WPP_RECORDER_SF_(
    (__int64)WPP_GLOBAL_Control->DeviceExtension,
    2u,
    8u,
    0xBu,
    (__int64)&WPP_d96a014dff5839e27af1d50f8d96fe1e_Traceguids);
  v6 = -1073741670;
LABEL_36:
  if ( v20 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 432))(WdfDriverGlobals);
    v20 = 0LL;
  }
  if ( g_WdfDriverUcxContext && *(_QWORD *)(g_WdfDriverUcxContext + 8) )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    *(_QWORD *)(g_WdfDriverUcxContext + 8) = 0LL;
  }
  WppCleanupKm(DriverObject);
  return v6;
}
