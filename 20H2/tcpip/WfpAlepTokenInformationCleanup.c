/*
 * XREFs of WfpAlepTokenInformationCleanup @ 0x1C0005C30
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0074760 (PplpLazyInitializeLookasideList.c)
 *     Feature_Servicing_FWRulesWithWDAC__private_IsEnabled @ 0x1C00A60C0 (Feature_Servicing_FWRulesWithWDAC__private_IsEnabled.c)
 *     WfpAleFree @ 0x1C00A70A0 (WfpAleFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     WfpAleFreeFqbnAttributes @ 0x1C013D6FC (WfpAleFreeFqbnAttributes.c)
 *     WfpAleReleaseTokenInformation @ 0x1C013DD48 (WfpAleReleaseTokenInformation.c)
 *     WfpHashtableRemove @ 0x1C014CF1C (WfpHashtableRemove.c)
 */

PSLIST_ENTRY __fastcall WfpAlepTokenInformationCleanup(__int64 a1)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v3; // rcx
  _DWORD **v4; // rax
  _QWORD *v5; // rsi
  PSLIST_ENTRY result; // rax
  _QWORD *v7; // rbx
  _SLIST_ENTRY *v8; // rbx
  void *v9; // rcx
  bool v10; // zf
  int IsEnabled; // eax
  _BOOL8 v12; // rcx
  _SLIST_ENTRY *Next; // rbp
  unsigned int v14; // r8d
  __int64 v15; // r9
  __int64 v16; // rax
  __int64 v17; // rdi
  _SLIST_ENTRY *v18; // r8
  unsigned int v19; // r8d
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rdi
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp+8h] BYREF
  _SLIST_ENTRY *v24; // [rsp+48h] [rbp+10h] BYREF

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
  WfpHashtableRemove(&gAleMasterHashTable, a1 + 72);
  if ( (*(_DWORD *)(a1 + 28) & 8) != 0 )
    WfpHashtableRemove(&gAleMasterHashTable, a1 + 96);
  if ( gWfpPerProContext )
  {
    v4 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v4 == 4 )
      **v4 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  v5 = (_QWORD *)(a1 + 120);
  if ( KeGetCurrentIrql() )
    return (PSLIST_ENTRY)NetioInsertWorkQueue(&tokenCleanupWorkQueue, v5);
  do
  {
    v7 = v5;
    v5 = (_QWORD *)*v5;
    v8 = (_SLIST_ENTRY *)(v7 - 15);
    v9 = (void *)*((_QWORD *)&v8[3].Next + 1);
    if ( v9 )
      ObCloseHandle(v9, 0);
    if ( v8[11].Next )
      WfpAleReleaseTokenInformation();
    v10 = *((_QWORD *)&v8[8].Next + 1) == 0LL;
    v24 = v8;
    if ( !v10 )
    {
      IsEnabled = Feature_Servicing_FWRulesWithWDAC__private_IsEnabled();
      v12 = (*((_DWORD *)&v8[1].Next + 3) & 2) != 0;
      if ( IsEnabled )
        WfpAleFree(v12, fqbnAttributesLookasideList, *((_QWORD *)&v8[8].Next + 1));
      else
        WfpAleFreeFqbnAttributes(v12, *((_QWORD *)&v8[8].Next + 1));
      *((_QWORD *)&v8[8].Next + 1) = 0LL;
    }
    Next = v8[8].Next;
    if ( Next )
    {
      v14 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v15 = *(_QWORD *)(packageIdLookasideList + 32);
      v16 = (unsigned int)(*(_DWORD *)packageIdLookasideList - 1);
      if ( v14 < *(_DWORD *)packageIdLookasideList )
        v16 = v14;
      v17 = *(_QWORD *)(v15 + 8 * v16);
      if ( !*(_BYTE *)(v17 + 112) )
        PplpLazyInitializeLookasideList(packageIdLookasideList, *(_QWORD *)(v15 + 8 * v16));
      ++*(_DWORD *)(v17 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v17) < *(_WORD *)(v17 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v17, Next);
      }
      else
      {
        ++*(_DWORD *)(v17 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v17 + 56))(Next, v17);
      }
      v8[8].Next = 0LL;
    }
    if ( v8[10].Next )
    {
      WfpPoolFree(&v8[10]);
      v8[10].Next = 0LL;
    }
    if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled() )
    {
      v18 = v8[12].Next;
      if ( v18 )
      {
        WfpAleFree((*((_DWORD *)&v8[1].Next + 3) >> 4) & 1, tagsLookasideList, v18);
        v8[12].Next = 0LL;
      }
    }
    if ( (*((_DWORD *)&v8[1].Next + 3) & 1) != 0 )
    {
      v19 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v20 = *(_QWORD *)(tokenInformationLookasideList + 32);
      v21 = (unsigned int)(*(_DWORD *)tokenInformationLookasideList - 1);
      if ( v19 < *(_DWORD *)tokenInformationLookasideList )
        v21 = v19;
      v22 = *(_QWORD *)(v20 + 8 * v21);
      if ( !*(_BYTE *)(v22 + 112) )
        PplpLazyInitializeLookasideList(tokenInformationLookasideList, *(_QWORD *)(v20 + 8 * v21));
      ++*(_DWORD *)(v22 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v22) < *(_WORD *)(v22 + 16) )
      {
        result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v22, v8);
      }
      else
      {
        ++*(_DWORD *)(v22 + 32);
        result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_SLIST_ENTRY *, __int64))(v22 + 56))(v8, v22);
      }
    }
    else
    {
      result = (PSLIST_ENTRY)WfpPoolFree(&v24);
    }
  }
  while ( v5 );
  return result;
}
