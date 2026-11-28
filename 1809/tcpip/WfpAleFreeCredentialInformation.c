/*
 * XREFs of WfpAleFreeCredentialInformation @ 0x1C00420A8
 * Callers:
 *     WfpAleReleaseCredentialInformation @ 0x1C0041DA0 (WfpAleReleaseCredentialInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C00B99F8 (WfpAleInsertCredentialInformation.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolFree @ 0x1C0048AD0 (WfpPoolFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall WfpAleFreeCredentialInformation(PSLIST_ENTRY ListEntry)
{
  PSLIST_ENTRY v2; // rcx
  unsigned int v3; // r8d
  unsigned int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rbx

  v2 = ListEntry + 1;
  if ( v2->Next )
    WfpPoolFree(v2);
  if ( ListEntry[2].Next )
    WfpPoolFree(&ListEntry[2]);
  if ( ListEntry[3].Next )
    WfpPoolFree(&ListEntry[3]);
  v3 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v4 = *(_DWORD *)credentialInformationPPLookasideList - 1;
  if ( v3 < *(_DWORD *)credentialInformationPPLookasideList )
    v4 = v3;
  v5 = v4;
  v6 = *((_QWORD *)credentialInformationPPLookasideList + 4);
  v7 = *(_QWORD *)(v6 + 8 * v5);
  if ( !*(_BYTE *)(v7 + 112) )
    PplpLazyInitializeLookasideList(credentialInformationPPLookasideList, *(_QWORD *)(v6 + 8 * v5));
  ++*(_DWORD *)(v7 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v7) < *(_WORD *)(v7 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v7, ListEntry);
  ++*(_DWORD *)(v7 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v7 + 56))(ListEntry, v7);
}
