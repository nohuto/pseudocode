/*
 * XREFs of SubmitUrb @ 0x1C0008A90
 * Callers:
 *     ParentCloseConfiguration @ 0x1C0010AFC (ParentCloseConfiguration.c)
 *     SendSelectInterfaceUrb @ 0x1C0011FE0 (SendSelectInterfaceUrb.c)
 *     GetUniqueIdFromCSInterface @ 0x1C0012968 (GetUniqueIdFromCSInterface.c)
 *     ParentSelectConfiguration @ 0x1C0026890 (ParentSelectConfiguration.c)
 *     GetDeviceDescriptor @ 0x1C0026AE4 (GetDeviceDescriptor.c)
 *     TryGetConfigDescriptor @ 0x1C0026CC0 (TryGetConfigDescriptor.c)
 *     GetMsOsFeatureDescriptor @ 0x1C0027130 (GetMsOsFeatureDescriptor.c)
 * Callees:
 *     CallNextDriverSync @ 0x1C0027C90 (CallNextDriverSync.c)
 */

__int64 __fastcall SubmitUrb(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, int a5, char a6)
{
  PIRP Irp; // rax
  _IRP *v9; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  unsigned int v11; // ebx

  Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(a1 + 40) + 76LL), 0);
  v9 = Irp;
  if ( !Irp )
    return 3221225626LL;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].MajorFunction = 15;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2228227;
  if ( a6 )
  {
    if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 1344) + 216LL) - 1538) <= 0xFFFFF9FC )
      CurrentStackLocation[-1].FileObject = a2;
  }
  CurrentStackLocation[-1].Parameters.WMI.ProviderId = (unsigned __int64)a2;
  LOBYTE(CurrentStackLocation) = 1;
  v11 = CallNextDriverSync(a1, Irp, CurrentStackLocation);
  IoFreeIrp(v9);
  return v11;
}
