/*
 * XREFs of DriverEntry @ 0x1C0001890
 * Callers:
 *     DriverEntry_0 @ 0x1C001CAF0 (DriverEntry_0.c)
 * Callees:
 *     RtlUnicodeStringPrintf @ 0x1C0001008 (RtlUnicodeStringPrintf.c)
 *     McGenEventRegister @ 0x1C000123C (McGenEventRegister.c)
 *     WPP_RECORDER_SF_ @ 0x1C000129C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C001CA40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001CEE0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001D240 (memset.c)
 *     WppLoadTracingSupport @ 0x1C0027008 (WppLoadTracingSupport.c)
 *     WppInitKm @ 0x1C0027364 (WppInitKm.c)
 *     WppCleanupKm @ 0x1C002741C (WppCleanupKm.c)
 *     Registry_InitializeAllow64KLowOrFullSpeedControlTransfersFlag @ 0x1C00274B0 (Registry_InitializeAllow64KLowOrFullSpeedControlTransfersFlag.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int v4; // eax
  NTSTATUS v5; // ebx
  unsigned __int16 v6; // r9
  unsigned __int8 v7; // dl
  _QWORD *v8; // rax
  PWDF_DRIVER_GLOBALS v9; // rcx
  unsigned int v10; // r14d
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

  *(_DWORD *)&DestinationString.Length = 13107200;
  DestinationString.Buffer = (wchar_t *)&v28;
  v21 = 0LL;
  g_RandomNumberSeed = MEMORY[0xFFFFF78000000320];
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( RtlGetVersion(&VersionInformation) >= 0
    && (VersionInformation.dwMajorVersion > 6
     || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion >= 2) )
  {
    ExDefaultNonPagedPoolType = NonPagedPoolNx;
    ExDefaultMdlProtection = 0x40000000;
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
  memset(v25, 0, sizeof(v25));
  LODWORD(v25[0]) = 32;
  v25[1] = 0LL;
  LODWORD(v25[3]) = 1;
  v25[2] = Ucx_EvtDriverUnload;
  memset(v26, 0, 0x38uLL);
  v26[6] = off_1C0021258;
  LODWORD(v26[0]) = 56;
  v26[3] = 0x100000001LL;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 928))(
         WdfDriverGlobals,
         DriverObject,
         RegistryPath,
         v26,
         v25,
         &v24);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 10;
    LODWORD(v20) = v4;
    v7 = 2;
    goto LABEL_35;
  }
  g_WdfDriverUcxContext = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                            WdfDriverGlobals,
                            v24,
                            off_1C0021258);
  *(_DWORD *)g_WdfDriverUcxContext = 2018865732;
  v8 = (_QWORD *)(g_WdfDriverUcxContext + 16);
  *(_QWORD *)(g_WdfDriverUcxContext + 24) = g_WdfDriverUcxContext + 16;
  *v8 = v8;
  KeInitializeSpinLock((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32));
  v9 = WdfDriverGlobals;
  *(_DWORD *)(g_WdfDriverUcxContext + 40) = 0;
  v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, const UNICODE_STRING *))(WdfFunctions_01015 + 200))(
          v9,
          v9->Driver,
          &SDDL_DEVOBJ_KERNEL_ONLY);
  if ( v21 )
  {
    v10 = 0;
    while ( 1 )
    {
      v11 = RtlUnicodeStringPrintf(&DestinationString, L"%s%d", L"\\Device\\UCX", v10++);
      v5 = v11;
      if ( v11 < 0 )
        break;
      v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *))(WdfFunctions_01015 + 536))(
              WdfDriverGlobals,
              v21,
              &DestinationString);
      v5 = v11;
      if ( v11 < 0 )
      {
        v12 = 13;
        goto LABEL_18;
      }
      v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _QWORD, __int64))(WdfFunctions_01015 + 600))(
             WdfDriverGlobals,
             &v21,
             0LL,
             g_WdfDriverUcxContext + 8);
      if ( v5 != -1073741771 )
        goto LABEL_19;
      if ( v10 >= 0x64 )
        goto LABEL_20;
    }
    v12 = 12;
LABEL_18:
    LODWORD(v20) = v11;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      8u,
      v12,
      (__int64)&WPP_fe5204afd2ee370a198c6d82cff7145e_Traceguids,
      v20);
LABEL_19:
    if ( v5 < 0 )
    {
LABEL_20:
      v6 = 14;
      v7 = 2;
      goto LABEL_34;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 216))(
      WdfDriverGlobals,
      *(_QWORD *)(g_WdfDriverUcxContext + 8));
    v13 = WdfRegisterClassLibrary(&WdfClassLibraryInfo, RegistryPath, &DestinationString);
    v5 = v13;
    if ( v13 < 0 )
    {
      v6 = 15;
      LODWORD(v20) = v13;
      v7 = 2;
      goto LABEL_35;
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
    v5 = v14;
    if ( v14 < 0 )
    {
      if ( v14 != -1073741772 )
      {
        LODWORD(v20) = v14;
        WPP_RECORDER_SF_d(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          8u,
          0x12u,
          (__int64)&WPP_fe5204afd2ee370a198c6d82cff7145e_Traceguids,
          v20);
      }
      v5 = 0;
    }
    else
    {
      v17 = 16;
      if ( !g_Allow64KLowOrFullSpeedControlTransfersFlag )
        v17 = 17;
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        8u,
        v17,
        (__int64)&WPP_fe5204afd2ee370a198c6d82cff7145e_Traceguids);
    }
    McGenEventRegister(v16, v15, &MS_UCX_ETW_PROVIDER_Context, &MS_UCX_ETW_PROVIDER_Context);
    v18 = SleepstudyHelper_Initialize(&g_SleepstudyLibraryHandle, DriverObject);
    if ( v18 < 0 )
    {
      *(_BYTE *)(g_WdfDriverUcxContext + 44) = 0;
      LODWORD(v20) = v18;
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        8u,
        0x13u,
        (__int64)&WPP_fe5204afd2ee370a198c6d82cff7145e_Traceguids,
        v20);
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
    v6 = 20;
    v7 = 4;
LABEL_34:
    LODWORD(v20) = v5;
LABEL_35:
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      v7,
      8u,
      v6,
      (__int64)&WPP_fe5204afd2ee370a198c6d82cff7145e_Traceguids,
      v20);
    if ( v5 >= 0 )
      return v5;
    goto LABEL_36;
  }
  WPP_RECORDER_SF_(
    (__int64)WPP_GLOBAL_Control->DeviceExtension,
    2u,
    8u,
    0xBu,
    (__int64)&WPP_fe5204afd2ee370a198c6d82cff7145e_Traceguids);
  v5 = -1073741670;
LABEL_36:
  if ( v21 )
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
  return v5;
}
