/*
 * XREFs of GetControllerSuffix @ 0x1C000BB2C
 * Callers:
 *     QueryFunctionPdoID @ 0x1C0023870 (QueryFunctionPdoID.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0005260 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0006490 (WPP_RECORDER_SF_d.c)
 *     CallNextDriverSync @ 0x1C0022C30 (CallNextDriverSync.c)
 */

bool __fastcall GetControllerSuffix(_WORD *a1, __int64 a2)
{
  PIRP Irp; // rax
  int v5; // edx
  _IRP *v6; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  int v8; // eax
  int v9; // edx

  *a1 = 0;
  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 232) + 40LL) + 76LL), 0);
  v6 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2232251;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)a1;
    v8 = CallNextDriverSync(*(_QWORD *)(a2 + 232), Irp, 0LL);
    if ( v8 < 0 )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(*(_QWORD *)(a2 + 232) + 1368LL),
        v9,
        8,
        63,
        (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids,
        v8);
    }
    IoFreeIrp(v6);
    return *a1 != 0;
  }
  else
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_(
      *(_QWORD *)(*(_QWORD *)(a2 + 232) + 1368LL),
      v5,
      8,
      64,
      (__int64)&WPP_6c52f02e7fb330b3161373438373579f_Traceguids);
    return 0;
  }
}
