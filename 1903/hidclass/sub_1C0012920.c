/*
 * XREFs of sub_1C0012920 @ 0x1C0012920
 * Callers:
 *     sub_1C0012660 @ 0x1C0012660 (sub_1C0012660.c)
 *     sub_1C00312A0 @ 0x1C00312A0 (sub_1C00312A0.c)
 *     sub_1C0031360 @ 0x1C0031360 (sub_1C0031360.c)
 * Callees:
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C0012A60 @ 0x1C0012A60 (sub_1C0012A60.c)
 */

NTSTATUS __fastcall sub_1C0012920(unsigned __int64 a1, __int8 a2)
{
  struct _IO_REMOVE_LOCK *v2; // rsi
  NTSTATUS result; // eax
  __m128 *PoolWithTag; // rax
  __m128 *v7; // rbx
  struct _IO_WORKITEM *WorkItem; // rax

  v2 = (struct _IO_REMOVE_LOCK *)(a1 + 16);
  result = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 16), (PVOID)0x54575752, File, 1u, 0x20u);
  if ( result >= 0 )
  {
    PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x43646948u);
    v7 = PoolWithTag;
    if ( PoolWithTag )
    {
      sub_1C00104C0(PoolWithTag, 0, 0x20uLL);
      WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 48));
      v7[1].m128_u64[0] = (unsigned __int64)WorkItem;
      if ( WorkItem )
      {
        v7->m128_u64[1] = a1;
        v7[1].m128_i8[8] = a2;
        if ( KeGetCurrentIrql() )
          IoQueueWorkItem(WorkItem, sub_1C0012A60, DelayedWorkQueue, v7);
        else
          sub_1C0012A60(*(PDEVICE_OBJECT *)(a1 + 48), v7);
      }
      else
      {
        IoReleaseRemoveLockEx(v2, (PVOID)0x54575752, 0x20u);
        ExFreePoolWithTag(v7, 0);
      }
    }
    else
    {
      IoReleaseRemoveLockEx(v2, (PVOID)0x54575752, 0x20u);
    }
    return 0;
  }
  return result;
}
