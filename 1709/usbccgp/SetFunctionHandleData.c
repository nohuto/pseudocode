/*
 * XREFs of SetFunctionHandleData @ 0x1C00279D0
 * Callers:
 *     CreateStaticFunctionPDOs @ 0x1C0020E80 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006490 (WPP_RECORDER_SF_d.c)
 *     CallDriverSync @ 0x1C001FF70 (CallDriverSync.c)
 */

void __fastcall SetFunctionHandleData(__int64 a1, _QWORD *a2, __int64 a3)
{
  PIRP Irp; // rax
  int v7; // edx
  _IRP *v8; // rdi
  _IRP *v9; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v11; // eax
  int v12; // edx
  int v13; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+38h] [rbp-20h]
  __int64 v15; // [rsp+40h] [rbp-18h]

  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  v8 = Irp;
  if ( Irp )
  {
    v15 = a2[28];
    v9 = Irp;
    v13 = 1573120;
    v14 = a3;
    Irp->AssociatedIrp.MasterIrp = (_IRP *)&v13;
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 4788303;
    v11 = CallDriverSync(*(PDEVICE_OBJECT *)(a1 + 40), v9, 0, *(_DEVICE_OBJECT **)(a1 + 32));
    if ( v11 >= 0 )
    {
      a2[47] = a3;
    }
    else
    {
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_d(a2[49], v12, 8, 54, (__int64)&WPP_0b4bcd038c3e307675f32cbd8bbc66f1_Traceguids, v11);
    }
    IoFreeIrp(v8);
  }
  else
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_d(a2[49], v7, 8, 53, (__int64)&WPP_0b4bcd038c3e307675f32cbd8bbc66f1_Traceguids, -1073741670);
  }
}
