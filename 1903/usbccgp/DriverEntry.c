/*
 * XREFs of DriverEntry @ 0x1C002E078
 * Callers:
 *     GsDriverEntry @ 0x1C002E010 (GsDriverEntry.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C000D1D0 (__security_check_cookie.c)
 *     memset @ 0x1C000F3C0 (memset.c)
 *     RegQueryGenericCompositeUSBDeviceString @ 0x1C00285F4 (RegQueryGenericCompositeUSBDeviceString.c)
 *     AllocateDriverGlobalIFRLog @ 0x1C0028820 (AllocateDriverGlobalIFRLog.c)
 *     WppLoadTracingSupport @ 0x1C0028CF0 (WppLoadTracingSupport.c)
 *     WppInitKm @ 0x1C0028E38 (WppInitKm.c)
 *     USBC_WmiDriverEntry @ 0x1C0028EEC (USBC_WmiDriverEntry.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  __int64 v4; // rcx
  _LIST_ENTRY *SystemRoutineAddress; // rax
  int v6; // edx
  int v7; // ebx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-148h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-138h] BYREF

  *(_QWORD *)&DestinationString.Length = 0LL;
  DestinationString.Buffer = 0LL;
  memset(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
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
  v7 = SleepstudyHelper_Initialize(&WPP_MAIN_CB.DeviceQueue.Lock, DriverObject);
  if ( v7 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_d(
      WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
      v6,
      8,
      14,
      (__int64)&WPP_26596b83bb863430b889f3f3e9e82d28_Traceguids,
      v7);
  }
  return v7;
}
