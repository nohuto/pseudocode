/*
 * XREFs of NtfsFlushCompletionRoutine @ 0x1C0025F10
 * Callers:
 *     <none>
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0008B64 (ExFreeToNPagedLookasideList.c)
 *     NtfsTelemetryCollectFlushPerfData @ 0x1C00260E0 (NtfsTelemetryCollectFlushPerfData.c)
 *     WPP_SF_qq @ 0x1C0042C78 (WPP_SF_qq.c)
 *     WPP_SF_qqq @ 0x1C00444B8 (WPP_SF_qqq.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044D60 (McTemplateK0pq_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsFlushCompletionRoutine(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  char v3; // r15
  int v6; // r14d
  __int64 v7; // rsi
  __int64 v8; // rax
  KIRQL v9; // r12
  int ActivityIdIrp; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned __int64 *v13; // rax
  int v14; // eax

  v3 = 0;
  if ( a3 <= (unsigned __int64)MmHighestUserAddress )
    v6 = a3;
  else
    v6 = *(_DWORD *)(a3 + 32);
  v7 = a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3);
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
  if ( v7 )
  {
    v8 = *(_QWORD *)((a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)) + 0x10);
    if ( v8 )
    {
      if ( *(int *)(a2 + 48) >= 0 )
      {
        if ( *(_QWORD *)(v8 + 8496) )
          NtfsTelemetryCollectFlushPerfData(
            *(_QWORD *)((a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)) + 0x10),
            *(unsigned int *)((a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)) + 0x48),
            *(_QWORD *)((a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)) + 0x40));
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            15LL,
            &WPP_a3fafed67ec33cb92fed8d6f47ecab8f_Traceguids,
            *(_QWORD *)(a3 + 16),
            a3);
        }
        v9 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
        if ( !byte_1C00964C0 )
        {
          v3 = 1;
          byte_1C00964C0 = 1;
        }
        ActivityIdIrp = IoGetActivityIdIrp(a2, v7 + 48);
        v12 = 0LL;
        if ( ActivityIdIrp >= 0 )
          v12 = v7 + 48;
        *(_QWORD *)(v7 + 40) = v12;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
          McTemplateK0pq_EtwWriteTransfer(v11, &WORKITEM_QUEUE, v12, v7, 5);
        v13 = (unsigned __int64 *)qword_1C0096498;
        if ( *(PVOID **)qword_1C0096498 != &Entry )
          __fastfail(3u);
        *(_QWORD *)a3 = &Entry;
        *(_QWORD *)(a3 + 8) = v13;
        *v13 = a3;
        qword_1C0096498 = a3;
        KeReleaseSpinLock(&SpinLock, v9);
        if ( v3 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x400000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
          {
            WPP_SF_qqq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              16LL,
              &WPP_a3fafed67ec33cb92fed8d6f47ecab8f_Traceguids,
              *(_QWORD *)(a3 + 16),
              a3,
              WorkItem.List.Flink);
          }
          ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
        }
        goto LABEL_23;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 280));
    }
    ExFreeToNPagedLookasideList(
      &NtfsDiskFlushContextLookasideList,
      (PVOID)(a3 & -(__int64)((unsigned __int64)MmHighestUserAddress < a3)));
  }
LABEL_23:
  v14 = *(_DWORD *)(a2 + 48);
  if ( v14 == -1073741808 )
  {
    *(_DWORD *)(a2 + 48) = 0;
    v14 = 0;
  }
  if ( v14 >= 0 && v6 )
    *(_DWORD *)(a2 + 48) = v6;
  return 0LL;
}
