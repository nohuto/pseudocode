/*
 * XREFs of PciBus_QueryDeviceRelations @ 0x1C00416E0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x1C00052A0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C00057C0 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_d @ 0x1C0005A00 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0005B50 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0005BE0 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_ @ 0x1C0005CC0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0005D9C (WPP_RECORDER_SF_DD_ea_1C0005D9C.c)
 *     PciBus_WaitTimeForBusSettle @ 0x1C0005E70 (PciBus_WaitTimeForBusSettle.c)
 *     PciPassIrp @ 0x1C0006A84 (PciPassIrp.c)
 *     memmove @ 0x1C000E500 (memmove.c)
 *     WPP_RECORDER_SF_L @ 0x1C0014494 (WPP_RECORDER_SF_L.c)
 *     WPP_RECORDER_SF_LL @ 0x1C0020140 (WPP_RECORDER_SF_LL.c)
 *     PciScanBus @ 0x1C003BB20 (PciScanBus.c)
 *     PciScanBusCompletion @ 0x1C0042ED0 (PciScanBusCompletion.c)
 */

NTSTATUS __fastcall PciBus_QueryDeviceRelations(PIRP Irp, __int64 a2, __int64 a3, int a4)
{
  unsigned __int64 v7; // rax
  __int64 v8; // rdx
  int v9; // r8d
  int v10; // r9d
  int Status; // esi
  unsigned int *Information; // r15
  __int64 v13; // r14
  __int64 v14; // rcx
  _DWORD *v15; // rdx
  int v16; // ebx
  __int64 v17; // rdx
  int v18; // ebx
  _DWORD *PoolWithTag; // rax
  int *v20; // r12
  _QWORD *v21; // rsi
  int v22; // edx
  int v23; // r8d
  __int64 v24; // rbx
  int v25; // r9d
  int v26; // edx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v28; // rax
  __int64 v29; // rbx
  int v30; // eax
  int v31; // r9d
  int Timeout; // [rsp+20h] [rbp-78h]
  int Timeouta; // [rsp+20h] [rbp-78h]
  struct _KEVENT Event; // [rsp+40h] [rbp-58h] BYREF
  int v35; // [rsp+A8h] [rbp+10h] BYREF
  LARGE_INTEGER Interval; // [rsp+B0h] [rbp+18h] BYREF

  Interval.QuadPart = 0LL;
  if ( *(_DWORD *)(a2 + 8) )
    return PciPassIrp(a3, Irp);
  PciBus_PowerReference(a3, 4, a3, a4);
  v7 = PciBus_WaitTimeForBusSettle(a3, 0x96u);
  Interval.QuadPart = v7;
  if ( v7 )
  {
    Interval.QuadPart = -(__int64)v7;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  if ( *(_DWORD *)(a3 + 4) != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      WPP_RECORDER_SF_L(*(_QWORD *)(a3 + 856), 2, 2, v10, (__int64)"]Q~", *(_DWORD *)(a3 + 4));
    Status = -1073741808;
    goto LABEL_83;
  }
  Information = (unsigned int *)Irp->IoStatus.Information;
  if ( *(_DWORD *)a3 == 1114202960 )
    v13 = *(_QWORD *)(a3 + 856);
  else
    LODWORD(v13) = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    LOBYTE(v8) = 4;
    WPP_RECORDER_SF_qL(v13, v8, 2, 10, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids, a3, 5);
  }
  v14 = *(int *)(a3 + 4);
  v15 = dword_1C0025968;
  v16 = dword_1C0025968[v14];
  if ( v16 >= 0 )
    *(_DWORD *)(a3 + 8) = 5;
  if ( v16 == -1073741271 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_29;
    if ( !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      WPP_RECORDER_SF_LL(v13, (unsigned int)dword_1C0025968, v9, 11, Timeout, 5, v14);
  }
  else if ( v16 == -1073741808 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_29;
    if ( !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      WPP_RECORDER_SF_LL(v13, (unsigned int)dword_1C0025968, v9, 12, Timeout, 5, v14);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    LOBYTE(v15) = 4;
    WPP_RECORDER_SF_d(v13, (_DWORD)v15, 2, 13, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids, v16);
  }
LABEL_29:
  Status = v16;
  if ( v16 < 0 )
    goto LABEL_83;
  KeWaitForSingleObject((PVOID)(a3 + 192), Executive, 0, 0, 0LL);
  Status = PciScanBus(a3, &v35);
  KeSetEvent((PRKEVENT)(a3 + 192), 0, 0);
  if ( (int)(Status + 0x80000000) >= 0 && Status != -1073741275 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      WPP_RECORDER_SF_d(*(_QWORD *)(a3 + 856), 2, 2, 11, (__int64)"]Q~", Status);
    goto LABEL_69;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v17) = 5;
    WPP_RECORDER_SF_(*(_QWORD *)(a3 + 856), v17, 2, 12, (__int64)"]Q~");
  }
  v18 = v35;
  if ( Information )
  {
    v18 = *Information + v35;
    v35 = v18;
  }
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)(8 * v18 + 8), 0x42696350u);
  v20 = PoolWithTag;
  if ( PoolWithTag )
  {
    *PoolWithTag = v18;
    v21 = PoolWithTag + 2;
    if ( Information )
    {
      memmove(PoolWithTag + 2, Information + 2, 8LL * *Information);
      v21 += *Information;
      ExFreePoolWithTag(Information, 0);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v17) = 4;
      WPP_RECORDER_SF_(*(_QWORD *)(a3 + 856), v17, 2, 13, (__int64)"]Q~");
    }
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a3 + 168), Executive, 0, 0, 0LL);
    v24 = *(_QWORD *)(a3 + 152);
    if ( !v24 )
    {
LABEL_60:
      KeSetEvent((PRKEVENT)(a3 + 168), 0, 0);
      KeLeaveCriticalRegion();
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      {
        v26 = *v20;
        LOBYTE(v26) = 4;
        WPP_RECORDER_SF_DD(*(_QWORD *)(a3 + 856), v26, 2, 16, (__int64)"]Q~", *v20 + v35, *v20);
      }
      Irp->IoStatus.Information = (unsigned __int64)v20;
      memset(&Event, 0, sizeof(Event));
      CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
      Irp->IoStatus.Status = 0;
      *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
      *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)&CurrentStackLocation[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&CurrentStackLocation->Parameters.ReadWriteConfig.Length;
      CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
      CurrentStackLocation[-1].Control = 0;
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      v28 = Irp->Tail.Overlay.CurrentStackLocation;
      v28[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PciSetEventCompletion;
      v28[-1].Context = &Event;
      v28[-1].Control = -32;
      Status = IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 272), Irp);
      if ( Status == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        Status = Irp->IoStatus.Status;
      }
      if ( Status >= 0 )
      {
        Status = PciScanBusCompletion(a3);
        if ( Status >= 0 && (*(_DWORD *)(a3 + 728) & 0x200LL) == 0 )
        {
          PciBus_PowerDereference((volatile signed __int32 *)a3, 4);
          _InterlockedOr64((volatile signed __int64 *)(a3 + 728), 0x200uLL);
        }
      }
      goto LABEL_69;
    }
    while ( 1 )
    {
      if ( (*(_DWORD *)(v24 + 1384) & 0x100LL) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
          goto LABEL_57;
        v25 = 14;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
          goto LABEL_57;
        v25 = 15;
      }
      WPP_RECORDER_SF_qq(*(_QWORD *)(a3 + 856), v22, v23, v25, Timeouta, *(_QWORD *)(v24 + 112), v24);
LABEL_57:
      if ( (*(_DWORD *)(v24 + 1384) & 0x100LL) != 0 )
      {
        ObfReferenceObject(*(PVOID *)(v24 + 112));
        *v21++ = *(_QWORD *)(v24 + 112);
      }
      v24 = *(_QWORD *)(v24 + 136);
      if ( !v24 )
        goto LABEL_60;
    }
  }
  Status = -1073741670;
LABEL_69:
  if ( *(_DWORD *)a3 == 1114202960 )
    v29 = *(_QWORD *)(a3 + 856);
  else
    LODWORD(v29) = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, v17);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    LOBYTE(v17) = 4;
    WPP_RECORDER_SF_qL(v29, v17, 2, 15, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids, a3, 5);
  }
  v30 = *(_DWORD *)(a3 + 4);
  if ( *(_DWORD *)(a3 + 8) == v30 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      goto LABEL_83;
    v31 = 16;
  }
  else
  {
    *(_DWORD *)(a3 + 8) = v30;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      goto LABEL_83;
    v31 = 17;
  }
  LOBYTE(v17) = 4;
  WPP_RECORDER_SF_(v29, v17, 2, v31, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids);
LABEL_83:
  PciBus_PowerDereference((volatile signed __int32 *)a3, 4);
  Irp->IoStatus.Status = Status;
  IofCompleteRequest(Irp, 0);
  return Status;
}
