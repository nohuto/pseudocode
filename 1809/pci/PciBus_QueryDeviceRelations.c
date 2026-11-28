/*
 * XREFs of PciBus_QueryDeviceRelations @ 0x1C003B1C0
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_WaitTimeForBusSettle @ 0x1C00031F0 (PciBus_WaitTimeForBusSettle.c)
 *     WPP_RECORDER_SF_DD @ 0x1C000323C (WPP_RECORDER_SF_DD.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0003310 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qL @ 0x1C00033A0 (WPP_RECORDER_SF_qL.c)
 *     WPP_RECORDER_SF_ @ 0x1C0003480 (WPP_RECORDER_SF_.c)
 *     PciBus_PowerDereference @ 0x1C00035C0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0003970 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_d @ 0x1C0003AC0 (WPP_RECORDER_SF_d.c)
 *     PciPassIrp @ 0x1C0006820 (PciPassIrp.c)
 *     memmove @ 0x1C000C100 (memmove.c)
 *     WPP_RECORDER_SF_L @ 0x1C0013E78 (WPP_RECORDER_SF_L.c)
 *     WPP_RECORDER_SF_LL @ 0x1C001F8C0 (WPP_RECORDER_SF_LL.c)
 *     PciScanBusCompletion @ 0x1C003A260 (PciScanBusCompletion.c)
 *     PciScanBus @ 0x1C00404D0 (PciScanBus.c)
 */

