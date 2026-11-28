/*
 * XREFs of WfpAleFreeTokenInformation @ 0x1C00041F0
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C0019D94 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleTokenCleanupWorkQueueRoutine @ 0x1C00A4E20 (WfpAleTokenCleanupWorkQueueRoutine.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0074760 (PplpLazyInitializeLookasideList.c)
 *     Feature_Servicing_FWRulesWithWDAC__private_IsEnabled @ 0x1C00A60C0 (Feature_Servicing_FWRulesWithWDAC__private_IsEnabled.c)
 *     WfpAleFree @ 0x1C00A70A0 (WfpAleFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     WfpAleFreeFqbnAttributes @ 0x1C013D6FC (WfpAleFreeFqbnAttributes.c)
 */

PSLIST_ENTRY __fastcall WfpAleFreeTokenInformation(__int64 a1)
{
  PSLIST_ENTRY v1; // rbx
  int IsEnabled; // eax
  __int64 v3; // rcx
  _SLIST_ENTRY *Next; // rsi
  unsigned int v5; // r8d
  unsigned int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rdi
  _SLIST_ENTRY *v10; // r8
  unsigned int v11; // r8d
  unsigned int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rbx
  PSLIST_ENTRY ListEntry; // [rsp+30h] [rbp+8h] BYREF

  ListEntry = (PSLIST_ENTRY)a1;
  v1 = (PSLIST_ENTRY)a1;
  if ( *(_QWORD *)(a1 + 136) )
  {
    IsEnabled = Feature_Servicing_FWRulesWithWDAC__private_IsEnabled();
    v3 = (*((_DWORD *)&v1[1].Next + 3) >> 1) & 1;
    if ( IsEnabled )
      WfpAleFree(v3, fqbnAttributesLookasideList, *((_QWORD *)&v1[8].Next + 1));
    else
      WfpAleFreeFqbnAttributes(v3, *((_QWORD *)&v1[8].Next + 1));
    *((_QWORD *)&v1[8].Next + 1) = 0LL;
  }
  Next = v1[8].Next;
  if ( Next )
  {
    v5 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v6 = *(_DWORD *)packageIdLookasideList - 1;
    if ( v5 < *(_DWORD *)packageIdLookasideList )
      v6 = v5;
    v7 = v6;
    v8 = *(_QWORD *)(packageIdLookasideList + 32);
    v9 = *(_QWORD *)(v8 + 8 * v7);
    if ( !*(_BYTE *)(v9 + 112) )
      PplpLazyInitializeLookasideList(packageIdLookasideList, *(_QWORD *)(v8 + 8 * v7));
    ++*(_DWORD *)(v9 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v9) < *(_WORD *)(v9 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v9, Next);
    }
    else
    {
      ++*(_DWORD *)(v9 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v9 + 56))(Next, v9);
    }
    v1[8].Next = 0LL;
    v1 = ListEntry;
  }
  if ( v1[10].Next )
  {
    WfpPoolFree(&v1[10]);
    v1[10].Next = 0LL;
  }
  if ( (unsigned int)Feature_Servicing_FWRulesWithWDAC__private_IsEnabled() )
  {
    v10 = v1[12].Next;
    if ( v10 )
    {
      WfpAleFree((*((_DWORD *)&v1[1].Next + 3) >> 4) & 1, tagsLookasideList, v10);
      v1[12].Next = 0LL;
    }
  }
  if ( (*((_DWORD *)&v1[1].Next + 3) & 1) == 0 )
    return (PSLIST_ENTRY)WfpPoolFree(&ListEntry);
  v11 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v12 = *(_DWORD *)tokenInformationLookasideList - 1;
  if ( v11 < *(_DWORD *)tokenInformationLookasideList )
    v12 = v11;
  v13 = v12;
  v14 = *(_QWORD *)(tokenInformationLookasideList + 32);
  v15 = *(_QWORD *)(v14 + 8 * v13);
  if ( !*(_BYTE *)(v15 + 112) )
    PplpLazyInitializeLookasideList(tokenInformationLookasideList, *(_QWORD *)(v14 + 8 * v13));
  ++*(_DWORD *)(v15 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v15) < *(_WORD *)(v15 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v15, ListEntry);
  ++*(_DWORD *)(v15 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v15 + 56))(ListEntry, v15);
}
