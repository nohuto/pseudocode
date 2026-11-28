/*
 * XREFs of IppUpdateNeighborAddress @ 0x1C002E6F8
 * Callers:
 *     IppUpdateNeighbor @ 0x1C0034EEC (IppUpdateNeighbor.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0158488 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppMarkNeighborDirty @ 0x1C002E7A8 (IppMarkNeighborDirty.c)
 *     IppNotifyNeighborChange @ 0x1C003062C (IppNotifyNeighborChange.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 */

void __fastcall IppUpdateNeighborAddress(__int64 a1, const void *a2, unsigned __int16 a3, unsigned __int16 a4)
{
  unsigned int v5; // esi
  void *v6; // rbx
  struct _IO_WORKITEM **PoolWithTag; // rbx
  PIO_WORKITEM WorkItem; // rax
  struct _IO_WORKITEM *v10; // rcx
  int v11; // [rsp+20h] [rbp-28h] BYREF
  void *v12; // [rsp+28h] [rbp-20h]
  int v13; // [rsp+30h] [rbp-18h]
  int v14; // [rsp+34h] [rbp-14h]

  v5 = a4;
  v6 = (void *)(a1 + 208 + a3);
  if ( memcmp(v6, a2, a4) )
  {
    v11 = 0;
    v14 = 0;
    v13 = (unsigned __int16)v5;
    v12 = v6;
    memmove(v6, a2, v5);
    ((void (__fastcall *)(__int64, _QWORD, int *, __int64))IppNotifyNeighborChange)(a1, 0LL, &v11, 4LL);
    if ( (IppMarkNeighborDirty(a1) & 7) == 2 )
    {
      PoolWithTag = (struct _IO_WORKITEM **)ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x69777049u);
      if ( PoolWithTag )
      {
        WorkItem = IoAllocateWorkItem(IppDeviceObject);
        *PoolWithTag = WorkItem;
        if ( WorkItem )
        {
          _InterlockedAdd((volatile signed __int32 *)(a1 + 4), 1u);
          v10 = *PoolWithTag;
          PoolWithTag[1] = (struct _IO_WORKITEM *)a1;
          IoQueueWorkItem(v10, IppUpdateNeighborOffloadStateWorker, DelayedWorkQueue, PoolWithTag);
        }
        else
        {
          ExFreePoolWithTag(PoolWithTag, 0);
        }
      }
    }
  }
}
