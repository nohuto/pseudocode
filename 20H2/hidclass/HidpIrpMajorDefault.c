/*
 * XREFs of HidpIrpMajorDefault @ 0x1C00177AC
 * Callers:
 *     HidpMajorHandler @ 0x1C00024C0 (HidpMajorHandler.c)
 *     HidpIrpMajorSystemControl @ 0x1C00385E8 (HidpIrpMajorSystemControl.c)
 * Callees:
 *     HidpCallDriver @ 0x1C00038C0 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qdqqc @ 0x1C0018600 (WPP_RECORDER_SF_qdqqc.c)
 *     WPP_RECORDER_SF_qqc @ 0x1C0018EA8 (WPP_RECORDER_SF_qqc.c)
 *     GetFdoExtension @ 0x1C0019DBC (GetFdoExtension.c)
 */

__int64 __fastcall HidpIrpMajorDefault(__int64 a1, _IRP *a2)
{
  __int64 *FdoExtension; // rdi
  char *v4; // r8
  __int64 v5; // r10
  _UNKNOWN **v6; // rdx
  unsigned int Status; // edi
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx

  FdoExtension = (__int64 *)GetFdoExtension(a1, a2, a2->Tail.Overlay.CurrentStackLocation);
  if ( *(_BYTE *)(v5 + 24) )
  {
    v6 = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v6) = 5;
      WPP_RECORDER_SF_qdqqc(
        FdoExtension[84],
        (_DWORD)v6,
        (_DWORD)v4,
        22,
        (__int64)&WPP_216adbaba3ac3a07f048a566a5cc3f5c_Traceguids,
        *(_QWORD *)(*(_QWORD *)(v5 + 96) + 32LL),
        *(_DWORD *)(v5 + 40),
        *(_QWORD *)(v5 + 80),
        (char)a2,
        *v4);
    }
    Status = a2->IoStatus.Status;
    IofCompleteRequest(a2, 0);
  }
  else
  {
    CurrentStackLocation = (_IO_STACK_LOCATION *)v4;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      WPP_RECORDER_SF_qqc(FdoExtension[84], (unsigned int)&WPP_RECORDER_INITIALIZED, (_DWORD)v4, 23);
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
