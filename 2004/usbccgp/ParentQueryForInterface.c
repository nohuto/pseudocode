/*
 * XREFs of ParentQueryForInterface @ 0x1C0023740
 * Callers:
 *     StartParentFdo @ 0x1C0023D10 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006720 (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F1A0 (_guard_dispatch_icall_nop.c)
 *     WaitForSignal @ 0x1C00221E0 (WaitForSignal.c)
 */

__int64 __fastcall ParentQueryForInterface(__int64 a1)
{
  _OWORD *PoolWithTag; // rax
  _OWORD *v3; // rbx
  PDEVICE_OBJECT AttachedDeviceReference; // r14
  PIRP Irp; // rax
  _IRP *v6; // rbp
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v9; // rax
  int v10; // edx
  NTSTATUS Status; // esi
  struct _KEVENT Event; // [rsp+30h] [rbp-38h] BYREF

  memset(&Event, 0, sizeof(Event));
  PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x68uLL, 0x43627355u);
  v3 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  *PoolWithTag = 0LL;
  PoolWithTag[1] = 0LL;
  PoolWithTag[2] = 0LL;
  PoolWithTag[3] = 0LL;
  PoolWithTag[4] = 0LL;
  PoolWithTag[5] = 0LL;
  *((_QWORD *)PoolWithTag + 12) = 0LL;
  AttachedDeviceReference = IoGetAttachedDeviceReference(*(PDEVICE_OBJECT *)(a1 + 32));
  Irp = IoAllocateIrp(AttachedDeviceReference->StackSize + 1, 0);
  v6 = Irp;
  if ( Irp )
  {
    Irp->IoStatus.Status = -1073741637;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    CurrentStackLocation = v6->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))USBD_SyncCompletionRoutine;
    CurrentStackLocation[-1].Context = &Event;
    CurrentStackLocation[-1].Control = -32;
    v9 = v6->Tail.Overlay.CurrentStackLocation;
    v9[-1].Parameters.WMI.ProviderId = (unsigned __int64)&USB_BUS_INTERFACE_USBC_CONFIGURATION_GUID;
    *(_WORD *)&v9[-1].MajorFunction = 2075;
    v9[-1].Parameters.Read.ByteOffset.QuadPart = (__int64)v3;
    v9[-1].Parameters.CreatePipe.Parameters = 0LL;
    v9[-1].Parameters.Create.Options = 65640;
    Status = IofCallDriver(AttachedDeviceReference, v6);
    if ( Status == 259 )
    {
      WaitForSignal(&Event, "event (waiting for query-interface to complete)", *(_QWORD *)(a1 + 1368));
      Status = v6->IoStatus.Status;
    }
    if ( Status < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_d(
          *(_QWORD *)(a1 + 1368),
          v10,
          8,
          72,
          (__int64)&WPP_b4e64cd6163731a36fa0135b7b6fdce1_Traceguids,
          Status);
      }
    }
    else if ( *((_WORD *)v3 + 1) == 1 && *(_WORD *)v3 >= 0x68u )
    {
      *(_OWORD *)(a1 + 1240) = *v3;
      *(_OWORD *)(a1 + 1256) = v3[1];
      *(_OWORD *)(a1 + 1272) = v3[2];
      *(_OWORD *)(a1 + 1288) = v3[3];
      *(_OWORD *)(a1 + 1304) = v3[4];
      *(_OWORD *)(a1 + 1320) = v3[5];
      *(_QWORD *)(a1 + 1336) = *((_QWORD *)v3 + 12);
      *(_DWORD *)(a1 + 1228) |= 2u;
    }
    else
    {
      Status = -1073741811;
      (*((void (__fastcall **)(_QWORD))v3 + 3))(*((_QWORD *)v3 + 1));
    }
    IoFreeIrp(v6);
    ExFreePoolWithTag(v3, 0x43627355u);
    ObfDereferenceObject(AttachedDeviceReference);
    return (unsigned int)Status;
  }
  else
  {
    ExFreePoolWithTag(v3, 0x43627355u);
    ObfDereferenceObject(AttachedDeviceReference);
    return 3221225626LL;
  }
}
