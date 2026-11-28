/*
 * XREFs of NtfsReferenceMftView @ 0x1C01392B0
 * Callers:
 *     NtfsCreateFcb @ 0x1C01393E0 (NtfsCreateFcb.c)
 *     NtfsCreateRootFcb @ 0x1C01A10D8 (NtfsCreateRootFcb.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0008DD4 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsGetArrayAndCounterIdx @ 0x1C0016868 (NtfsGetArrayAndCounterIdx.c)
 *     _local_unwind_0 @ 0x1C0033652 (_local_unwind_0.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsMftViewExpandCounterArrayHeads @ 0x1C004C8C8 (NtfsMftViewExpandCounterArrayHeads.c)
 */

void __fastcall NtfsReferenceMftView(struct _FAST_MUTEX *a1, _DWORD *a2)
{
  struct _FAST_MUTEX *v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // rax
  _WORD *v9; // r8
  PVOID v11; // rax
  __int64 v12; // [rsp+0h] [rbp-58h] BYREF
  char v13; // [rsp+20h] [rbp-38h]
  __int64 *v14; // [rsp+28h] [rbp-30h]
  ULONG v15; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+70h] [rbp+18h] BYREF
  struct _FAST_MUTEX *v17; // [rsp+78h] [rbp+20h]

  v14 = &v12;
  v4 = a1 + 133;
  v17 = a1 + 133;
  v15 = 0;
  v16 = 0;
  v13 = 0;
  ExAcquireFastMutex(a1 + 133);
  v13 = 1;
  NtfsGetArrayAndCounterIdx(v4, a2, &v15, &v16);
  v5 = v15;
  if ( v15 == -1 || (v6 = v16, v16 == -1) )
  {
    ExReleaseFastMutex(v4);
    v13 = 0;
    local_unwind_0();
  }
  else
  {
    if ( v15 >= v4[1].Contention )
      NtfsMftViewExpandCounterArrayHeads((__int64)a1, v15);
    v7 = *(_QWORD *)&v4[1].Event.Header.Lock + 16 * v5;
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
    ExReleaseFastMutex(v4);
    v13 = 0;
  }
}
