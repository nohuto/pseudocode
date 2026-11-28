/*
 * XREFs of sub_1C0012660 @ 0x1C0012660
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000D740 @ 0x1C000D740 (sub_1C000D740.c)
 *     sub_1C000D830 @ 0x1C000D830 (sub_1C000D830.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 *     sub_1C0012920 @ 0x1C0012920 (sub_1C0012920.c)
 *     sub_1C0012CDC @ 0x1C0012CDC (sub_1C0012CDC.c)
 */

void __fastcall sub_1C0012660(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        __int64 PowerState,
        char *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v6; // rsi
  NTSTATUS Status; // edx
  __m128 *PoolWithTag; // rax
  __int64 v9; // rdx
  unsigned __int64 *v10; // rdi
  PIO_WORKITEM WorkItem; // rax
  int v12; // r9d
  __int64 v13; // rax
  NTSTATUS v14; // eax
  struct _IO_WORKITEM *v15; // rcx
  int v16; // [rsp+30h] [rbp-38h]
  __int64 v17; // [rsp+38h] [rbp-30h]

  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
    sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 7, 10, (__int64)&unk_1C001E438);
  v6 = *((_QWORD *)Context + 8);
  _InterlockedExchange64((volatile __int64 *)Context + 12, 0LL);
  _InterlockedExchange((volatile __int32 *)Context + 26, 0);
  Status = IoStatus->Status;
  if ( IoStatus->Status == -2147483631
    || Status == -1073741536
    || Status == -1073741436
    || Status == -1073741101
    || Status == -1072431071 )
  {
    goto LABEL_25;
  }
  if ( Status )
  {
    sub_1C0012920(Context, 0LL, PowerState);
    goto LABEL_25;
  }
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 && *((_WORD *)off_1C0024008 + 36) )
  {
    LOBYTE(Status) = 5;
    sub_1C000D830(
      *(_QWORD *)(v6 + 632),
      Status,
      7,
      11,
      (__int64)&unk_1C001E438,
      *(_QWORD *)(*((_QWORD *)Context + 8) + 32LL),
      *((_DWORD *)Context + 2),
      *((_QWORD *)Context + 6),
      0);
  }
  if ( !Context[80] )
    goto LABEL_25;
  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x20uLL, 0x43646948u);
  v10 = (unsigned __int64 *)PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
      return;
    v12 = 13;
    v17 = *((_QWORD *)Context + 6);
    v16 = *((_DWORD *)Context + 2);
    v13 = *(_QWORD *)(*((_QWORD *)Context + 8) + 32LL);
    goto LABEL_24;
  }
  sub_1C00104C0(PoolWithTag, 0, 0x20uLL);
  WorkItem = IoAllocateWorkItem(*((PDEVICE_OBJECT *)Context + 6));
  v10[2] = (unsigned __int64)WorkItem;
  if ( !WorkItem )
  {
    ExFreePoolWithTag(v10, 0);
    if ( off_1C0024000 == (_UNKNOWN *)&off_1C0024000 )
      return;
    v12 = 12;
    v9 = *((_QWORD *)Context + 8);
    v17 = *((_QWORD *)Context + 6);
    v16 = *((_DWORD *)Context + 2);
    v13 = *(_QWORD *)(v9 + 32);
LABEL_24:
    LOBYTE(v9) = 3;
    sub_1C000D740(*(_QWORD *)(v6 + 632), v9, 7, v12, (__int64)&unk_1C001E438, v13, v16, v17);
    goto LABEL_25;
  }
  v10[1] = (unsigned __int64)Context;
  *v10 = 0LL;
  v14 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(Context + 16), v10, File, 1u, 0x20u);
  v15 = (struct _IO_WORKITEM *)v10[2];
  if ( v14 < 0 )
  {
    IoFreeWorkItem(v15);
    ExFreePoolWithTag(v10, 0);
  }
  else
  {
    IoQueueWorkItem(v15, sub_1C00310F0, DelayedWorkQueue, v10);
  }
LABEL_25:
  if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
  {
    if ( *((_WORD *)off_1C0024008 + 36) )
      sub_1C0012CDC(*((_QWORD *)off_1C0024008 + 8), 5, 7, 14, (__int64)&unk_1C001E438);
  }
}
