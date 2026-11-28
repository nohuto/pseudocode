/*
 * XREFs of WfpAleFreeTokenInformation @ 0x1C0083630
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0024538 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleTokenCleanupWorkQueueRoutine @ 0x1C00D59B0 (WfpAleTokenCleanupWorkQueueRoutine.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008248C (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     WfpAleFreeFqbnAttributes @ 0x1C0169914 (WfpAleFreeFqbnAttributes.c)
 */

PSLIST_ENTRY __fastcall WfpAleFreeTokenInformation(__int64 a1)
{
  PSLIST_ENTRY v1; // rbx
  _SLIST_ENTRY *v2; // rsi
  unsigned int v3; // r8d
  unsigned int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rbx
  unsigned int v9; // r8d
  unsigned int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdi
  PSLIST_ENTRY ListEntry; // [rsp+30h] [rbp+8h] BYREF

  ListEntry = (PSLIST_ENTRY)a1;
  v1 = (PSLIST_ENTRY)a1;
  if ( *(_QWORD *)(a1 + 96) )
  {
    WfpAleFreeFqbnAttributes((*(_DWORD *)(a1 + 8) >> 1) & 1);
    v1[6].Next = 0LL;
  }
  v2 = (_SLIST_ENTRY *)*((_QWORD *)&v1[5].Next + 1);
  if ( v2 )
  {
    v9 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v10 = *(_DWORD *)packageIdLookasideList - 1;
    if ( v9 < *(_DWORD *)packageIdLookasideList )
      v10 = v9;
    v11 = v10;
    v12 = *((_QWORD *)packageIdLookasideList + 4);
    v13 = *(_QWORD *)(v12 + 8 * v11);
    if ( !*(_BYTE *)(v13 + 112) )
      PplpLazyInitializeLookasideList((__int64)packageIdLookasideList, *(_QWORD *)(v12 + 8 * v11));
    ++*(_DWORD *)(v13 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v13) < *(_WORD *)(v13 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v13, v2);
    }
    else
    {
      ++*(_DWORD *)(v13 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v13 + 56))(v2, v13);
    }
    *((_QWORD *)&v1[5].Next + 1) = 0LL;
    v1 = ListEntry;
  }
  if ( *((_QWORD *)&v1[7].Next + 1) )
  {
    WfpPoolFree((void **)&v1[7].Next + 1);
    *((_QWORD *)&v1[7].Next + 1) = 0LL;
  }
  if ( (*(_DWORD *)(&v1->Next + 1) & 1) == 0 )
    return (PSLIST_ENTRY)WfpPoolFree((void **)&ListEntry);
  v3 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v4 = *(_DWORD *)tokenInformationLookasideList - 1;
  if ( v3 < *(_DWORD *)tokenInformationLookasideList )
    v4 = v3;
  v5 = v4;
  v6 = *((_QWORD *)tokenInformationLookasideList + 4);
  v7 = *(_QWORD *)(v6 + 8 * v5);
  if ( !*(_BYTE *)(v7 + 112) )
    PplpLazyInitializeLookasideList((__int64)tokenInformationLookasideList, *(_QWORD *)(v6 + 8 * v5));
  ++*(_DWORD *)(v7 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v7) < *(_WORD *)(v7 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v7, ListEntry);
  ++*(_DWORD *)(v7 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v7 + 56))(ListEntry, v7);
}
