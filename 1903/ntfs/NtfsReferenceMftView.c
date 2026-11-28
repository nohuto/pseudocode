/*
 * XREFs of NtfsReferenceMftView @ 0x1C00F0EF0
 * Callers:
 *     NtfsCreateFcb @ 0x1C00F00F0 (NtfsCreateFcb.c)
 *     NtfsCreateRootFcb @ 0x1C0179E00 (NtfsCreateRootFcb.c)
 * Callees:
 *     NtfsGetArrayAndCounterIdx @ 0x1C00149A8 (NtfsGetArrayAndCounterIdx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00154F8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002FB4F (_local_unwind_0.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsMftViewExpandCounterArrayHeads @ 0x1C0049E50 (NtfsMftViewExpandCounterArrayHeads.c)
 */

void __fastcall NtfsReferenceMftView(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rsi
  __int64 v6; // r14
  __int64 v7; // rbx
  __int64 v8; // rcx
  _WORD *v9; // rdx
  PVOID v11; // rax
  __int64 v12; // [rsp+0h] [rbp-48h] BYREF
  char v13; // [rsp+20h] [rbp-28h]
  __int64 *v14; // [rsp+28h] [rbp-20h]
  unsigned int v15; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+60h] [rbp+18h] BYREF
  __int64 v17; // [rsp+68h] [rbp+20h]

  v14 = &v12;
  v4 = a1 + 7328;
  v17 = a1 + 7328;
  v13 = 0;
  ExAcquireFastMutex((PFAST_MUTEX)(a1 + 7328));
  v13 = 1;
  NtfsGetArrayAndCounterIdx((_DWORD *)v4, a2, &v15, &v16);
  v5 = v15;
  if ( v15 == -1 || (v6 = v16, v16 == -1) )
  {
    ExReleaseFastMutex((PFAST_MUTEX)v4);
    v13 = 0;
    local_unwind_0();
  }
  else
  {
    if ( v15 >= *(_DWORD *)(v4 + 72) )
      NtfsMftViewExpandCounterArrayHeads(a1, v15);
    v7 = *(_QWORD *)(v4 + 80) + 16 * v5;
    v8 = *(_QWORD *)(v7 + 8);
    if ( !v8 )
    {
      v11 = ExAllocateFromNPagedLookasideList(&NtfsMftViewReferenceLookasideList);
      *(_QWORD *)(v7 + 8) = v11;
      memset(v11, 0, 0x2000uLL);
      *(_WORD *)v7 = 0;
      v8 = *(_QWORD *)(v7 + 8);
    }
    v9 = (_WORD *)(v8 + 2 * v6);
    if ( !(*v9)++ )
      ++*(_WORD *)v7;
    ExReleaseFastMutex((PFAST_MUTEX)v4);
    v13 = 0;
  }
}
