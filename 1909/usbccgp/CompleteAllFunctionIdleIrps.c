/*
 * XREFs of CompleteAllFunctionIdleIrps @ 0x1C0007B60
 * Callers:
 *     IdleFinishCompletionWorker @ 0x1C0007A00 (IdleFinishCompletionWorker.c)
 *     ParentIdleNotificationRequestComplete @ 0x1C0009FB0 (ParentIdleNotificationRequestComplete.c)
 *     ParentIdleNotificationCallback @ 0x1C000A320 (ParentIdleNotificationCallback.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0003DB0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006230 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006580 (WPP_RECORDER_SF_qd.c)
 */

_QWORD *__fastcall CompleteAllFunctionIdleIrps(__int64 a1, int a2)
{
  int v2; // esi
  _DWORD *v4; // rcx
  __int64 v5; // rbx
  _QWORD *result; // rax
  PIRP v7; // rax
  _LIST_ENTRY **p_Flink; // rcx
  _LIST_ENTRY *p_ListEntry; // rax
  __int64 v10; // rcx
  _IRP *v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // [rsp+30h] [rbp-28h]
  _QWORD *v14; // [rsp+40h] [rbp-18h] BYREF
  _LIST_ENTRY *v15; // [rsp+48h] [rbp-10h]

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_q(
      *(_QWORD *)(a1 + 1368),
      a2,
      7,
      34,
      (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
      *(_QWORD *)(a1 + 32));
  }
  v4 = *(_DWORD **)(a1 + 128);
  v15 = (_LIST_ENTRY *)&v14;
  v5 = 0LL;
  result = &v14;
  v14 = &v14;
  if ( !*v4 )
    goto LABEL_9;
  do
  {
    v7 = IoCsqRemoveNextIrp(
           (PIO_CSQ)(*(_QWORD *)(*(_QWORD *)&v4[2 * v5 + 2] + 64LL) + 128LL),
           (PVOID)(*(_QWORD *)(*(_QWORD *)&v4[2 * v5 + 2] + 64LL) + 8LL));
    if ( v7 )
    {
      p_Flink = &v15->Flink;
      p_ListEntry = &v7->Tail.Overlay.ListEntry;
      if ( v15->Flink != (_LIST_ENTRY *)&v14 )
LABEL_15:
        __fastfail(3u);
      p_ListEntry->Blink = v15;
      p_ListEntry->Flink = (_LIST_ENTRY *)&v14;
      *p_Flink = p_ListEntry;
      v15 = p_ListEntry;
    }
    v4 = *(_DWORD **)(a1 + 128);
    v5 = (unsigned int)(v5 + 1);
  }
  while ( (unsigned int)v5 < *v4 );
  while ( 1 )
  {
    result = v14;
LABEL_9:
    if ( result == &v14 )
      return result;
    if ( (_QWORD **)result[1] != &v14 )
      goto LABEL_15;
    v10 = *result;
    if ( *(_QWORD **)(*result + 8LL) != result )
      goto LABEL_15;
    v14 = (_QWORD *)*result;
    v11 = (_IRP *)(result - 21);
    *(_QWORD *)(v10 + 8) = &v14;
    *((_DWORD *)result - 30) = v2;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = *(_QWORD *)(a1 + 1368);
      LODWORD(v13) = v2;
      WPP_RECORDER_SF_qd(
        v12,
        4u,
        7u,
        0x23u,
        (__int64)&WPP_35dd9b5fbaf9300f06108b3d62bd1006_Traceguids,
        result - 21,
        v13);
    }
    IofCompleteRequest(v11, 0);
    UsbcReleaseRemoveLock(a1, (__int64)v11);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), v11, 0x20u);
  }
}
