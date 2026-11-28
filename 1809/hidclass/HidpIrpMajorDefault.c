/*
 * XREFs of HidpIrpMajorDefault @ 0x1C00133E8
 * Callers:
 *     HidpMajorHandler @ 0x1C0001F00 (HidpMajorHandler.c)
 *     HidpIrpMajorSystemControl @ 0x1C002FBE4 (HidpIrpMajorSystemControl.c)
 * Callees:
 *     HidpCallDriver @ 0x1C0002350 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qdqqc @ 0x1C0014134 (WPP_RECORDER_SF_qdqqc.c)
 *     WPP_RECORDER_SF_qqc @ 0x1C00149D8 (WPP_RECORDER_SF_qqc.c)
 *     GetFdoExtension @ 0x1C00159AC (GetFdoExtension.c)
 */

__int64 __fastcall HidpIrpMajorDefault(__int64 a1, _IRP *a2)
{
  int v3; // edx
  __int64 *FdoExtension; // rdi
  int v5; // r8d
  _IO_STACK_LOCATION *CurrentStackLocation; // r10
  __int64 v7; // r11
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned int Status; // edi

  FdoExtension = (__int64 *)GetFdoExtension();
  if ( *(_BYTE *)(v7 + 24) )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      v8 = *(_QWORD *)(v7 + 96);
      v9 = *(_QWORD *)(v8 + 32);
      LOBYTE(v8) = 5;
      WPP_RECORDER_SF_qdqqc(
        FdoExtension[75],
        v8,
        (_DWORD)WPP_GLOBAL_Control,
        22,
        (__int64)&WPP_85dccc97a73d332eaf63c35536d93312_Traceguids,
        v9,
        *(_DWORD *)(v7 + 40),
        *(_QWORD *)(v7 + 80),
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
      WPP_RECORDER_SF_qqc(FdoExtension[75], v3, v5, 23);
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
