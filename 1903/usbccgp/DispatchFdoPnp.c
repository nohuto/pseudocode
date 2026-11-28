/*
 * XREFs of DispatchFdoPnp @ 0x1C0021740
 * Callers:
 *     USBC_PnP @ 0x1C0021040 (USBC_PnP.c)
 * Callees:
 *     DisableIdleTimer @ 0x1C0002B90 (DisableIdleTimer.c)
 *     ParentSetD0 @ 0x1C0003760 (ParentSetD0.c)
 *     WPP_RECORDER_SF_qc @ 0x1C0003C64 (WPP_RECORDER_SF_qc.c)
 *     UsbcCompleteIrp @ 0x1C0004D50 (UsbcCompleteIrp.c)
 *     CancelFdoIdleIrp @ 0x1C00051F0 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 *     EnableIdleTimer @ 0x1C00078A0 (EnableIdleTimer.c)
 *     UsbcForwardIrpWithCompletion @ 0x1C000AB90 (UsbcForwardIrpWithCompletion.c)
 *     WPP_RECORDER_SF_qcqd @ 0x1C000CF00 (WPP_RECORDER_SF_qcqd.c)
 *     HandleFdoStop @ 0x1C0011D50 (HandleFdoStop.c)
 *     QueryParentDeviceRelations @ 0x1C0021F60 (QueryParentDeviceRelations.c)
 *     CallDriverSync @ 0x1C0023AB0 (CallDriverSync.c)
 *     StartParentFdo @ 0x1C0023C50 (StartParentFdo.c)
 *     UnregisterCompositeDevice @ 0x1C0029CC4 (UnregisterCompositeDevice.c)
 *     FdoRemoveDevice @ 0x1C002ACA0 (FdoRemoveDevice.c)
 *     HandleFdoDeviceUsageNotification @ 0x1C002AD4C (HandleFdoDeviceUsageNotification.c)
 */

__int64 __fastcall DispatchFdoPnp(__int64 a1, PIRP Irp, __int64 a3)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  int v4; // edi
  unsigned __int8 MinorFunction; // bp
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
    if ( MinorFunction == 7 )
    {
      if ( CurrentStackLocation->Parameters.Read.Length )
        goto LABEL_11;
    }
    else if ( MinorFunction == 9 )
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
        (__int64)&WPP_d7deab43035138873ece3dece682381c_Traceguids,
        v8);
    }
  }
LABEL_11:
  switch ( MinorFunction )
  {
    case 0u:
      started = StartParentFdo(a1, Irp);
      goto LABEL_31;
    case 1u:
      goto LABEL_20;
    case 2u:
      started = FdoRemoveDevice(a1, Irp);
      goto LABEL_31;
    case 4u:
      HandleFdoStop(a1, (__int64)Irp);
      break;
    case 5u:
      *(_DWORD *)(a1 + 12) = 4;
      DisableIdleTimer(a1);
      CancelFdoIdleIrp(a1, 1);
      Irp->IoStatus.Status = 0;
      break;
    case 6u:
      if ( *(_DWORD *)(a1 + 12) == 4 )
        EnableIdleTimer(a1, 1);
      *(_DWORD *)(a1 + 12) = 2;
      Irp->IoStatus.Status = 0;
      break;
    case 7u:
      started = QueryParentDeviceRelations(a1, Irp);
      goto LABEL_31;
    case 9u:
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
    case 0x16u:
      HandleFdoDeviceUsageNotification(a1, Irp);
      UsbcCompleteIrp(a1, 0, Irp);
      goto LABEL_32;
    case 0x17u:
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
