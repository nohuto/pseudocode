/*
 * XREFs of HidpIrpMajorDefault @ 0x1C0007770
 * Callers:
 *     HidpMajorHandler @ 0x1C0001C60 (HidpMajorHandler.c)
 *     HidpIrpMajorSystemControl @ 0x1C00251DC (HidpIrpMajorSystemControl.c)
 * Callees:
 *     HidpCallDriver @ 0x1C0007600 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qdqqc @ 0x1C0008274 (WPP_RECORDER_SF_qdqqc.c)
 *     WPP_RECORDER_SF_qqc @ 0x1C0008A04 (WPP_RECORDER_SF_qqc.c)
 *     GetFdoExtension @ 0x1C000BA54 (GetFdoExtension.c)
 */

__int64 __fastcall HidpIrpMajorDefault(__int64 a1, _IRP *a2)
{
  int v3; // edx
  __int64 *FdoExtension; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  __int64 v6; // r10
  __int64 v7; // rdx
  __int64 v8; // rax
  unsigned int Status; // edi

  FdoExtension = (__int64 *)GetFdoExtension(a1);
  if ( *(_BYTE *)(v6 + 24) )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v7 = *(_QWORD *)(v6 + 96);
      v8 = *(_QWORD *)(v7 + 32);
      LOBYTE(v7) = 5;
      WPP_RECORDER_SF_qdqqc(
        FdoExtension[75],
        v7,
        (_DWORD)CurrentStackLocation,
        22,
        (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids,
        v8,
        *(_DWORD *)(v6 + 40),
        *(_QWORD *)(v6 + 80),
        (char)a2,
        CurrentStackLocation->MajorFunction);
    }
    Status = a2->IoStatus.Status;
    IofCompleteRequest(a2, 0);
  }
  else
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      WPP_RECORDER_SF_qqc(FdoExtension[75], v3, (_DWORD)CurrentStackLocation, 23);
      CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    }
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    return (unsigned int)HidpCallDriver(*FdoExtension, (ULONG_PTR)a2);
  }
  return Status;
}
