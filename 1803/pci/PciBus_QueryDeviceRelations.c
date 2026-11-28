/*
 * XREFs of PciBus_QueryDeviceRelations @ 0x1C003D4B0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerDereference @ 0x1C0005B30 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0005ED0 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006010 (WPP_RECORDER_SF_d.c)
 *     PciPassIrp @ 0x1C00060CC (PciPassIrp.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00062D0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0006360 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_ @ 0x1C0006440 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0006518 (WPP_RECORDER_SF_DD_ea_1C0006518.c)
 *     PciBus_WaitTimeForBusSettle @ 0x1C00065E4 (PciBus_WaitTimeForBusSettle.c)
 *     memmove @ 0x1C000C500 (memmove.c)
 *     WPP_RECORDER_SF_L @ 0x1C00136B4 (WPP_RECORDER_SF_L.c)
 *     WPP_RECORDER_SF_LL @ 0x1C001D584 (WPP_RECORDER_SF_LL.c)
 *     PciScanBus @ 0x1C00371F0 (PciScanBus.c)
 *     PciScanBusCompletion @ 0x1C003E4F0 (PciScanBusCompletion.c)
 */

NTSTATUS __fastcall PciBus_QueryDeviceRelations(PIRP Irp, __int64 a2, __int64 a3, int a4)
{
  unsigned __int64 v6; // rax
  int v7; // edx
  int v8; // r9d
  int v9; // eax
  unsigned int *Information; // r14
  __int64 Default; // rbp
  __int64 v12; // r8
  _DWORD *v13; // rdx
  int v14; // ebx
  int Status; // esi
  int v16; // edx
  int v17; // r12d
  _DWORD *PoolWithTag; // rax
  int v19; // edx
  _DWORD *v20; // rbp
  _QWORD *v21; // rsi
  int v22; // r8d
  __int64 i; // rbx
  int v24; // r9d
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v26; // rax
  __int64 v27; // rbx
  int v28; // edx
  int v29; // eax
  int Timeout; // [rsp+20h] [rbp-78h]
  int Timeouta; // [rsp+20h] [rbp-78h]
  __int64 v33; // [rsp+28h] [rbp-70h]
  __int64 v34; // [rsp+30h] [rbp-68h]
  struct _KEVENT Event; // [rsp+40h] [rbp-58h] BYREF
  int v36; // [rsp+A8h] [rbp+10h] BYREF
  LARGE_INTEGER Interval; // [rsp+B0h] [rbp+18h] BYREF

  if ( *(_DWORD *)(a2 + 8) )
    return PciPassIrp(a3, Irp);
  PciBus_PowerReference(a3, 4, a3, a4);
  v6 = PciBus_WaitTimeForBusSettle(a3, 0x96u);
  Interval.QuadPart = v6;
  if ( v6 )
  {
    Interval.QuadPart = -(__int64)v6;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  v9 = *(_DWORD *)(a3 + 4);
  if ( v9 == 1 )
  {
    Information = (unsigned int *)Irp->IoStatus.Information;
    if ( *(_DWORD *)a3 == 1114202960 )
      Default = *(_QWORD *)(a3 + 776);
    else
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_qL(Default, v7, 2, 10, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids, a3, 5);
    v13 = dword_1C00221C8;
    v14 = dword_1C00221C8[*(int *)(a3 + 4)];
    if ( v14 >= 0 )
      *(_DWORD *)(a3 + 8) = 5;
    if ( v14 == -1073741271 )
    {
      WPP_RECORDER_SF_LL(Default, (__int64)dword_1C00221C8, v12, 0xBu, Timeout);
    }
    else if ( v14 == -1073741808 )
    {
      WPP_RECORDER_SF_LL(Default, (__int64)dword_1C00221C8, v12, 0xCu, Timeout);
    }
    LOBYTE(v13) = 4;
    WPP_RECORDER_SF_d(Default, (_DWORD)v13, 2, 13, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids, v14);
    Status = v14;
    if ( v14 >= 0 )
    {
      KeWaitForSingleObject((PVOID)(a3 + 144), Executive, 0, 0, 0LL);
      Status = PciScanBus(a3, &v36);
      KeSetEvent((PRKEVENT)(a3 + 144), 0, 0);
      if ( (int)(Status + 0x80000000) < 0 || Status == -1073741275 )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v16) = 5;
          WPP_RECORDER_SF_(*(_QWORD *)(a3 + 776), v16, 2, 12, (__int64)&WPP_d56c0cd7b3a832f2ca2dcaa0bf978aab_Traceguids);
        }
        v17 = v36;
        if ( Information )
        {
          v17 = *Information + v36;
          v36 = v17;
        }
        PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)(8 * v17 + 8), 0x42696350u);
        v20 = PoolWithTag;
        if ( PoolWithTag )
        {
          *PoolWithTag = v17;
          v21 = PoolWithTag + 2;
          if ( Information )
          {
            memmove(PoolWithTag + 2, Information + 2, 8LL * *Information);
            v21 += *Information;
            ExFreePoolWithTag(Information, 0);
          }
          LOBYTE(v19) = 4;
          WPP_RECORDER_SF_(*(_QWORD *)(a3 + 776), v19, 2, 13, (__int64)&WPP_d56c0cd7b3a832f2ca2dcaa0bf978aab_Traceguids);
          KeEnterCriticalRegion();
          KeWaitForSingleObject((PVOID)(a3 + 120), Executive, 0, 0, 0LL);
          for ( i = *(_QWORD *)(a3 + 104); i; i = *(_QWORD *)(i + 88) )
          {
            if ( (*(_DWORD *)(i + 1328) & 0x100LL) != 0 )
              v24 = 14;
            else
              v24 = 15;
            WPP_RECORDER_SF_qq(*(_QWORD *)(a3 + 776), *(_QWORD *)(i + 64), v22, v24, Timeouta, *(_QWORD *)(i + 64), i);
            if ( (*(_DWORD *)(i + 1328) & 0x100LL) != 0 )
            {
              ObfReferenceObject(*(PVOID *)(i + 64));
              *v21++ = *(_QWORD *)(i + 64);
            }
          }
          KeSetEvent((PRKEVENT)(a3 + 120), 0, 0);
          KeLeaveCriticalRegion();
          LODWORD(v34) = *v20;
          LODWORD(v33) = *v20 + v17;
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(a3 + 776),
            4u,
            2u,
            0x10u,
            (__int64)&WPP_d56c0cd7b3a832f2ca2dcaa0bf978aab_Traceguids,
            v33,
            v34);
          Irp->IoStatus.Information = (unsigned __int64)v20;
          Irp->IoStatus.Status = 0;
          KeInitializeEvent(&Event, SynchronizationEvent, 0);
          CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
          *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
          *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
          *(_OWORD *)&CurrentStackLocation[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&CurrentStackLocation->Parameters.ReadWriteConfig.Length;
          CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
          CurrentStackLocation[-1].Control = 0;
          v26 = Irp->Tail.Overlay.CurrentStackLocation;
          v26[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PciSetEventCompletion;
          v26[-1].Context = &Event;
          v26[-1].Control = -32;
          Status = IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 224), Irp);
          if ( Status == 259 )
          {
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            Status = Irp->IoStatus.Status;
          }
          if ( Status >= 0 )
          {
            Status = PciScanBusCompletion(a3);
            if ( Status >= 0 && (*(_DWORD *)(a3 + 656) & 0x200LL) == 0 )
            {
              PciBus_PowerDereference((volatile signed __int32 *)a3, 4);
              _InterlockedOr64((volatile signed __int64 *)(a3 + 656), 0x200uLL);
            }
          }
        }
        else
        {
          Status = -1073741670;
        }
      }
      else
      {
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a3 + 776),
          2,
          2,
          11,
          (__int64)&WPP_d56c0cd7b3a832f2ca2dcaa0bf978aab_Traceguids,
          Status);
      }
      if ( *(_DWORD *)a3 == 1114202960 )
        v27 = *(_QWORD *)(a3 + 776);
      else
        LODWORD(v27) = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      LOBYTE(v19) = 4;
      WPP_RECORDER_SF_qL(v27, v19, 2, 15, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids, a3, 5);
      v29 = *(_DWORD *)(a3 + 4);
      if ( *(_DWORD *)(a3 + 8) == v29 )
      {
        LOBYTE(v28) = 4;
        WPP_RECORDER_SF_(v27, v28, 2, 16, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids);
      }
      else
      {
        *(_DWORD *)(a3 + 8) = v29;
        LOBYTE(v28) = 4;
        WPP_RECORDER_SF_(v27, v28, 2, 17, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids);
      }
    }
  }
  else
  {
    WPP_RECORDER_SF_L(*(_QWORD *)(a3 + 776), 2, 2, v8, (__int64)&WPP_d56c0cd7b3a832f2ca2dcaa0bf978aab_Traceguids, v9);
    Status = -1073741808;
  }
  PciBus_PowerDereference((volatile signed __int32 *)a3, 4);
  Irp->IoStatus.Status = Status;
  IofCompleteRequest(Irp, 0);
  return Status;
}