NTSTATUS __fastcall PciBus_QueryDeviceRelations(PIRP Irp, __int64 a2, __int64 a3, int a4)
{
  unsigned __int64 v6; // rax
  int v7; // r9d
  int v8; // eax
  unsigned int *Information; // r14
  __int64 Default; // rbp
  __int64 v11; // r8
  _DWORD *v12; // rdx
  int v13; // ebx
  int Status; // esi
  int v15; // edx
  int v16; // r12d
  _DWORD *PoolWithTag; // rax
  int v18; // edx
  _DWORD *v19; // rbp
  _QWORD *v20; // rsi
  __int64 v21; // r8
  __int64 i; // rbx
  unsigned __int16 v23; // r9
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v25; // rax
  __int64 v26; // rbx
  int v27; // edx
  int v28; // eax
  int Timeout; // [rsp+20h] [rbp-78h]
  int Timeouta; // [rsp+20h] [rbp-78h]
  __int64 v32; // [rsp+28h] [rbp-70h]
  __int64 v33; // [rsp+30h] [rbp-68h]
  struct _KEVENT Event; // [rsp+40h] [rbp-58h] BYREF
  int v35; // [rsp+A8h] [rbp+10h] BYREF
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
  v8 = *(_DWORD *)(a3 + 4);
  if ( v8 == 1 )
  {
    Information = (unsigned int *)Irp->IoStatus.Information;
    if ( *(_DWORD *)a3 == 1114202960 )
      Default = *(_QWORD *)(a3 + 808);
    else
      Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
    WPP_RECORDER_SF_qL(Default, 4u, 2u, 0xAu, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids, a3, 5);
    v12 = dword_1C00241F8;
    v13 = dword_1C00241F8[*(int *)(a3 + 4)];
    if ( v13 >= 0 )
      *(_DWORD *)(a3 + 8) = 5;
    if ( v13 == -1073741271 )
    {
      WPP_RECORDER_SF_LL(Default, (__int64)dword_1C00241F8, v11, 0xBu, Timeout);
    }
    else if ( v13 == -1073741808 )
    {
      WPP_RECORDER_SF_LL(Default, (__int64)dword_1C00241F8, v11, 0xCu, Timeout);
    }
    LOBYTE(v12) = 4;
    WPP_RECORDER_SF_d(Default, (_DWORD)v12, 2, 13, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids, v13);
    Status = v13;
    if ( v13 >= 0 )
    {
      KeWaitForSingleObject((PVOID)(a3 + 144), Executive, 0, 0, 0LL);
      Status = PciScanBus(a3, &v35);
      KeSetEvent((PRKEVENT)(a3 + 144), 0, 0);
      if ( (int)(Status + 0x80000000) < 0 || Status == -1073741275 )
      {
        if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
        {
          LOBYTE(v15) = 5;
          WPP_RECORDER_SF_(*(_QWORD *)(a3 + 808), v15, 2, 12, (__int64)&WPP_81a5400bf5c33ba62178ff0713826879_Traceguids);
        }
        v16 = v35;
        if ( Information )
        {
          v16 = *Information + v35;
          v35 = v16;
        }
        PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)(8 * v16 + 8), 0x42696350u);
        v19 = PoolWithTag;
        if ( PoolWithTag )
        {
          *PoolWithTag = v16;
          v20 = PoolWithTag + 2;
          if ( Information )
          {
            memmove(PoolWithTag + 2, Information + 2, 8LL * *Information);
            v20 += *Information;
            ExFreePoolWithTag(Information, 0);
          }
          LOBYTE(v18) = 4;
          WPP_RECORDER_SF_(*(_QWORD *)(a3 + 808), v18, 2, 13, (__int64)&WPP_81a5400bf5c33ba62178ff0713826879_Traceguids);
          KeEnterCriticalRegion();
          KeWaitForSingleObject((PVOID)(a3 + 120), Executive, 0, 0, 0LL);
          for ( i = *(_QWORD *)(a3 + 104); i; i = *(_QWORD *)(i + 88) )
          {
            if ( (*(_DWORD *)(i + 1336) & 0x100LL) != 0 )
              v23 = 14;
            else
              v23 = 15;
            HIDWORD(v33) = HIDWORD(i);
            HIDWORD(v32) = HIDWORD(*(_QWORD *)(i + 64));
            WPP_RECORDER_SF_qq(*(_QWORD *)(a3 + 808), *(_QWORD *)(i + 64), v21, v23, Timeouta);
            if ( (*(_DWORD *)(i + 1336) & 0x100LL) != 0 )
            {
              ObfReferenceObject(*(PVOID *)(i + 64));
              *v20++ = *(_QWORD *)(i + 64);
            }
          }
          KeSetEvent((PRKEVENT)(a3 + 120), 0, 0);
          KeLeaveCriticalRegion();
          LODWORD(v33) = *v19;
          LODWORD(v32) = *v19 + v16;
          WPP_RECORDER_SF_DD(
            *(_QWORD *)(a3 + 808),
            4u,
            2u,
            0x10u,
            (__int64)&WPP_81a5400bf5c33ba62178ff0713826879_Traceguids,
            v32,
            v33);
          Irp->IoStatus.Information = (unsigned __int64)v19;
          Irp->IoStatus.Status = 0;
          KeInitializeEvent(&Event, SynchronizationEvent, 0);
          CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
          *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
          *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
          *(_OWORD *)&CurrentStackLocation[-1].Parameters.ReadWriteConfig.Length = *(_OWORD *)&CurrentStackLocation->Parameters.ReadWriteConfig.Length;
          CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
          CurrentStackLocation[-1].Control = 0;
          v25 = Irp->Tail.Overlay.CurrentStackLocation;
          v25[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PciSetEventCompletion;
          v25[-1].Context = &Event;
          v25[-1].Control = -32;
          Status = IofCallDriver(*(PDEVICE_OBJECT *)(a3 + 224), Irp);
          if ( Status == 259 )
          {
            KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
            Status = Irp->IoStatus.Status;
          }
          if ( Status >= 0 )
          {
            Status = PciScanBusCompletion(a3);
            if ( Status >= 0 && (*(_DWORD *)(a3 + 680) & 0x200LL) == 0 )
            {
              PciBus_PowerDereference((volatile signed __int32 *)a3, 4);
              _InterlockedOr64((volatile signed __int64 *)(a3 + 680), 0x200uLL);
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
          *(_QWORD *)(a3 + 808),
          2,
          2,
          11,
          (__int64)&WPP_81a5400bf5c33ba62178ff0713826879_Traceguids,
          Status);
      }
      if ( *(_DWORD *)a3 == 1114202960 )
        v26 = *(_QWORD *)(a3 + 808);
      else
        v26 = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
      LODWORD(v33) = 5;
      WPP_RECORDER_SF_qL(v26, 4u, 2u, 0xFu, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids, a3, v33);
      v28 = *(_DWORD *)(a3 + 4);
      if ( *(_DWORD *)(a3 + 8) == v28 )
      {
        LOBYTE(v27) = 4;
        WPP_RECORDER_SF_(v26, v27, 2, 16, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids);
      }
      else
      {
        *(_DWORD *)(a3 + 8) = v28;
        LOBYTE(v27) = 4;
        WPP_RECORDER_SF_(v26, v27, 2, 17, (__int64)&WPP_3897241c0bc43c4e354ada0deec054e1_Traceguids);
      }
    }
  }
  else
  {
    WPP_RECORDER_SF_L(*(_QWORD *)(a3 + 808), 2, 2, v7, (__int64)&WPP_81a5400bf5c33ba62178ff0713826879_Traceguids, v8);
    Status = -1073741808;
  }
  PciBus_PowerDereference((volatile signed __int32 *)a3, 4);
  Irp->IoStatus.Status = Status;
  IofCompleteRequest(Irp, 0);
  return Status;
}
