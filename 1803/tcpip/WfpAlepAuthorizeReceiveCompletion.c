/*
 * XREFs of WfpAlepAuthorizeReceiveCompletion @ 0x1C01304C0
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     WfpAleFreeAleIpsecContext @ 0x1C0127880 (WfpAleFreeAleIpsecContext.c)
 *     WfpAleReleaseAsyncCompletionLocalContext @ 0x1C0127B70 (WfpAleReleaseAsyncCompletionLocalContext.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeReceiveCompletion(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rax
  unsigned int v3; // r8d
  __int64 v4; // r9
  __int64 v5; // rax
  __int64 v6; // rbx

  Next = ListEntry[1].Next;
  if ( Next )
    _InterlockedAnd((volatile signed __int32 *)&Next[2], 0xFFFF7FFF);
  WfpAleFreeAleIpsecContext((__int64)&ListEntry[5], 0);
  WfpAleReleaseAsyncCompletionLocalContext(
    *((_QWORD *)&ListEntry[12].Next + 1),
    *((_QWORD *)&ListEntry[13].Next + 1),
    0);
  v3 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v4 = *((_QWORD *)authorizeContextPPLookasideList + 4);
  v5 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
  if ( v3 < *(_DWORD *)authorizeContextPPLookasideList )
    v5 = v3;
  v6 = *(_QWORD *)(v4 + 8 * v5);
  if ( !*(_BYTE *)(v6 + 112) )
    PplpLazyInitializeLookasideList((__int64)authorizeContextPPLookasideList, *(_QWORD *)(v4 + 8 * v5));
  ++*(_DWORD *)(v6 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v6) < *(_WORD *)(v6 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v6, ListEntry);
  ++*(_DWORD *)(v6 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v6 + 56))(ListEntry, v6);
}
