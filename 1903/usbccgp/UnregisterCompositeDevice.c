/*
 * XREFs of UnregisterCompositeDevice @ 0x1C0029CC4
 * Callers:
 *     PrepareParentFDOForRemove @ 0x1C0010F04 (PrepareParentFDOForRemove.c)
 *     DispatchFdoPnp @ 0x1C0021740 (DispatchFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 *     CallDriverSync @ 0x1C0023AB0 (CallDriverSync.c)
 */

void __fastcall UnregisterCompositeDevice(__int64 a1)
{
  PIRP Irp; // rax
  int v3; // edx
  _IRP *v4; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v6; // eax
  int v7; // edx

  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  v4 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 4784135;
    v6 = CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), v4, 0, *(_DEVICE_OBJECT **)(a1 + 32));
    if ( v6 >= 0 )
    {
      *(_BYTE *)(a1 + 1361) = 0;
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v7,
        8,
        76,
        (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids,
        v6);
    }
    IoFreeIrp(v4);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v3) = 2;
    WPP_RECORDER_SF_d(*(_QWORD *)(a1 + 1368), v3, 8, 75, (__int64)&WPP_76031ec6262c397e8493279ad9a59903_Traceguids, 154);
  }
}
