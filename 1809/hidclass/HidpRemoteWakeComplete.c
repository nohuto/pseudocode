/*
 * XREFs of HidpRemoteWakeComplete @ 0x1C0011FF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qdq @ 0x1C000AE0C (WPP_RECORDER_SF_qdq.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000AF00 (WPP_RECORDER_SF_qdqd.c)
 *     memset @ 0x1C000C0C0 (memset.c)
 *     HidpToggleRemoteWake @ 0x1C0012274 (HidpToggleRemoteWake.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 */

void __fastcall HidpRemoteWakeComplete(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        __int64 PowerState,
        char *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v6; // rsi
  int Status; // edx
  _QWORD *PoolWithTag; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rdi
  PIO_WORKITEM WorkItem; // rax
  int v12; // r9d
  __int64 v13; // rax
  NTSTATUS v14; // eax
  struct _IO_WORKITEM *v15; // rcx
  int v16; // [rsp+30h] [rbp-38h]
  __int64 v17; // [rsp+38h] [rbp-30h]

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      7,
      10,
      (__int64)&WPP_9275492abe7f3b2d1350a557cc113d20_Traceguids);
  v6 = *((_QWORD *)Context + 8);
  _InterlockedExchange64((volatile __int64 *)Context + 12, 0LL);
  _InterlockedExchange((volatile __int32 *)Context + 26, 0);
  Status = IoStatus->Status;
  if ( IoStatus->Status != -2147483631
    && Status != -1073741536
    && Status != -1073741436
    && Status != -1073741101
    && Status != -1072431071 )
  {
    if ( Status )
    {
      HidpToggleRemoteWake(Context, 0LL, PowerState);
    }
    else
    {
      if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(Status) = 5;
        WPP_RECORDER_SF_qdqd(
          *(_QWORD *)(v6 + 632),
          Status,
          7,
          11,
          (__int64)&WPP_9275492abe7f3b2d1350a557cc113d20_Traceguids,
          *(_QWORD *)(*((_QWORD *)Context + 8) + 32LL),
          *((_DWORD *)Context + 2),
          *((_QWORD *)Context + 6),
          0);
      }
      if ( Context[80] )
      {
        PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x20uLL, 0x43646948u);
        v10 = PoolWithTag;
        if ( PoolWithTag )
          memset(PoolWithTag, 0, 0x20uLL);
        if ( v10 )
        {
          WorkItem = IoAllocateWorkItem(*((PDEVICE_OBJECT *)Context + 6));
          v10[2] = WorkItem;
          if ( WorkItem )
          {
            v10[1] = Context;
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
              IoQueueWorkItem(v15, HidpCreateRemoteWakeIrpWorker, DelayedWorkQueue, v10);
            }
            goto LABEL_23;
          }
          ExFreePoolWithTag(v10, 0);
          v12 = 12;
          v9 = *((_QWORD *)Context + 8);
          v17 = *((_QWORD *)Context + 6);
          v16 = *((_DWORD *)Context + 2);
          v13 = *(_QWORD *)(v9 + 32);
        }
        else
        {
          v12 = 13;
          v17 = *((_QWORD *)Context + 6);
          v16 = *((_DWORD *)Context + 2);
          v13 = *(_QWORD *)(*((_QWORD *)Context + 8) + 32LL);
        }
        LOBYTE(v9) = 3;
        WPP_RECORDER_SF_qdq(
          *(_QWORD *)(v6 + 632),
          v9,
          7,
          v12,
          (__int64)&WPP_9275492abe7f3b2d1350a557cc113d20_Traceguids,
          v13,
          v16,
          v17);
      }
    }
  }
LABEL_23:
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      7,
      14,
      (__int64)&WPP_9275492abe7f3b2d1350a557cc113d20_Traceguids);
}
