/*
 * XREFs of WfpAlepSecureSocketAddComplete @ 0x1C0135360
 * Callers:
 *     WfpAlepSecureSocketAddAsync @ 0x1C01350E4 (WfpAlepSecureSocketAddAsync.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0005828 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 *     WfpAleDecrementWaitRef @ 0x1C00674F4 (WfpAleDecrementWaitRef.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0074760 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 */

PSLIST_ENTRY __fastcall WfpAlepSecureSocketAddComplete(PSLIST_ENTRY ListEntry, int a2, unsigned int *a3)
{
  __int64 v3; // r13
  unsigned int v7; // r14d
  __int64 v8; // rdi
  int v9; // eax
  char v10; // bl
  SIZE_T v11; // rbp
  size_t v12; // r8
  _OWORD *v13; // rbp
  __int64 v14; // rcx
  unsigned int v15; // eax
  unsigned int i; // r9d
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v19; // r8d
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rbx
  void *v24; // [rsp+50h] [rbp+8h] BYREF

  v3 = *((_QWORD *)&ListEntry[1].Next + 1);
  if ( a2 < 0 )
  {
LABEL_12:
    (*((void (__fastcall **)(_SLIST_ENTRY *, _QWORD))&ListEntry[2].Next + 1))(ListEntry[3].Next, (unsigned int)a2);
    goto LABEL_13;
  }
  v24 = 0LL;
  v7 = 0;
  v8 = *(_QWORD *)(v3 + 128);
  v9 = 0;
  v10 = *(_BYTE *)(v8 + 4);
  if ( v10 )
    v9 = *(_DWORD *)(v8 + 96);
  v11 = 16LL * (*a3 + v9);
  if ( !WfpPoolAllocNonPaged(v11, 0x46506C41u, &v24) )
  {
    v12 = v11;
    v13 = v24;
    memset(v24, 0, v12);
    if ( v10 )
    {
      if ( *(_DWORD *)(v8 + 96) )
      {
        do
        {
          v14 = v7++;
          v13[v14] = *(_OWORD *)(*(_QWORD *)(v8 + 104) + 16 * v14);
        }
        while ( v7 < *(_DWORD *)(v8 + 96) );
      }
      WfpPoolFree((void **)(v8 + 104));
      *(_QWORD *)(v8 + 104) = 0LL;
    }
    v15 = *a3;
    for ( i = 0; i < *a3; v15 = *a3 )
    {
      v17 = v7 + i;
      v18 = 2LL * i++;
      v13[v17] = *(_OWORD *)(*((_QWORD *)a3 + 1) + 8 * v18);
    }
    *(_DWORD *)(v8 + 96) = v15;
    *(_QWORD *)(v8 + 104) = v13;
    *(_BYTE *)(v8 + 4) = 1;
    goto LABEL_12;
  }
LABEL_13:
  WfpAleDecrementWaitRef(v3 + 104);
  v19 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v20 = *((_QWORD *)socketQueuePPLookasideList + 4);
  v21 = (unsigned int)(*(_DWORD *)socketQueuePPLookasideList - 1);
  if ( v19 < *(_DWORD *)socketQueuePPLookasideList )
    v21 = v19;
  v22 = *(_QWORD *)(v20 + 8 * v21);
  if ( !*(_BYTE *)(v22 + 112) )
    PplpLazyInitializeLookasideList((__int64)socketQueuePPLookasideList, *(_QWORD *)(v20 + 8 * v21));
  ++*(_DWORD *)(v22 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v22) < *(_WORD *)(v22 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v22, ListEntry);
  ++*(_DWORD *)(v22 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v22 + 56))(ListEntry, v22);
}
