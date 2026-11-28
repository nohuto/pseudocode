/*
 * XREFs of HidpAddDevice @ 0x1C002C430
 * Callers:
 *     <none>
 * Callees:
 *     RtlStringCbPrintfW @ 0x1C00022C0 (RtlStringCbPrintfW.c)
 *     EnqueueFdoExt @ 0x1C00086F4 (EnqueueFdoExt.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00091B0 (WPP_RECORDER_SF_qd.c)
 *     _guard_dispatch_icall_nop @ 0x1C000BD70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C0C0 (memset.c)
 *     WPP_RECORDER_SF_d @ 0x1C0012D5C (WPP_RECORDER_SF_d.c)
 *     HidpSetRegistryValue @ 0x1C0012FDC (HidpSetRegistryValue.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C0015058 (TraceLoggingIoAllocateIrpFailed.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C0015774 (TraceLoggingIoAllocateWorkItemFailed.c)
 *     DequeueFdoExt @ 0x1C00157D0 (DequeueFdoExt.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C0017070 (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingAddDeviceFailed @ 0x1C001910C (TraceLoggingAddDeviceFailed.c)
 *     TraceLoggingCreateFdoFailed @ 0x1C00191AC (TraceLoggingCreateFdoFailed.c)
 *     HidpGetComboHardwareIdV2Enabled @ 0x1C002B008 (HidpGetComboHardwareIdV2Enabled.c)
 *     HidpGetIoctlSupportabilities @ 0x1C002CBE0 (HidpGetIoctlSupportabilities.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C002CE10 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     AllocateDeviceRecorderLog @ 0x1C002CF30 (AllocateDeviceRecorderLog.c)
 *     RefDriverExt @ 0x1C002D114 (RefDriverExt.c)
 *     DerefDriverExt @ 0x1C002D654 (DerefDriverExt.c)
 */

