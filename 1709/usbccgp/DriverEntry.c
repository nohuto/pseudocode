/*
 * XREFs of DriverEntry @ 0x1C002B078
 * Callers:
 *     GsDriverEntry @ 0x1C002B010 (GsDriverEntry.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006490 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C000AD30 (__security_check_cookie.c)
 *     RegQueryGenericCompositeUSBDeviceString @ 0x1C00236D0 (RegQueryGenericCompositeUSBDeviceString.c)
 *     AllocateDriverGlobalIFRLog @ 0x1C0024B50 (AllocateDriverGlobalIFRLog.c)
 *     WppLoadTracingSupport @ 0x1C0024CD4 (WppLoadTracingSupport.c)
 *     WppInitKm @ 0x1C0024DD4 (WppInitKm.c)
 *     USBC_WmiDriverEntry @ 0x1C0024E6C (USBC_WmiDriverEntry.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  __int64 v4; // rcx
  _LIST_ENTRY *SystemRoutineAddress; // rax
  int v6; // eax
  int v7; // edx
  NTSTATUS v8; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-148h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-138h] BYREF

  VersionInformation.dwOSVersionInfoSize = 276;
  if ( RtlGetVersion(&VersionInformation) >= 0
    && (VersionInformation.dwMajorVersion > 6
     || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion >= 2) )
  {
    LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceRoutine) = 512;
  }
  DriverObject->MajorFunction[22] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))USBC_Dispatch;
  DriverObject->MajorFunction[27] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))USBC_Dispatch;
  DriverObject->MajorFunction[15] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))USBC_Dispatch;
  DriverObject->MajorFunction[23] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))USBC_Dispatch;
  DriverObject->MajorFunction[14] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))USBC_Dispatch;
  DriverObject->MajorFunction[2] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))USBC_Dispatch;
  DriverObject->MajorFunction[0] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))USBC_Dispatch;
  DriverObject->DriverUnload = (void (__fastcall *)(_DRIVER_OBJECT *))USBC_DriverUnload;
  DriverObject->DriverExtension->AddDevice = (int (__fastcall *)(_DRIVER_OBJECT *, _DEVICE_OBJECT *))USBC_AddDevice;
  RegQueryGenericCompositeUSBDeviceString();
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  WPP_MAIN_CB.DriverObject = (_DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_USBCCGP;
  WPP_MAIN_CB.NextDevice = 0LL;
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WPP_MAIN_CB.Timer = (struct _IO_TIMER *)1;
  WPP_MAIN_CB.DeviceExtension = 0LL;
  WPP_MAIN_CB.DeviceType = 0;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WppInitKm((__int64)DriverObject, (__int64)RegistryPath);
  AllocateDriverGlobalIFRLog();
  USBC_WmiDriverEntry(v4, (const void **)RegistryPath);
  RtlInitUnicodeString(&DestinationString, L"KseQueryDeviceFlags");
  SystemRoutineAddress = (_LIST_ENTRY *)MmGetSystemRoutineAddress(&DestinationString);
  WPP_MAIN_CB.Queue.Wcb.DeviceContext = DriverObject;
  WPP_MAIN_CB.Queue.ListEntry.Flink = SystemRoutineAddress;
  v6 = SleepstudyHelper_Initialize(&WPP_MAIN_CB.DeviceQueue.Lock, DriverObject);
  v8 = v6;
  if ( v6 < 0 )
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_d(
      WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
      v7,
      8,
      14,
      (__int64)&WPP_519720b59e703c642a587e3268486c81_Traceguids,
      v6);
  }
  return v8;
}
