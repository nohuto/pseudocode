/*
 * XREFs of WfpSysTimerQueuePassiveCallback @ 0x1C01753E8
 * Callers:
 *     WfpKernelModeTimerInternalCallback @ 0x1C0175330 (WfpKernelModeTimerInternalCallback.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0172CE8 (ExFreeToNPagedLookasideList.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C0174FD0 (WfpAllocFromNPagedLookasideList.c)
 */

__int64 __fastcall WfpSysTimerQueuePassiveCallback(__int64 a1)
{
  __int64 v1; // rdi
  _QWORD *v2; // rsi
  __int64 v4; // rbx
  PIO_WORKITEM WorkItem; // rax
  int v6; // r8d
  const char *v7; // rdx
  PVOID Context; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 160);
  v2 = 0LL;
  Context = 0LL;
  if ( *(_DWORD *)(v1 + 192) >= 0xAu || !*(_QWORD *)(v1 + 208) )
  {
    v6 = -1073741823;
    v7 = "WfpSysTimerQueuePassiveCallback";
LABEL_9:
    v4 = WfpReportSysErrorAsNtStatus(a1, (int)v7, v6);
    if ( !v4 )
      return v4;
    goto LABEL_10;
  }
  v4 = WfpAllocFromNPagedLookasideList((struct _NPAGED_LOOKASIDE_LIST *)(v1 + 64), &Context);
  if ( !v4 )
  {
    WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(v1 + 208));
    v2 = Context;
    *(_QWORD *)Context = WorkItem;
    if ( WorkItem )
    {
      v2[1] = a1;
      _InterlockedAdd((volatile signed __int32 *)(v1 + 192), 1u);
      IoQueueWorkItem(*(PIO_WORKITEM *)Context, WfpSysTimerPassiveCallback, DelayedWorkQueue, Context);
      return v4;
    }
    v6 = -1073741801;
    v7 = "IoAllocateWorkItem";
    goto LABEL_9;
  }
  v2 = Context;
LABEL_10:
  if ( v2 )
    ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v1 + 64), v2);
  if ( v4 )
    WfpReportError(v4, (int)"WfpSysTimerQueuePassiveCallback");
  return v4;
}
