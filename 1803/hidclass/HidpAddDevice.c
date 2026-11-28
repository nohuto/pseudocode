/*
 * XREFs of HidpAddDevice @ 0x1C0029CE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0003980 (memset.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006B44 (WPP_RECORDER_SF_d.c)
 *     HidpSetRegistryValue @ 0x1C0007098 (HidpSetRegistryValue.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C000A3A8 (TraceLoggingIoAllocateIrpFailed.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C000B590 (TraceLoggingIoAllocateWorkItemFailed.c)
 *     DequeueFdoExt @ 0x1C000B840 (DequeueFdoExt.c)
 *     EnqueueFdoExt @ 0x1C000B928 (EnqueueFdoExt.c)
 *     RtlStringCbPrintfW @ 0x1C000DD6C (RtlStringCbPrintfW.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C000E608 (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingAddDeviceFailed @ 0x1C0011728 (TraceLoggingAddDeviceFailed.c)
 *     TraceLoggingCreateFdoFailed @ 0x1C00117C8 (TraceLoggingCreateFdoFailed.c)
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 *     DerefDriverExt @ 0x1C0025678 (DerefDriverExt.c)
 *     RefDriverExt @ 0x1C0025C84 (RefDriverExt.c)
 *     HidpGetIoctlSupportabilities @ 0x1C0026464 (HidpGetIoctlSupportabilities.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C00268B4 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     AllocateDeviceRecorderLog @ 0x1C00298F0 (AllocateDeviceRecorderLog.c)
 */

