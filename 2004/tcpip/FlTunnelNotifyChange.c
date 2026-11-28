/*
 * XREFs of FlTunnelNotifyChange @ 0x1C005BBB0
 * Callers:
 *     FlpEtAddEndpoint @ 0x1C005BA80 (FlpEtAddEndpoint.c)
 *     FlSetAllTunnelParameters @ 0x1C01A5510 (FlSetAllTunnelParameters.c)
 *     FlpEtDeleteEndpoint @ 0x1C01A84AC (FlpEtDeleteEndpoint.c)
 * Callees:
 *     <none>
 */

void __fastcall FlTunnelNotifyChange(__int64 a1, __int64 a2, __int64 a3)
{
  char *PoolWithTag; // rax
  _QWORD *v5; // rbx
  struct _IO_WORKITEM *WorkItem; // rax

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x676E6C46u);
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    *(_OWORD *)PoolWithTag = 0LL;
    *((_OWORD *)PoolWithTag + 1) = 0LL;
    *((_OWORD *)PoolWithTag + 2) = 0LL;
    *(_QWORD *)PoolWithTag = &Fl6tpProviderState;
    if ( a3 )
    {
      *(_OWORD *)(PoolWithTag + 24) = *(_OWORD *)a3;
      *((_QWORD *)PoolWithTag + 5) = *(_QWORD *)(a3 + 16);
    }
    WorkItem = IoAllocateWorkItem(FlpDeviceObject);
    if ( WorkItem )
    {
      v5[1] = WorkItem;
      IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)FlTunnelNotifyChangeAtPassive, DelayedWorkQueue, v5);
    }
    else
    {
      ExFreePoolWithTag(v5, 0x676E6C46u);
    }
  }
}
