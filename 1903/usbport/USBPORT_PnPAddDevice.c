/*
 * XREFs of USBPORT_PnPAddDevice @ 0x1C001A410
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AllocateWorkItem @ 0x1C0018C00 (USBPORT_AllocateWorkItem.c)
 *     USBPORT_FindMiniport @ 0x1C001A258 (USBPORT_FindMiniport.c)
 *     USBPORT_InitStateVars @ 0x1C001A69C (USBPORT_InitStateVars.c)
 *     USBPORT_RegisterDeviceInterface @ 0x1C001C738 (USBPORT_RegisterDeviceInterface.c)
 *     USBPORT_LogAlloc @ 0x1C001DCC0 (USBPORT_LogAlloc.c)
 *     MPx_InitializeHsbController @ 0x1C001DD50 (MPx_InitializeHsbController.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
 *     USBPORT_LogFree @ 0x1C0041E44 (USBPORT_LogFree.c)
 *     USBPORT_MakeHcdDeviceName @ 0x1C0052008 (USBPORT_MakeHcdDeviceName.c)
 */

__int64 __fastcall USBPORT_PnPAddDevice(_LIST_ENTRY *DriverObject, PDEVICE_OBJECT TargetDevice)
{
  ULONG v2; // esi
  _LIST_ENTRY **Miniport; // r14
  int v6; // ebx
  NTSTATUS HcdDeviceName; // edi
  char *DeviceExtension; // rbx
  PDEVICE_OBJECT v9; // rax
  PDEVICE_OBJECT v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  int v13; // eax
  unsigned int v14; // ecx
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v16; // rax
  void (__fastcall *v17)(_QWORD); // rax
  void *v19; // rsi
  void *v20; // rcx
  void *v21; // rcx
  __int64 v22; // rcx
  _DEVICE_OBJECT *v23; // rcx
  _UNICODE_STRING DeviceName; // [rsp+40h] [rbp-10h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+90h] [rbp+40h] BYREF

  SourceDevice = 0LL;
  v2 = 0;
  *(_QWORD *)&DeviceName.Length = 0LL;
  DeviceName.Buffer = 0LL;
  Miniport = USBPORT_FindMiniport(DriverObject);
  v6 = *((_DWORD *)Miniport + 18);
  while ( 1 )
  {
    HcdDeviceName = USBPORT_MakeHcdDeviceName(&DeviceName, v2);
    if ( HcdDeviceName < 0 )
      goto LABEL_15;
    HcdDeviceName = IoCreateDevice((PDRIVER_OBJECT)DriverObject, v6 + 7168, &DeviceName, 4u, 0x100u, 0, &SourceDevice);
    RtlFreeUnicodeString(&DeviceName);
    if ( HcdDeviceName >= 0 )
      break;
    ++v2;
    if ( HcdDeviceName != -1073741771 )
      goto LABEL_15;
  }
  DeviceExtension = (char *)SourceDevice->DeviceExtension;
  *(_DWORD *)DeviceExtension = 1329874504;
  v9 = SourceDevice;
  *((_DWORD *)DeviceExtension + 16) = 0;
  *((_DWORD *)DeviceExtension + 1093) = 0;
  *((_QWORD *)DeviceExtension + 2) = v9;
  *((_QWORD *)DeviceExtension + 128) = TargetDevice;
  v10 = IoAttachDeviceToDeviceStack(SourceDevice, TargetDevice);
  *((_QWORD *)DeviceExtension + 129) = v10;
  *((_DWORD *)DeviceExtension + 578) = v2;
  if ( v10 )
  {
    *((_QWORD *)DeviceExtension + 137) = Miniport;
    *((_QWORD *)DeviceExtension + 136) = DeviceExtension + 7168;
    *((_DWORD *)DeviceExtension + 332) |= 0x2000u;
    *(_QWORD *)(DeviceExtension + 1068) = *(_LIST_ENTRY **)((char *)Miniport + 84);
    DeviceExtension[1075] = 0;
    *((_QWORD *)DeviceExtension + 124) = 0LL;
    *((_QWORD *)DeviceExtension + 125) = 0LL;
    *((_DWORD *)DeviceExtension + 330) = *(_DWORD *)(*((_QWORD *)DeviceExtension + 137) + 60LL);
    HcdDeviceName = MPx_InitializeHsbController(DeviceExtension);
    if ( HcdDeviceName >= 0 )
    {
      v11 = 712LL;
      *((_QWORD *)DeviceExtension + 1) = USBPORT_Triage_Info;
      v13 = -1;
      v14 = *((_DWORD *)Miniport + 19) + 712;
      if ( v14 >= 0x2C8 )
        v13 = *((_DWORD *)Miniport + 19) + 712;
      HcdDeviceName = *((_DWORD *)Miniport + 19) >= 0xFFFFFD38 ? 0xC0000095 : 0;
      *((_DWORD *)DeviceExtension + 1146) = v13;
      if ( v14 >= 0x2C8 )
      {
        WorkItem = USBPORT_AllocateWorkItem(SourceDevice, 1);
        *((_QWORD *)DeviceExtension + 628) = WorkItem;
        if ( WorkItem )
        {
          *((_DWORD *)DeviceExtension + 1254) = 0;
          USBPORT_InitStateVars(SourceDevice);
          v16 = *((_QWORD *)DeviceExtension + 137);
          if ( *(_DWORD *)(v16 + 32) >= 0x12Cu )
          {
            v17 = *(void (__fastcall **)(_QWORD))(v16 + 872);
            if ( v17 )
              v17(*((_QWORD *)DeviceExtension + 136));
          }
          USBPORT_LogAlloc(DeviceExtension + 24);
          *(_QWORD *)(DeviceExtension + 100) = -1LL;
          *(_QWORD *)(DeviceExtension + 108) = -1LL;
          *(_QWORD *)(DeviceExtension + 76) = -1LL;
          *(_QWORD *)(DeviceExtension + 84) = -1LL;
          HcdDeviceName = USBPORT_RegisterDeviceInterface(
                            DeviceExtension,
                            *((_QWORD *)DeviceExtension + 128),
                            &GUID_DEVINTERFACE_USB_HOST_CONTROLLER);
          if ( HcdDeviceName >= 0 )
          {
            SourceDevice->Flags |= *(_DWORD *)(*((_QWORD *)DeviceExtension + 129) + 48LL) & 0x4014;
            SourceDevice->Flags |= 0x2000u;
            SourceDevice->Flags &= ~0x80u;
            HcdDeviceName = 0;
LABEL_15:
            if ( SourceDevice )
              *((_DWORD *)SourceDevice->DeviceExtension + 332) &= ~0x2000u;
            return (unsigned int)HcdDeviceName;
          }
        }
        else
        {
          HcdDeviceName = -1073741670;
        }
      }
    }
  }
  else
  {
    HcdDeviceName = -1073741823;
  }
  if ( SourceDevice )
  {
    v19 = (void *)*((_QWORD *)DeviceExtension + 628);
    if ( v19 )
    {
      IoUninitializeWorkItem(*((PIO_WORKITEM *)DeviceExtension + 628));
      ExFreePoolWithTag(v19, 0x70627375u);
      *((_QWORD *)DeviceExtension + 628) = 0LL;
    }
    v20 = (void *)*((_QWORD *)DeviceExtension + 747);
    if ( v20 )
    {
      ExFreePoolWithTag(v20, 0x70627375u);
      *((_QWORD *)DeviceExtension + 747) = 0LL;
    }
    v21 = (void *)*((_QWORD *)DeviceExtension + 658);
    if ( v21 )
      ExFreePoolWithTag(v21, 0x70627375u);
    v22 = *((_QWORD *)DeviceExtension + 653);
    if ( v22 )
    {
      LOBYTE(v12) = 1;
      LOBYTE(v11) = 1;
      ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))g_ExDeleteTimer)(v22, v11, v12, 0LL);
    }
    USBPORT_LogFree(v22, DeviceExtension + 24);
    v23 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 129);
    if ( v23 )
      IoDetachDevice(v23);
    IoDeleteDevice(SourceDevice);
  }
  return (unsigned int)HcdDeviceName;
}
