/*
 * XREFs of UrbHandler_AbortPipe @ 0x1C0014B00
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0016490 (StateMachineEngine_EventAdd.c)
 */

__int64 __fastcall UrbHandler_AbortPipe(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v5; // rdi
  __int64 v6; // r14
  unsigned int v7; // edi
  __int64 v8; // rcx

  v5 = *(_QWORD *)(a3 + 24);
  v6 = *(_QWORD *)(v5 + 48);
  if ( (unsigned __int8)StateMachineEngine_EventAdd(v5 + 272, 3957522464LL) )
  {
    IoCsqInsertIrp((PIO_CSQ)(v6 + 416), a2, (PIO_CSQ_IRP_CONTEXT)(v5 + 712));
    v8 = v5 + 272;
    v7 = 259;
    StateMachineEngine_EventAdd(v8, 3957522481LL);
  }
  else
  {
    v7 = -1073741810;
    if ( (_FILE_OBJECT *)a3 == a2->Tail.Overlay.CurrentStackLocation->FileObject )
      *(_DWORD *)(a3 - 68) = -1412628480;
    *(_DWORD *)(a3 + 4) = -1073713152;
    a2->IoStatus.Information = 0LL;
    a2->IoStatus.Status = -1073741810;
    IofCompleteRequest(a2, 0);
  }
  return v7;
}
