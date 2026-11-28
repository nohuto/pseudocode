/*
 * XREFs of WfpAleFree @ 0x1C00A70A0
 * Callers:
 *     WfpAleFreeTokenInformation @ 0x1C00041F0 (WfpAleFreeTokenInformation.c)
 *     WfpAlepTokenInformationCleanup @ 0x1C0005C30 (WfpAlepTokenInformationCleanup.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1C00A7140 (WfpAleGetPolicyAppIdTagFromToken.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C022B654 (WfpAleAcquireFqbnFromToken.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0005F3C (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0074760 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall WfpAleFree(int a1, __int64 a2, _SLIST_ENTRY *a3)
{
  unsigned int v3; // r8d
  unsigned int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx
  PSLIST_ENTRY ListEntry; // [rsp+40h] [rbp+18h] BYREF

  ListEntry = a3;
  if ( !a1 )
    return (PSLIST_ENTRY)WfpPoolFree((void **)&ListEntry);
  v3 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v4 = *(_DWORD *)a2 - 1;
  if ( v3 < *(_DWORD *)a2 )
    v4 = v3;
  v5 = v4;
  v6 = *(_QWORD *)(a2 + 32);
  v7 = *(_QWORD *)(v6 + 8 * v5);
  if ( !*(_BYTE *)(v7 + 112) )
    PplpLazyInitializeLookasideList(a2, *(_QWORD *)(v6 + 8 * v5));
  ++*(_DWORD *)(v7 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v7) < *(_WORD *)(v7 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v7, ListEntry);
  ++*(_DWORD *)(v7 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v7 + 56))(ListEntry, v7);
}