__int64 __fastcall HidpAddDevice(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT TargetDevice)
{
  __int64 v4; // rbp
  int v5; // edi
  _QWORD *PoolWithTag; // r14
  unsigned __int32 v7; // esi
  NTSTATUS v8; // eax
  ULONG v9; // r12d
  NTSTATUS v10; // eax
  _QWORD *DeviceExtension; // rbx
  _UNICODE_STRING v12; // xmm0
  _QWORD *v13; // r12
  PIRP Irp; // rax
  _QWORD *v15; // rsi
  ULONGLONG v16; // rdx
  PIO_WORKITEM WorkItem; // rax
  ULONGLONG v18; // rdx
  const struct _TlgProvider_t *v19; // rcx
  __int64 v20; // r8
  __int64 result; // rax
  _IRP *v22; // rcx
  struct _IO_WORKITEM *v23; // rcx
  _DEVICE_OBJECT *v24; // rcx
  PDEVICE_OBJECT SourceDevice; // [rsp+40h] [rbp-58h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-50h] BYREF
  char v27; // [rsp+B0h] [rbp+18h]
  int v28; // [rsp+B8h] [rbp+20h] BYREF

  v27 = 0;
  SourceDevice = 0LL;
  v4 = RefDriverExt();
  if ( !v4 )
  {
    v5 = -1073741438;
LABEL_37:
    WPP_RECORDER_SF_d(
      *(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type,
      2,
      2,
      25,
      (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids,
      v5);
    return (unsigned int)v5;
  }
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x2CuLL, 0x43646948u);
  if ( !PoolWithTag )
  {
    v5 = -1073741670;
    WPP_RECORDER_SF_qd(
      *(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type,
      2,
      2,
      18,
      (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids,
      (char)DriverObject,
      154);
    goto LABEL_34;
  }
  *PoolWithTag = 0LL;
  PoolWithTag[1] = 0LL;
  PoolWithTag[2] = 0LL;
  PoolWithTag[3] = 0LL;
  PoolWithTag[4] = 0LL;
  *((_DWORD *)PoolWithTag + 10) = 0;
  v7 = _InterlockedExchangeAdd((volatile signed __int32 *)&WPP_MAIN_CB.Dpc.SystemArgument1, 1u);
  v8 = RtlStringCbPrintfW((NTSTRSAFE_PWSTR)PoolWithTag, 0x2AuLL, L"\\Device\\_HID%08x", v7);
  v5 = v8;
  if ( v8 < 0 )
  {
    WPP_RECORDER_SF_qd(
      *(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type,
      2,
      2,
      19,
      (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids,
      (char)DriverObject,
      v8);
    TraceLoggingStrSafeOverflow(
      (const struct _TlgProvider_t *)"onecore\\drivers\\input\\hid\\hidcore\\hidclass\\device.c",
      0x212uLL);
    goto LABEL_34;
  }
  RtlInitUnicodeString(&DestinationString, (PCWSTR)PoolWithTag);
  v9 = *(_DWORD *)(v4 + 24) + 2016;
  v10 = IoCreateDevice(DriverObject, v9, &DestinationString, 0x22u, 0, 0, &SourceDevice);
  v5 = v10;
  if ( v10 < 0 )
  {
    WPP_RECORDER_SF_qd(
      *(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type,
      2,
      2,
      20,
      (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids,
      (char)DriverObject,
      v10);
    TraceLoggingCreateFdoFailed((const struct _TlgProvider_t *)(unsigned int)v5, v4 + 8);
    goto LABEL_34;
  }
  ObfReferenceObject(SourceDevice);
  DeviceExtension = SourceDevice->DeviceExtension;
  memset(DeviceExtension, 0, v9);
  *((_BYTE *)DeviceExtension + 24) = 0;
  v12 = DestinationString;
  DeviceExtension[2] = DeviceExtension + 252;
  *(_UNICODE_STRING *)(DeviceExtension + 27) = v12;
  DeviceExtension[1] = IoAttachDeviceToDeviceStack(SourceDevice, TargetDevice);
  v13 = DeviceExtension + 4;
  ++SourceDevice->StackSize;
  *DeviceExtension = TargetDevice;
  *((_DWORD *)DeviceExtension + 7) = 1164207176;
  DeviceExtension[4] = SourceDevice;
  DeviceExtension[5] = v4;
  *((_DWORD *)DeviceExtension + 52) = 1;
  *((_DWORD *)DeviceExtension + 136) = 1;
  *((_BYTE *)DeviceExtension + 548) = 1;
  *((_DWORD *)DeviceExtension + 60) = 0;
  AllocateDeviceRecorderLog(DeviceExtension);
  HidpGetRetainWWIrpEnabledFromRegistry(DeviceExtension, TargetDevice);
  HidpGetIoctlSupportabilities(DeviceExtension + 4, TargetDevice);
  HidpGetComboHardwareIdV2Enabled((__int64)(DeviceExtension + 4), TargetDevice);
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 50), NotificationEvent, 1u);
  Irp = IoAllocateIrp(*(_BYTE *)(DeviceExtension[4] + 76LL), 0);
  DeviceExtension[49] = Irp;
  if ( !Irp )
  {
    v5 = -1073741670;
    v15 = DeviceExtension + 79;
    WPP_RECORDER_SF_d(DeviceExtension[79], 2, 2, 21, (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids, 154);
    TraceLoggingIoAllocateIrpFailed((const struct _TlgProvider_t *)(unsigned int)*(char *)(*v13 + 76LL), v16);
LABEL_20:
    if ( v27 )
      DequeueFdoExt((__int64)(DeviceExtension + 4));
    v22 = (_IRP *)DeviceExtension[49];
    if ( v22 )
    {
      IoFreeIrp(v22);
      DeviceExtension[49] = MmBadPointer;
    }
    v23 = (struct _IO_WORKITEM *)DeviceExtension[206];
    if ( v23 )
      IoFreeWorkItem(v23);
    if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type != *v15 )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      *v15 = 0LL;
    }
    if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type != DeviceExtension[80] )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      DeviceExtension[80] = 0LL;
    }
    if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type != DeviceExtension[81] )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      DeviceExtension[81] = 0LL;
    }
    v24 = (_DEVICE_OBJECT *)DeviceExtension[1];
    if ( v24 )
    {
      IoDetachDevice(v24);
      ObfDereferenceObject(SourceDevice);
      IoDeleteDevice(SourceDevice);
    }
LABEL_34:
    DerefDriverExt(DriverObject);
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( v5 >= 0 )
      return (unsigned int)v5;
    goto LABEL_37;
  }
  DeviceExtension[47] = HidpIdleNotificationCallback;
  DeviceExtension[48] = DeviceExtension;
  *((_DWORD *)DeviceExtension + 80) = 1;
  *((_DWORD *)DeviceExtension + 81) = 1;
  DeviceExtension[41] = MmBadPointer;
  *((_DWORD *)DeviceExtension + 84) = 1;
  DeviceExtension[58] = MmBadPointer;
  DeviceExtension[55] = DeviceExtension + 54;
  DeviceExtension[54] = DeviceExtension + 54;
  KeInitializeSpinLock(DeviceExtension + 56);
  DeviceExtension[45] = DeviceExtension + 44;
  DeviceExtension[44] = DeviceExtension + 44;
  KeInitializeSpinLock(DeviceExtension + 43);
  *((_DWORD *)DeviceExtension + 118) = v7;
  *((_DWORD *)DeviceExtension + 92) = 0;
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 75), 0x43646948u, 0, 0, 0x20u);
  DeviceExtension[72] = 0LL;
  *((_DWORD *)DeviceExtension + 146) = 2;
  DeviceExtension[227] = 0LL;
  *((_DWORD *)DeviceExtension + 453) = 0;
  KeInitializeSpinLock(DeviceExtension + 230);
  DeviceExtension[233] = DeviceExtension + 232;
  DeviceExtension[232] = DeviceExtension + 232;
  *((_BYTE *)DeviceExtension + 1848) = 0;
  DeviceExtension[234] = 0LL;
  KeInitializeSpinLock(DeviceExtension + 235);
  DeviceExtension[238] = DeviceExtension + 237;
  DeviceExtension[237] = DeviceExtension + 237;
  *((_BYTE *)DeviceExtension + 1888) = 0;
  EnqueueFdoExt((__int64)(DeviceExtension + 4));
  v27 = 1;
  SourceDevice->Flags |= 0x10u;
  SourceDevice->Flags |= 0x2000u;
  SourceDevice->Flags &= ~0x80u;
  WorkItem = IoAllocateWorkItem(SourceDevice);
  DeviceExtension[206] = WorkItem;
  if ( !WorkItem )
  {
    v5 = -1073741670;
    v15 = DeviceExtension + 79;
    WPP_RECORDER_SF_d(DeviceExtension[79], 2, 2, 22, (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids, 154);
    TraceLoggingIoAllocateWorkItemFailed(v19, v18);
    goto LABEL_20;
  }
  KeInitializeSpinLock(DeviceExtension + 188);
  *((_DWORD *)DeviceExtension + 379) = 2000;
  DeviceExtension[204] = &HIDSMStateTable;
  *((_DWORD *)DeviceExtension + 386) = 0;
  *((_DWORD *)DeviceExtension + 410) = 2000;
  DeviceExtension[203] = v13;
  KeInitializeEvent((PRKEVENT)DeviceExtension + 74, NotificationEvent, 1u);
  *((_DWORD *)DeviceExtension + 450) = 0;
  DeviceExtension[242] = 864000000000LL;
  DeviceExtension[244] = 864000000000LL;
  *((_DWORD *)DeviceExtension + 420) = 0;
  *((_BYTE *)DeviceExtension + 1684) = 0;
  v28 = 1;
  if ( *(_BYTE *)(v4 + 297) )
    v5 = HidpSetRegistryValue(**(PDEVICE_OBJECT **)(*v13 + 64LL), L"FastResumeDisable", v20, &v28);
  if ( *(_BYTE *)(v4 + 296) )
    v5 = HidpSetRegistryValue(**(PDEVICE_OBJECT **)(*v13 + 64LL), (const WCHAR *)L"PolledDevice", v20, &v28);
  v15 = DeviceExtension + 79;
  if ( v5 < 0 )
    WPP_RECORDER_SF_d(*v15, 2, 2, 23, (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids, v5);
  result = (*(__int64 (__fastcall **)(PDRIVER_OBJECT, PDEVICE_OBJECT))(v4 + 256))(DriverObject, SourceDevice);
  v5 = result;
  if ( (int)result < 0 )
  {
    WPP_RECORDER_SF_d(*v15, 2, 2, 24, (__int64)&WPP_8a85bd63aa543757365735b436c38b46_Traceguids, result);
    TraceLoggingAddDeviceFailed((const struct _TlgProvider_t *)(unsigned int)v5, v4 + 8);
    goto LABEL_20;
  }
  return result;
}