__int64 __fastcall HidpAddDevice(_VPB *DriverObject, _DEVICE_OBJECT *a2)
{
  int v3; // edx
  _VPB **v4; // r14
  unsigned int v5; // edi
  wchar_t *PoolWithTag; // rax
  int v7; // edx
  wchar_t *v8; // r12
  unsigned __int32 v9; // esi
  NTSTATUS v10; // eax
  int v11; // edx
  ULONG v12; // r13d
  NTSTATUS v13; // eax
  int v14; // edx
  _QWORD *DeviceExtension; // rbx
  _UNICODE_STRING v16; // xmm0
  _QWORD *v17; // r13
  PDEVICE_OBJECT v18; // rax
  PIRP Irp; // rax
  int v20; // edx
  _LIST_ENTRY **v21; // rsi
  ULONGLONG v22; // rdx
  PIO_WORKITEM WorkItem; // rax
  int v24; // edx
  ULONGLONG v25; // rdx
  const struct _TlgProvider_t *v26; // rcx
  int v27; // edx
  __int64 v28; // r8
  int v29; // eax
  int v30; // edx
  _IRP *v31; // rcx
  struct _IO_WORKITEM *v32; // rcx
  _DEVICE_OBJECT *v33; // rcx
  PDEVICE_OBJECT SourceDevice; // [rsp+40h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-18h] BYREF
  char v38; // [rsp+B0h] [rbp+50h]
  int v39; // [rsp+B8h] [rbp+58h] BYREF

  SourceDevice = 0LL;
  v38 = 0;
  v4 = RefDriverExt(DriverObject);
  if ( !v4 )
  {
    v5 = -1073741438;
LABEL_37:
    LOBYTE(v3) = 2;
    WPP_RECORDER_SF_d(
      WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink,
      v3,
      2,
      25,
      (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
      v5);
    return v5;
  }
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x2CuLL, 0x43646948u);
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x2CuLL);
    v9 = _InterlockedExchangeAdd((volatile signed __int32 *)&WPP_MAIN_CB.Dpc.ProcessorHistory, 1u);
    v10 = RtlStringCbPrintfW(v8, 0x2AuLL, L"\\Device\\_HID%08x", v9);
    v5 = v10;
    if ( v10 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, (PCWSTR)v8);
      v12 = *((_DWORD *)v4 + 6) + 1968;
      v13 = IoCreateDevice((PDRIVER_OBJECT)DriverObject, v12, &DestinationString, 0x22u, 0, 0, &SourceDevice);
      v5 = v13;
      if ( v13 >= 0 )
      {
        ObfReferenceObject(SourceDevice);
        DeviceExtension = SourceDevice->DeviceExtension;
        memset(DeviceExtension, 0, v12);
        *((_BYTE *)DeviceExtension + 24) = 0;
        v16 = DestinationString;
        DeviceExtension[2] = DeviceExtension + 246;
        *(_UNICODE_STRING *)(DeviceExtension + 27) = v16;
        DeviceExtension[1] = IoAttachDeviceToDeviceStack(SourceDevice, a2);
        ++SourceDevice->StackSize;
        *DeviceExtension = a2;
        v17 = DeviceExtension + 4;
        *((_DWORD *)DeviceExtension + 7) = 1164207176;
        v18 = SourceDevice;
        *((_DWORD *)DeviceExtension + 60) = 0;
        *((_DWORD *)DeviceExtension + 52) = 1;
        *((_DWORD *)DeviceExtension + 136) = 1;
        *((_BYTE *)DeviceExtension + 548) = 1;
        DeviceExtension[4] = v18;
        DeviceExtension[5] = v4;
        AllocateDeviceRecorderLog(DeviceExtension);
        HidpGetRetainWWIrpEnabledFromRegistry((__int64)DeviceExtension, a2);
        HidpGetIoctlSupportabilities((__int64)(DeviceExtension + 4), a2);
        KeInitializeEvent((PRKEVENT)(DeviceExtension + 50), NotificationEvent, 1u);
        Irp = IoAllocateIrp(*(_BYTE *)(DeviceExtension[4] + 76LL), 0);
        DeviceExtension[49] = Irp;
        if ( Irp )
        {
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
          *((_DWORD *)DeviceExtension + 92) = 0;
          *((_DWORD *)DeviceExtension + 118) = v9;
          IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 75), 0x43646948u, 0, 0, 0x20u);
          *((_DWORD *)DeviceExtension + 146) = 2;
          DeviceExtension[72] = 0LL;
          DeviceExtension[225] = 0LL;
          *((_DWORD *)DeviceExtension + 449) = 0;
          KeInitializeSpinLock(DeviceExtension + 228);
          DeviceExtension[231] = DeviceExtension + 230;
          DeviceExtension[230] = DeviceExtension + 230;
          *((_BYTE *)DeviceExtension + 1832) = 0;
          DeviceExtension[232] = 0LL;
          EnqueueFdoExt(DeviceExtension + 4);
          v38 = 1;
          SourceDevice->Flags |= 0x10u;
          SourceDevice->Flags |= 0x2000u;
          SourceDevice->Flags &= ~0x80u;
          WorkItem = IoAllocateWorkItem(SourceDevice);
          DeviceExtension[206] = WorkItem;
          if ( WorkItem )
          {
            KeInitializeSpinLock(DeviceExtension + 188);
            *((_DWORD *)DeviceExtension + 379) = 2000;
            *((_DWORD *)DeviceExtension + 410) = 2000;
            *((_DWORD *)DeviceExtension + 386) = 0;
            DeviceExtension[204] = &HIDSMStateTable;
            DeviceExtension[203] = v17;
            KeInitializeEvent((PRKEVENT)(DeviceExtension + 220), NotificationEvent, 1u);
            *((_DWORD *)DeviceExtension + 446) = 0;
            DeviceExtension[236] = 864000000000LL;
            DeviceExtension[238] = 864000000000LL;
            *((_DWORD *)DeviceExtension + 420) = 0;
            *((_BYTE *)DeviceExtension + 1684) = 0;
            v39 = 1;
            if ( *((_BYTE *)v4 + 297) )
              v5 = HidpSetRegistryValue(**(PDEVICE_OBJECT **)(*v17 + 64LL), L"FastResumeDisable", v28, &v39);
            if ( *((_BYTE *)v4 + 296) )
              v5 = HidpSetRegistryValue(**(PDEVICE_OBJECT **)(*v17 + 64LL), (const WCHAR *)L"PolledDevice", v28, &v39);
            v21 = (_LIST_ENTRY **)(DeviceExtension + 79);
            if ( (v5 & 0x80000000) != 0 )
            {
              LOBYTE(v27) = 2;
              WPP_RECORDER_SF_d(
                (unsigned int)*v21,
                v27,
                2,
                23,
                (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
                v5);
            }
            v29 = ((__int64 (__fastcall *)(_VPB *, PDEVICE_OBJECT))v4[32])(DriverObject, SourceDevice);
            v5 = v29;
            if ( v29 >= 0 )
              return v5;
            LOBYTE(v30) = 2;
            WPP_RECORDER_SF_d(
              (unsigned int)*v21,
              v30,
              2,
              24,
              (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
              v29);
            TraceLoggingAddDeviceFailed((const struct _TlgProvider_t *)v5, (ULONGLONG)(v4 + 1));
          }
          else
          {
            v5 = -1073741670;
            v21 = (_LIST_ENTRY **)(DeviceExtension + 79);
            LOBYTE(v24) = 2;
            WPP_RECORDER_SF_d(
              DeviceExtension[79],
              v24,
              2,
              22,
              (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
              154);
            TraceLoggingIoAllocateWorkItemFailed(v26, v25);
          }
        }
        else
        {
          v5 = -1073741670;
          v21 = (_LIST_ENTRY **)(DeviceExtension + 79);
          LOBYTE(v20) = 2;
          WPP_RECORDER_SF_d(
            DeviceExtension[79],
            v20,
            2,
            21,
            (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
            154);
          TraceLoggingIoAllocateIrpFailed((const struct _TlgProvider_t *)(unsigned int)*(char *)(*v17 + 76LL), v22);
        }
        if ( v38 )
          DequeueFdoExt((void **)DeviceExtension + 4);
        v31 = (_IRP *)DeviceExtension[49];
        if ( v31 )
        {
          IoFreeIrp(v31);
          DeviceExtension[49] = MmBadPointer;
        }
        v32 = (struct _IO_WORKITEM *)DeviceExtension[206];
        if ( v32 )
          IoFreeWorkItem(v32);
        if ( WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink != *v21 )
        {
          imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
          *v21 = 0LL;
        }
        if ( WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink != (_LIST_ENTRY *)DeviceExtension[80] )
        {
          imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
          DeviceExtension[80] = 0LL;
        }
        if ( WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink != (_LIST_ENTRY *)DeviceExtension[81] )
        {
          imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
          DeviceExtension[81] = 0LL;
        }
        v33 = (_DEVICE_OBJECT *)DeviceExtension[1];
        if ( v33 )
        {
          IoDetachDevice(v33);
          ObfDereferenceObject(SourceDevice);
          IoDeleteDevice(SourceDevice);
        }
      }
      else
      {
        LOBYTE(v14) = 2;
        WPP_RECORDER_SF_qd(
          WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink,
          v14,
          2,
          20,
          (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
          (char)DriverObject,
          v13);
        TraceLoggingCreateFdoFailed((const struct _TlgProvider_t *)v5, (ULONGLONG)(v4 + 1));
      }
    }
    else
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_qd(
        WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink,
        v11,
        2,
        19,
        (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
        (char)DriverObject,
        v10);
      TraceLoggingStrSafeOverflow(
        (const struct _TlgProvider_t *)"onecore\\drivers\\input\\hid\\hidcore\\hidclass\\device.c",
        0x207uLL);
    }
  }
  else
  {
    v5 = -1073741670;
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_qd(
      WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink,
      v7,
      2,
      18,
      (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
      (char)DriverObject,
      154);
  }
  DerefDriverExt((_LIST_ENTRY *)DriverObject);
  if ( v8 )
    ExFreePoolWithTag(v8, 0);
  if ( (v5 & 0x80000000) != 0 )
    goto LABEL_37;
  return v5;
}
