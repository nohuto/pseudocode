/*
 * XREFs of DispatchFdoPnp @ 0x1C0022C40
 * Callers:
 *     USBC_PnP @ 0x1C0022560 (USBC_PnP.c)
 * Callees:
 *     DisableIdleTimer @ 0x1C0002B20 (DisableIdleTimer.c)
 *     ParentSetD0 @ 0x1C00036F0 (ParentSetD0.c)
 *     WPP_RECORDER_SF_qc @ 0x1C0003BF8 (WPP_RECORDER_SF_qc.c)
 *     UsbcCompleteIrp @ 0x1C0004CD0 (UsbcCompleteIrp.c)
 *     CancelFdoIdleIrp @ 0x1C0005170 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006810 (WPP_RECORDER_SF_d.c)
 *     EnableIdleTimer @ 0x1C0007900 (EnableIdleTimer.c)
 *     UsbcForwardIrpWithCompletion @ 0x1C000ABB0 (UsbcForwardIrpWithCompletion.c)
 *     WPP_RECORDER_SF_qcqd @ 0x1C000CF30 (WPP_RECORDER_SF_qcqd.c)
 *     HandleFdoStop @ 0x1C001281C (HandleFdoStop.c)
 *     QueryParentDeviceRelations @ 0x1C0023220 (QueryParentDeviceRelations.c)
 *     CallDriverSync @ 0x1C0024F00 (CallDriverSync.c)
 *     StartParentFdo @ 0x1C00250A0 (StartParentFdo.c)
 *     UnregisterCompositeDevice @ 0x1C002AFB0 (UnregisterCompositeDevice.c)
 *     FdoRemoveDevice @ 0x1C002BF78 (FdoRemoveDevice.c)
 *     HandleFdoDeviceUsageNotification @ 0x1C002C024 (HandleFdoDeviceUsageNotification.c)
 */

__int64 __fastcall DispatchFdoPnp(__int64 a1, PIRP Irp, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  int v4; // edi
  int MinorFunction; // ebp
  int v8; // eax
  int v9; // edx
  NTSTATUS started; // eax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  _IO_STACK_LOCATION *v14; // rax
  int v16; // [rsp+20h] [rbp-48h]

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v4 = 0;
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( *(_DWORD *)(a1 + 4) != 1 )
  {
    if ( (_BYTE)MinorFunction == 7 )
    {
      if ( CurrentStackLocation->Parameters.Read.Length )
        goto LABEL_11;
    }
    else if ( (_BYTE)MinorFunction == 9 )
    {
      goto LABEL_11;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qc(*(_QWORD *)(a1 + 1368), 4u, a3, 0xAu, v16);
    v8 = ParentSetD0(a1, 1, 0LL, 0LL, 0LL);
    if ( v8 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v9,
        8,
        11,
        (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids,
        v8);
    }
  }
LABEL_11:
  switch ( MinorFunction )
  {
    case 0:
      started = StartParentFdo(a1);
      goto LABEL_31;
    case 1:
      goto LABEL_20;
    case 2:
      started = FdoRemoveDevice(a1, Irp);
      goto LABEL_31;
    case 4:
      HandleFdoStop(a1, (__int64)Irp);
      break;
    case 5:
      *(_DWORD *)(a1 + 12) = 4;
      DisableIdleTimer(a1);
      CancelFdoIdleIrp(a1, 1);
      Irp->IoStatus.Status = 0;
      break;
    case 6:
      if ( *(_DWORD *)(a1 + 12) == 4 )
        EnableIdleTimer(a1, 1);
      *(_DWORD *)(a1 + 12) = 2;
      Irp->IoStatus.Status = 0;
      break;
    case 7:
      started = QueryParentDeviceRelations(a1, Irp);
      goto LABEL_31;
    case 9:
      v14 = Irp->Tail.Overlay.CurrentStackLocation;
      *(_OWORD *)&v14[-1].MajorFunction = *(_OWORD *)&v14->MajorFunction;
      *(_OWORD *)&v14[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v14->Parameters.NotifyDirectoryEx.CompletionFilter;
      *(_OWORD *)(&v14[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v14->Parameters.SetQuota + 6);
      v14[-1].FileObject = v14->FileObject;
      v14[-1].Control = 0;
      v4 = CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), Irp);
      if ( v4 >= 0 )
        *(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 4) |= 0x200u;
      UsbcCompleteIrp(a1, v4, Irp);
      goto LABEL_32;
    case 22:
      HandleFdoDeviceUsageNotification(a1, Irp);
      UsbcCompleteIrp(a1, 0, Irp);
      goto LABEL_32;
    case 23:
      if ( *(_BYTE *)(a1 + 1361) )
        UnregisterCompositeDevice(a1);
LABEL_20:
      Irp->IoStatus.Status = 0;
      break;
    default:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
        WPP_RECORDER_SF_qc(*(_QWORD *)(a1 + 1368), 5u, a3, 0xCu, v16);
      break;
  }
  started = UsbcForwardIrpWithCompletion(
              a1,
              *(_DEVICE_OBJECT **)(a1 + 40),
              Irp,
              (IO_COMPLETION_ROUTINE *)USBC_PnpComplete,
              *(_DEVICE_OBJECT **)(a1 + 32),
              (PVOID)a1);
LABEL_31:
  v4 = started;
LABEL_32:
  if ( ((MinorFunction & 0xFD) == 0 || (unsigned __int8)(MinorFunction - 4) <= 2u)
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qcqd(*(_QWORD *)(a1 + 1368), v11, v12, v13, v16);
  }
  return (unsigned int)v4;
}
