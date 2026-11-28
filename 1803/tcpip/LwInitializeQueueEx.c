/*
 * XREFs of LwInitializeQueueEx @ 0x1C0124DDC
 * Callers:
 *     WfpPacketQueueInit @ 0x1C0122CF8 (WfpPacketQueueInit.c)
 *     IPSecInitializePacketBatchQueue @ 0x1C0173CDC (IPSecInitializePacketBatchQueue.c)
 *     IPSecInitializePacketQueue @ 0x1C0173E58 (IPSecInitializePacketQueue.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 */

NTSTATUS __fastcall LwInitializeQueueEx(
        PVOID IoObject,
        char *DeferredContext,
        __int64 a3,
        __int64 a4,
        int a5,
        ULONG ProcIndex,
        char a7,
        int a8,
        _PROCESSOR_NUMBER ProcNumber)
{
  bool v13; // zf
  ULONG v14; // eax
  struct _IO_WORKITEM *PoolWithTag; // rax
  NTSTATUS result; // eax
  struct _KDPC *v17; // rax

  memset(DeferredContext, 0, 0x88uLL);
  DeferredContext[32] = 0;
  *(_QWORD *)DeferredContext = DeferredContext + 16;
  *((_QWORD *)DeferredContext + 1) = DeferredContext + 16;
  *((_DWORD *)DeferredContext + 14) = a5;
  *((_QWORD *)DeferredContext + 10) = IoObject;
  KeInitializeSpinLock((PKSPIN_LOCK)DeferredContext + 3);
  *((_DWORD *)DeferredContext + 28) = 0;
  v13 = *((_DWORD *)DeferredContext + 14) == 2;
  *((_DWORD *)DeferredContext + 29) = a8;
  DeferredContext[128] = ProcNumber.Group;
  *((_QWORD *)DeferredContext + 5) = a3;
  *((_QWORD *)DeferredContext + 6) = a4;
  if ( !v13 )
  {
    v14 = IoSizeofWorkItem();
    PoolWithTag = (struct _IO_WORKITEM *)ExAllocatePoolWithTag((POOL_TYPE)512, v14, 0x6957714Cu);
    *((_QWORD *)DeferredContext + 8) = PoolWithTag;
    if ( !PoolWithTag )
      return -1073741670;
    IoInitializeWorkItem(IoObject, PoolWithTag);
    goto LABEL_8;
  }
  v17 = (struct _KDPC *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x40uLL, 0x6957714Cu);
  *((_QWORD *)DeferredContext + 8) = v17;
  if ( !v17 )
    return -1073741670;
  KeInitializeDpc(v17, (PKDEFERRED_ROUTINE)LwDpcWorker, DeferredContext);
  DeferredContext[76] = a7;
  *((_DWORD *)DeferredContext + 18) = ProcIndex;
  result = KeGetProcessorNumberFromIndex(ProcIndex, &ProcNumber);
  if ( result >= 0 )
  {
    result = KeSetTargetProcessorDpcEx(*((PKDPC *)DeferredContext + 8), &ProcNumber);
    if ( result >= 0 )
    {
LABEL_8:
      DeferredContext[33] = 1;
      return 0;
    }
  }
  return result;
}
