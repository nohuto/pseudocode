/*
 * XREFs of ?PmAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@@Z @ 0x1C001EC10
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C000B480 (memset.c)
 */

__int64 __fastcall PmAddDevice(struct _DRIVER_OBJECT *a1, struct _DEVICE_OBJECT *a2)
{
  _QWORD *v2; // rbx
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
  v5 = IoCreateDevice(a1, 0x460u, 0LL, 0x2Du, 0x100u, 0, &SourceDevice);
  if ( v5 < 0 )
  {
    SourceDevice = 0LL;
    goto LABEL_8;
  }
  v2 = (_QWORD *)*((_QWORD *)SourceDevice + 8);
  memset(v2, 0, 0x460uLL);
  v6 = IoAttachDeviceToDeviceStack(SourceDevice, a2);
  v2[2] = v6;
  if ( v6 )
  {
    *v2 = &PmFilterDispatch;
    v2[1] = SourceDevice;
    v2[3] = a2;
    KeInitializeMutex((PRKMUTEX)v2 + 1, 0);
    KeInitializeSpinLock(v2 + 14);
    IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 15), 0x4C526D50u, 0xAu, 0, 0x20u);
    v7 = v2 + 19;
    v2[20] = v2 + 19;
    v2[19] = v2 + 19;
    v2[76] = v2 + 75;
    v2[75] = v2 + 75;
    v2[78] = v2 + 77;
    v2[77] = v2 + 77;
    v2[81] = v2 + 80;
    v2[80] = v2 + 80;
    v2[83] = v2 + 82;
    v2[82] = v2 + 82;
    v2[85] = v2 + 84;
    v2[84] = v2 + 84;
    KeInitializeEvent((PRKEVENT)(v2 + 101), NotificationEvent, 0);
    v2[111] = v2 + 110;
    v2[110] = v2 + 110;
    v2[107] = v2 + 106;
    v2[106] = v2 + 106;
    v2[90] = &PmGuidList;
    v2[91] = PmQueryWmiRegInfo;
    v2[92] = PmQueryWmiDataBlock;
    v2[96] = PmWmiFunctionControl;
    *((_DWORD *)v2 + 178) = 1;
    WorkItem = IoAllocateWorkItem(SourceDevice);
    v2[109] = WorkItem;
    if ( WorkItem )
    {
      v9 = IoAllocateWorkItem(SourceDevice);
      v2[104] = v9;
      if ( v9 )
      {
        Irp = IoAllocateIrp(5, 0);
        v2[105] = Irp;
        if ( Irp )
        {
          *((_DWORD *)v2 + 124) |= 8u;
          v2[64] |= 1uLL;
          *((_DWORD *)v2 + 125) = 0;
          *((_DWORD *)v2 + 102) = -1;
          *((_DWORD *)v2 + 103) = -1;
          *((_DWORD *)v2 + 104) = -1;
          *((_DWORD *)v2 + 105) = -1;
          *((_DWORD *)v2 + 106) = -1;
          *((_DWORD *)v2 + 107) = -1;
          v11 = v2[2];
          *((_BYTE *)v2 + 508) = 1;
          *((_DWORD *)v2 + 136) = 32;
          *((_DWORD *)SourceDevice + 18) = *(_DWORD *)(v11 + 72);
          *((_DWORD *)SourceDevice + 12) |= 0x10u;
          *((_DWORD *)SourceDevice + 12) |= (*(_DWORD *)(v2[2] + 48LL) & 0x4000) != 0 ? 0x4000 : 0x2000;
          KeWaitForSingleObject((PVOID)(v4 + 16), Executive, 0, 0, 0LL);
          v12 = *(_QWORD **)(v4 + 96);
          if ( *v12 != v4 + 88 )
            __fastfail(3u);
          v2[20] = v12;
          *v7 = v4 + 88;
          *v12 = v7;
          *(_QWORD *)(v4 + 96) = v7;
          KeReleaseMutex((PRKMUTEX)(v4 + 16), 0);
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
    v14 = (_IRP *)v2[105];
    if ( v14 )
      IoFreeIrp(v14);
    v15 = (struct _IO_WORKITEM *)v2[104];
    if ( v15 )
      IoFreeWorkItem(v15);
    v16 = (struct _IO_WORKITEM *)v2[109];
    if ( v16 )
      IoFreeWorkItem(v16);
    v17 = (_DEVICE_OBJECT *)v2[2];
    if ( v17 )
      IoDetachDevice(v17);
    IoDeleteDevice(SourceDevice);
  }
  return (unsigned int)v5;
}
