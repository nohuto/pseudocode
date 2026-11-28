/*
 * XREFs of PmAddDevice @ 0x1C00211F0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C000A640 (memset.c)
 */

__int64 __fastcall PmAddDevice(struct _DRIVER_OBJECT *a1, _DEVICE_OBJECT *a2)
{
  _DWORD *v2; // rbx
  __int64 v4; // r15
  NTSTATUS v5; // edi
  PDEVICE_OBJECT v6; // rax
  _QWORD *v7; // rsi
  PIO_WORKITEM WorkItem; // rax
  PIO_WORKITEM v9; // rax
  PIRP Irp; // rax
  __int64 v11; // rax
  _QWORD *v12; // rcx
  _IRP *v14; // rcx
  struct _IO_WORKITEM *v15; // rcx
  struct _IO_WORKITEM *v16; // rcx
  _DEVICE_OBJECT *v17; // rcx
  PDEVICE_OBJECT SourceDevice; // [rsp+70h] [rbp+30h] BYREF

  v2 = 0LL;
  SourceDevice = 0LL;
  v4 = *((_QWORD *)PmControlObject + 8);
  v5 = IoCreateDevice(a1, 0x470u, 0LL, 0x2Du, 0x100u, 0, &SourceDevice);
  if ( v5 < 0 )
  {
    SourceDevice = 0LL;
    goto LABEL_8;
  }
  v2 = (_DWORD *)*((_QWORD *)SourceDevice + 8);
  memset(v2, 0, 0x470uLL);
  v6 = IoAttachDeviceToDeviceStack(SourceDevice, a2);
  *((_QWORD *)v2 + 3) = v6;
  if ( v6 )
  {
    *v2 = 2;
    *((_QWORD *)v2 + 1) = &PmFilterDispatch;
    *((_QWORD *)v2 + 2) = SourceDevice;
    *((_QWORD *)v2 + 4) = a2;
    KeInitializeMutex((PRKMUTEX)(v2 + 16), 0);
    KeInitializeSpinLock((PKSPIN_LOCK)v2 + 15);
    IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)v2 + 4, 0x4C526D50u, 0xAu, 0, 0x20u);
    v7 = v2 + 40;
    *((_QWORD *)v2 + 21) = v2 + 40;
    *((_QWORD *)v2 + 20) = v2 + 40;
    *((_QWORD *)v2 + 78) = v2 + 154;
    *((_QWORD *)v2 + 77) = v2 + 154;
    *((_QWORD *)v2 + 80) = v2 + 158;
    *((_QWORD *)v2 + 79) = v2 + 158;
    *((_QWORD *)v2 + 83) = v2 + 164;
    *((_QWORD *)v2 + 82) = v2 + 164;
    *((_QWORD *)v2 + 85) = v2 + 168;
    *((_QWORD *)v2 + 84) = v2 + 168;
    *((_QWORD *)v2 + 87) = v2 + 172;
    *((_QWORD *)v2 + 86) = v2 + 172;
    KeInitializeEvent((PRKEVENT)(v2 + 206), NotificationEvent, 0);
    *((_QWORD *)v2 + 113) = v2 + 224;
    *((_QWORD *)v2 + 112) = v2 + 224;
    *((_QWORD *)v2 + 109) = v2 + 216;
    *((_QWORD *)v2 + 108) = v2 + 216;
    *((_QWORD *)v2 + 92) = &PmGuidList;
    *((_QWORD *)v2 + 93) = &PmQueryWmiRegInfo;
    *((_QWORD *)v2 + 94) = PmQueryWmiDataBlock;
    *((_QWORD *)v2 + 98) = PmWmiFunctionControl;
    v2[182] = 1;
    WorkItem = IoAllocateWorkItem(SourceDevice);
    *((_QWORD *)v2 + 111) = WorkItem;
    if ( WorkItem )
    {
      v9 = IoAllocateWorkItem(SourceDevice);
      *((_QWORD *)v2 + 106) = v9;
      if ( v9 )
      {
        Irp = IoAllocateIrp(5, 0);
        *((_QWORD *)v2 + 107) = Irp;
        if ( Irp )
        {
          v2[126] |= 8u;
          *((_QWORD *)v2 + 66) |= 1uLL;
          v2[127] = 0;
          v2[104] = -1;
          v2[105] = -1;
          v2[106] = -1;
          v2[107] = -1;
          v2[108] = -1;
          v2[109] = -1;
          v11 = *((_QWORD *)v2 + 3);
          *((_BYTE *)v2 + 516) = 1;
          v2[140] = 32;
          *((_DWORD *)SourceDevice + 18) = *(_DWORD *)(v11 + 72);
          *((_DWORD *)SourceDevice + 12) |= 0x10u;
          *((_DWORD *)SourceDevice + 12) |= (*(_DWORD *)(*((_QWORD *)v2 + 3) + 48LL) & 0x4000) != 0 ? 0x4000 : 0x2000;
          KeWaitForSingleObject((PVOID)(v4 + 24), Executive, 0, 0, 0LL);
          v12 = *(_QWORD **)(v4 + 104);
          if ( *v12 != v4 + 96 )
            __fastfail(3u);
          *((_QWORD *)v2 + 21) = v12;
          *v7 = v4 + 96;
          *v12 = v7;
          *(_QWORD *)(v4 + 104) = v7;
          KeReleaseMutex((PRKMUTEX)(v4 + 24), 0);
          *((_DWORD *)SourceDevice + 12) &= ~0x80u;
LABEL_8:
          if ( v5 >= 0 )
            return (unsigned int)v5;
          goto LABEL_12;
        }
      }
    }
    v5 = -1073741670;
  }
  else
  {
    v5 = -1073741810;
  }
LABEL_12:
  if ( SourceDevice )
  {
    v14 = (_IRP *)*((_QWORD *)v2 + 107);
    if ( v14 )
      IoFreeIrp(v14);
    v15 = (struct _IO_WORKITEM *)*((_QWORD *)v2 + 106);
    if ( v15 )
      IoFreeWorkItem(v15);
    v16 = (struct _IO_WORKITEM *)*((_QWORD *)v2 + 111);
    if ( v16 )
      IoFreeWorkItem(v16);
    v17 = (_DEVICE_OBJECT *)*((_QWORD *)v2 + 3);
    if ( v17 )
      IoDetachDevice(v17);
    IoDeleteDevice(SourceDevice);
  }
  return (unsigned int)v5;
}
