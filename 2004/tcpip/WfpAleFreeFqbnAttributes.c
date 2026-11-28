/*
 * XREFs of WfpAleFreeFqbnAttributes @ 0x1C013CC1C
 * Callers:
 *     WfpAlepTokenInformationCleanup @ 0x1C0043040 (WfpAlepTokenInformationCleanup.c)
 *     WfpAleFreeTokenInformation @ 0x1C0080814 (WfpAleFreeTokenInformation.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C0229650 (WfpAleAcquireFqbnFromToken.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00432BC (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0055AE4 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall WfpAleFreeFqbnAttributes(int a1, _SLIST_ENTRY *a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rbx
  PSLIST_ENTRY ListEntry; // [rsp+38h] [rbp+10h] BYREF

  ListEntry = a2;
  if ( !a1 )
    return (PSLIST_ENTRY)WfpPoolFree((void **)&ListEntry);
  v2 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v3 = *(_DWORD *)fqbnAttributesLookasideList - 1;
  if ( v2 < *(_DWORD *)fqbnAttributesLookasideList )
    v3 = v2;
  v4 = v3;
  v5 = *((_QWORD *)fqbnAttributesLookasideList + 4);
  v6 = *(_QWORD *)(v5 + 8 * v4);
  if ( !*(_BYTE *)(v6 + 112) )
    PplpLazyInitializeLookasideList((__int64)fqbnAttributesLookasideList, *(_QWORD *)(v5 + 8 * v4));
  ++*(_DWORD *)(v6 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v6) < *(_WORD *)(v6 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v6, ListEntry);
  ++*(_DWORD *)(v6 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v6 + 56))(ListEntry, v6);
}
