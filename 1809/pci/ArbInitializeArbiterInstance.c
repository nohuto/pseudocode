/*
 * XREFs of ArbInitializeArbiterInstance @ 0x1C003A550
 * Callers:
 *     PciInitializeMemoryArbiter @ 0x1C0037DA8 (PciInitializeMemoryArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C0037FB0 (PciInitializeIoArbiter.c)
 *     PciInitializeBusNumberArbiter @ 0x1C0038148 (PciInitializeBusNumberArbiter.c)
 * Callees:
 *     RtlInitializeRangeList_0 @ 0x1C000B35D (RtlInitializeRangeList_0.c)
 *     ArbBuildAssignmentOrdering @ 0x1C003BC70 (ArbBuildAssignmentOrdering.c)
 */

__int64 __fastcall ArbInitializeArbiterInstance(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  struct _KEVENT *PoolWithTag; // rax
  PVOID v8; // rax
  PVOID v9; // rax
  PVOID v10; // rax
  struct _KEVENT *v11; // rax
  bool v12; // zf
  int v13; // edi
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx

  *(_QWORD *)(a1 + 320) = a2;
  *(_DWORD *)a1 = 1935831617;
  PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x18uLL, 0x4D627241u);
  *(_QWORD *)(a1 + 8) = PoolWithTag;
  if ( PoolWithTag )
  {
    KeInitializeEvent(PoolWithTag, SynchronizationEvent, 1u);
    v8 = ExAllocatePoolWithTag(PagedPool, 0x1000uLL, 0x41627241u);
    *(_QWORD *)(a1 + 112) = v8;
    if ( v8 )
    {
      *(_DWORD *)(a1 + 104) = 4096;
      v9 = ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x52627241u);
      *(_QWORD *)(a1 + 40) = v9;
      if ( v9 )
      {
        v10 = ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x52627241u);
        *(_QWORD *)(a1 + 48) = v10;
        if ( v10 )
        {
          RtlInitializeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 40));
          RtlInitializeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 48));
          *(_BYTE *)(a1 + 296) = 0;
          v11 = (struct _KEVENT *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x18uLL, 0x4D627241u);
          *(_QWORD *)(a1 + 304) = v11;
          if ( v11 )
          {
            KeInitializeEvent(v11, NotificationEvent, 1u);
            v12 = *(_QWORD *)(a1 + 152) == 0LL;
            *(_QWORD *)(a1 + 24) = L"Pci";
            *(_QWORD *)(a1 + 16) = a4;
            *(_DWORD *)(a1 + 32) = a3;
            if ( v12 )
              *(_QWORD *)(a1 + 152) = ArbTestAllocation;
            if ( !*(_QWORD *)(a1 + 160) )
              *(_QWORD *)(a1 + 160) = ArbRetestAllocation;
            if ( !*(_QWORD *)(a1 + 168) )
              *(_QWORD *)(a1 + 168) = ArbCommitAllocation;
            if ( !*(_QWORD *)(a1 + 176) )
              *(_QWORD *)(a1 + 176) = ArbRollbackAllocation;
            if ( !*(_QWORD *)(a1 + 208) )
              *(_QWORD *)(a1 + 208) = PciPtmControlInterface_Constructor;
            if ( !*(_QWORD *)(a1 + 224) )
              *(_QWORD *)(a1 + 224) = ArbPreprocessEntry;
            if ( !*(_QWORD *)(a1 + 232) )
              *(_QWORD *)(a1 + 232) = ArbAllocateEntry;
            if ( !*(_QWORD *)(a1 + 240) )
              *(_QWORD *)(a1 + 240) = ArbGetNextAllocationRange;
            if ( !*(_QWORD *)(a1 + 248) )
              *(_QWORD *)(a1 + 248) = &ArbFindSuitableRange;
            if ( !*(_QWORD *)(a1 + 256) )
              *(_QWORD *)(a1 + 256) = ArbAddAllocation;
            if ( !*(_QWORD *)(a1 + 264) )
              *(_QWORD *)(a1 + 264) = ArbBacktrackAllocation;
            if ( !*(_QWORD *)(a1 + 272) )
              *(_QWORD *)(a1 + 272) = ArbOverrideConflict;
            if ( !*(_QWORD *)(a1 + 184) )
              *(_QWORD *)(a1 + 184) = ArbBootAllocation;
            if ( !*(_QWORD *)(a1 + 200) )
              *(_QWORD *)(a1 + 200) = ArbQueryConflict;
            if ( !*(_QWORD *)(a1 + 192) )
              *(_QWORD *)(a1 + 192) = ArbPreprocessEntry;
            if ( !*(_QWORD *)(a1 + 216) )
              *(_QWORD *)(a1 + 216) = ArbStartArbiter;
            if ( !*(_QWORD *)(a1 + 280) )
              *(_QWORD *)(a1 + 280) = &ArbInitializeRangeList;
            if ( !*(_QWORD *)(a1 + 288) )
              *(_QWORD *)(a1 + 288) = ArbDeleteOwnerRanges;
            v13 = ArbBuildAssignmentOrdering(a1);
            if ( v13 >= 0 )
              return 0LL;
          }
          else
          {
            v13 = -1073741670;
          }
        }
        else
        {
          v13 = -1073741670;
        }
      }
      else
      {
        v13 = -1073741670;
      }
    }
    else
    {
      v13 = -1073741670;
    }
  }
  else
  {
    v13 = -1073741670;
  }
  v15 = *(void **)(a1 + 8);
  if ( v15 )
    ExFreePoolWithTag(v15, 0);
  v16 = *(void **)(a1 + 304);
  if ( v16 )
    ExFreePoolWithTag(v16, 0);
  v17 = *(void **)(a1 + 40);
  if ( v17 )
    ExFreePoolWithTag(v17, 0);
  v18 = *(void **)(a1 + 48);
  if ( v18 )
    ExFreePoolWithTag(v18, 0);
  v19 = *(void **)(a1 + 112);
  if ( v19 )
    ExFreePoolWithTag(v19, 0);
  return (unsigned int)v13;
}
