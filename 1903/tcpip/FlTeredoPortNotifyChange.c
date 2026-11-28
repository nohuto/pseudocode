/*
 * XREFs of FlTeredoPortNotifyChange @ 0x1C01B4868
 * Callers:
 *     FlSetAllTeredoPortParameters @ 0x1C01B4400 (FlSetAllTeredoPortParameters.c)
 * Callees:
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

void __fastcall FlTeredoPortNotifyChange(__int64 a1, __int64 a2, __int64 a3)
{
  char *PoolWithTag; // rax
  char *v5; // rbx
  struct _IO_WORKITEM *WorkItem; // rax

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x676E6C46u);
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x30uLL);
    *(_QWORD *)v5 = &Fl6tpProviderState;
    if ( a3 )
    {
      *(_OWORD *)(v5 + 24) = *(_OWORD *)a3;
      *((_QWORD *)v5 + 5) = *(_QWORD *)(a3 + 16);
    }
    WorkItem = IoAllocateWorkItem(FlpDeviceObject);
    if ( WorkItem )
    {
      *((_QWORD *)v5 + 1) = WorkItem;
      IoQueueWorkItem(WorkItem, FlTeredoPortNotifyChangeAtPassive, DelayedWorkQueue, v5);
    }
    else
    {
      ExFreePoolWithTag(v5, 0x676E6C46u);
    }
  }
}
