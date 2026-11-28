/*
 * XREFs of WfpAleFreeCredentialInformation @ 0x1C0081150
 * Callers:
 *     WfpAleReleaseCredentialInformation @ 0x1C0082F48 (WfpAleReleaseCredentialInformation.c)
 * Callees:
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall WfpAleFreeCredentialInformation(PSLIST_ENTRY ListEntry, __int64 a2, __int64 a3, __int64 a4)
{
  PSLIST_ENTRY v5; // rcx
  __int64 v6; // r8
  unsigned int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rbx

  v5 = ListEntry + 1;
  if ( v5->Next )
    WfpPoolFree(v5);
  if ( ListEntry[2].Next )
    WfpPoolFree(&ListEntry[2]);
  if ( ListEntry[3].Next )
    WfpPoolFree(&ListEntry[3]);
  v6 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  v7 = *(_DWORD *)credentialInformationPPLookasideList - 1;
  if ( (unsigned int)v6 < *(_DWORD *)credentialInformationPPLookasideList )
    v7 = v6;
  v8 = v7;
  v9 = *((_QWORD *)credentialInformationPPLookasideList + 4);
  v10 = *(_QWORD *)(v9 + 8 * v8);
  if ( !*(_BYTE *)(v10 + 112) )
    PplpLazyInitializeLookasideList(credentialInformationPPLookasideList, *(_QWORD *)(v9 + 8 * v8), v6, a4);
  ++*(_DWORD *)(v10 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v10) < *(_WORD *)(v10 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v10, ListEntry);
  ++*(_DWORD *)(v10 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v10 + 56))(ListEntry, v10);
}
