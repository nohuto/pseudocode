/*
 * XREFs of CompleteAllFunctionIdleIrps @ 0x1C0008BA0
 * Callers:
 *     IdleFinishCompletionWorker @ 0x1C0006260 (IdleFinishCompletionWorker.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0006650 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1C00069A0 (ParentIdleNotificationCallback.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0002FF0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_q @ 0x1C00051A0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00054E0 (WPP_RECORDER_SF_qd.c)
 */

_QWORD *__fastcall CompleteAllFunctionIdleIrps(__int64 a1, int a2)
{
  int v2; // ebp
  _DWORD *v4; // rcx
  _QWORD *v5; // rbx
  __int64 v6; // rdi
  PIRP v7; // rax
  _LIST_ENTRY **p_Flink; // rcx
  _LIST_ENTRY *p_ListEntry; // rax
  _QWORD *result; // rax
  __int64 v11; // rax
  _IRP *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // [rsp+30h] [rbp-28h]
  _QWORD *v15; // [rsp+40h] [rbp-18h] BYREF
  _LIST_ENTRY *v16; // [rsp+48h] [rbp-10h]

  v2 = a2;
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_q(
    *(_QWORD *)(a1 + 1368),
    a2,
    7,
    34,
    (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
    *(_QWORD *)(a1 + 32));
  v4 = *(_DWORD **)(a1 + 128);
  v5 = &v15;
  v16 = (_LIST_ENTRY *)&v15;
  v6 = 0LL;
  v15 = &v15;
  if ( !*v4 )
    goto LABEL_7;
  do
  {
    v7 = IoCsqRemoveNextIrp(
           (PIO_CSQ)(*(_QWORD *)(*(_QWORD *)&v4[2 * v6 + 2] + 64LL) + 128LL),
           (PVOID)(*(_QWORD *)(*(_QWORD *)&v4[2 * v6 + 2] + 64LL) + 8LL));
    if ( v7 )
    {
      p_Flink = &v16->Flink;
      p_ListEntry = &v7->Tail.Overlay.ListEntry;
      if ( v16->Flink != (_LIST_ENTRY *)&v15 )
        __fastfail(3u);
      p_ListEntry->Blink = v16;
      p_ListEntry->Flink = (_LIST_ENTRY *)&v15;
      *p_Flink = p_ListEntry;
      v16 = p_ListEntry;
    }
    v4 = *(_DWORD **)(a1 + 128);
    v6 = (unsigned int)(v6 + 1);
  }
  while ( (unsigned int)v6 < *v4 );
  while ( 1 )
  {
    v5 = v15;
LABEL_7:
    result = &v15;
    if ( v5 == &v15 )
      break;
    if ( (_QWORD **)v5[1] != &v15 || (v11 = *v5, *(_QWORD **)(*v5 + 8LL) != v5) )
      __fastfail(3u);
    v15 = (_QWORD *)*v5;
    v12 = (_IRP *)(v5 - 21);
    *(_QWORD *)(v11 + 8) = &v15;
    v12->IoStatus.Status = v2;
    v13 = *(_QWORD *)(a1 + 1368);
    LODWORD(v14) = v2;
    WPP_RECORDER_SF_qd(v13, 4u, 7u, 0x23u, (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids, v12, v14);
    IofCompleteRequest(v12, 0);
    UsbcReleaseRemoveLock(a1, (__int64)v12);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), v12, 0x20u);
  }
  return result;
}
