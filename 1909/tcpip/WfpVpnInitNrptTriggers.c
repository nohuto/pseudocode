/*
 * XREFs of WfpVpnInitNrptTriggers @ 0x1C0168C58
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C00920C0 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0083358 (WfpPoolAllocNonPaged.c)
 *     WfpReleaseFastWriteLock @ 0x1C00834B0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0084130 (WfpAcquireFastWriteLock.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpVpnUninitNrptTriggerInternal @ 0x1C01697A4 (WfpVpnUninitNrptTriggerInternal.c)
 */

__int64 __fastcall WfpVpnInitNrptTriggers(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // r13
  char *StartContext; // rsi
  void *v6; // r15
  void *v7; // r12
  __int64 v8; // rax
  int *v9; // rdi
  struct _IO_WORKITEM *WorkItem; // rax
  __int64 v12; // rcx
  struct _IO_WORKITEM *v13; // r14
  int v14; // r8d
  NTSTATUS v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  bool v18; // zf
  HANDLE ThreadHandle; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  PVOID DeferredContext; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v24; // [rsp+D0h] [rbp+50h] BYREF
  PVOID Context; // [rsp+D8h] [rbp+58h] BYREF

  v24 = a3;
  LOWORD(v24) = 0;
  v4 = 0LL;
  BYTE2(v24) = 0;
  DeferredContext = 0LL;
  StartContext = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  ThreadHandle = 0LL;
  Context = 0LL;
  *a2 = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  v8 = WfpPoolAllocNonPaged(0x38uLL, 0x6E707641u, &Context);
  v9 = (int *)Context;
  LODWORD(a2) = v8;
  if ( v8 )
    goto LABEL_26;
  memset(Context, 0, 0x38uLL);
  KeInitializeEvent((PRKEVENT)(v9 + 8), SynchronizationEvent, 0);
  *(_QWORD *)v9 = a1;
  WorkItem = IoAllocateWorkItem(TcpipDeviceObject);
  v13 = WorkItem;
  if ( !WorkItem )
  {
    v14 = -1073741670;
LABEL_4:
    a2 = (_QWORD *)WfpReportSysErrorAsNtStatus(v12, (int)"WfpVpnInitNrptTriggers", v14);
    goto LABEL_15;
  }
  IoQueueWorkItemEx(WorkItem, WfpVpnNrptEventInitWorkItemHandler, DelayedWorkQueue, v9);
  KeWaitForSingleObject(v9 + 8, Executive, 0, 0, 0LL);
  v14 = v9[6];
  if ( v14 )
    goto LABEL_4;
  v6 = (void *)*((_QWORD *)v9 + 1);
  v7 = (void *)*((_QWORD *)v9 + 2);
  a2 = (_QWORD *)WfpPoolAllocNonPaged(0xD8uLL, 0x6E707641u, &DeferredContext);
  if ( a2 )
  {
    StartContext = (char *)DeferredContext;
LABEL_18:
    if ( v7 )
      ObfDereferenceObject(v7);
    if ( v6 )
      ZwClose(v6);
    if ( StartContext )
      WfpPoolFree(&DeferredContext);
    goto LABEL_24;
  }
  StartContext = (char *)DeferredContext;
  memset(DeferredContext, 0, 0xD8uLL);
  KeInitializeDpc((PRKDPC)(StartContext + 112), WfpVpnNrptDpcHandler, StartContext);
  KeInitializeTimer((PKTIMER)(StartContext + 48));
  *((_DWORD *)StartContext + 45) = 2;
  KeInitializeEvent((PRKEVENT)(StartContext + 184), NotificationEvent, 0);
  *((_QWORD *)StartContext + 4) = v7;
  *((_QWORD *)StartContext + 5) = v6;
  StartContext[24] = 0;
  StartContext[208] = 1;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 512;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v15 = PsCreateSystemThread(
          &ThreadHandle,
          0x1FFFFFu,
          &ObjectAttributes,
          0LL,
          0LL,
          WfpVpnNrptTriggerHandlerThread,
          StartContext);
  if ( v15 < 0 )
  {
    v14 = v15;
    goto LABEL_4;
  }
  WfpAcquireFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)&v24);
  if ( nrpEventThreadHandle )
    v4 = nrpEventThreadHandle;
  v16 = 0LL;
  nrpEventThreadHandle = (__int64)ThreadHandle;
  v17 = nrptTriggerContext;
  v18 = nrptTriggerContext == 0;
  nrptTriggerContext = (__int64)StartContext;
  if ( !v18 )
    v16 = v17;
  v21 = v16;
  WfpReleaseFastWriteLock(&vpnTriggerLock, (struct _LOCK_STATE_EX *)&v24);
  if ( !v4 )
    goto LABEL_24;
  WfpVpnUninitNrptTriggerInternal(0LL, v21, v4);
LABEL_15:
  if ( a2 )
    goto LABEL_18;
LABEL_24:
  if ( v13 )
    IoFreeWorkItem(v13);
LABEL_26:
  if ( v9 )
    WfpPoolFree(&Context);
  return (unsigned int)a2;
}
