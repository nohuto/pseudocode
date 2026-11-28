/*
 * XREFs of WfpAlepTokenInformationCleanup @ 0x1C0081220
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     WfpAleFreeFqbnAttributes @ 0x1C0169F24 (WfpAleFreeFqbnAttributes.c)
 */

PSLIST_ENTRY __fastcall WfpAlepTokenInformationCleanup(__int64 a1)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v3; // rcx
  _DWORD **v4; // rax
  _QWORD *v5; // rsi
  _QWORD *v6; // rbx
  _SLIST_ENTRY *v7; // rbx
  void *v8; // rcx
  _SLIST_ENTRY *Next; // rdx
  _SLIST_ENTRY *v10; // rbp
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // rdi
  PSLIST_ENTRY result; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rdi
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp+8h] BYREF
  _SLIST_ENTRY *v21; // [rsp+48h] [rbp+10h] BYREF

  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
  if ( CurrentIrql != 2 && gWfpPerProContext )
  {
    v3 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    *(_QWORD *)(v3 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v3 = 4;
  }
  RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 56), 0LL);
  if ( gWfpPerProContext )
  {
    v4 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v4 == 4 )
      **v4 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  v5 = (_QWORD *)(a1 + 80);
  if ( KeGetCurrentIrql() )
    return (PSLIST_ENTRY)NetioInsertWorkQueue(&tokenCleanupWorkQueue, v5);
  do
  {
    v6 = v5;
    v5 = (_QWORD *)*v5;
    v7 = (_SLIST_ENTRY *)(v6 - 10);
    v8 = (void *)*((_QWORD *)&v7[2].Next + 1);
    if ( v8 )
      ObCloseHandle(v8, 0);
    Next = v7[6].Next;
    v21 = v7;
    if ( Next )
    {
      WfpAleFreeFqbnAttributes((*((_DWORD *)&v7->Next + 2) >> 1) & 1);
      v7[6].Next = 0LL;
    }
    v10 = (_SLIST_ENTRY *)*((_QWORD *)&v7[5].Next + 1);
    if ( v10 )
    {
      v16 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      v17 = *((_QWORD *)packageIdLookasideList + 4);
      v18 = (unsigned int)(*(_DWORD *)packageIdLookasideList - 1);
      if ( (unsigned int)v16 < *(_DWORD *)packageIdLookasideList )
        v18 = (unsigned int)v16;
      v19 = *(_QWORD *)(v17 + 8 * v18);
      if ( !*(_BYTE *)(v19 + 112) )
        PplpLazyInitializeLookasideList(packageIdLookasideList, *(_QWORD *)(v17 + 8 * v18), v16, v17);
      ++*(_DWORD *)(v19 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v19) < *(_WORD *)(v19 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v19, v10);
      }
      else
      {
        ++*(_DWORD *)(v19 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v19 + 56))(v10, v19);
      }
      *((_QWORD *)&v7[5].Next + 1) = 0LL;
    }
    if ( *((_QWORD *)&v7[7].Next + 1) )
    {
      WfpPoolFree(&v7[7].Next + 1);
      *((_QWORD *)&v7[7].Next + 1) = 0LL;
    }
    if ( (*(_DWORD *)(&v7->Next + 1) & 1) != 0 )
    {
      v11 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      v12 = *((_QWORD *)tokenInformationLookasideList + 4);
      v13 = (unsigned int)(*(_DWORD *)tokenInformationLookasideList - 1);
      if ( (unsigned int)v11 < *(_DWORD *)tokenInformationLookasideList )
        v13 = (unsigned int)v11;
      v14 = *(_QWORD *)(v12 + 8 * v13);
      if ( !*(_BYTE *)(v14 + 112) )
        PplpLazyInitializeLookasideList(tokenInformationLookasideList, *(_QWORD *)(v12 + 8 * v13), v11, v12);
      ++*(_DWORD *)(v14 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v14) >= *(_WORD *)(v14 + 16) )
      {
        ++*(_DWORD *)(v14 + 32);
        result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_SLIST_ENTRY *, __int64))(v14 + 56))(v7, v14);
      }
      else
      {
        result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v14, v7);
      }
    }
    else
    {
      result = (PSLIST_ENTRY)WfpPoolFree(&v21);
    }
  }
  while ( v5 );
  return result;
}
