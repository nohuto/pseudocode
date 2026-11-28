/*
 * XREFs of WfpAlepAuthorizeListenSecureCompletion @ 0x1C0130000
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EA9C (WfpAleDecrementWaitRef.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     WfpAleSecureSocketAdd @ 0x1C012C398 (WfpAleSecureSocketAdd.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C012FA70 (WfpAlepAuthorizeCompletionCommon.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeListenSecureCompletion(PSLIST_ENTRY ListEntry, int a2)
{
  _SLIST_ENTRY *Next; // rbx
  __int64 v3; // rax
  __int16 v4; // dx
  unsigned int v7; // r8d
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rbx

  Next = ListEntry[1].Next;
  LODWORD(v3) = a2;
  v4 = *((_WORD *)&ListEntry[13].Next + 6);
  if ( *((_WORD *)&ListEntry[13].Next + 5) != v4 )
  {
    *((_WORD *)&ListEntry[13].Next + 5) = v4;
    v3 = WfpAleSecureSocketAdd((__int64)Next, v4, (__int64)WfpAlepAuthorizeListenSecureCompletion, ListEntry, 0LL);
    if ( !v3 )
      return (PSLIST_ENTRY)WfpAleDecrementWaitRef((__int64)(&Next[6].Next + 1));
  }
  WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, (unsigned int)v3);
  _InterlockedAnd((volatile signed __int32 *)&Next[2], 0xFFFF7FFF);
  v7 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
  v8 = *((_QWORD *)authorizeContextPPLookasideList + 4);
  v9 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
  if ( v7 < *(_DWORD *)authorizeContextPPLookasideList )
    v9 = v7;
  v10 = *(_QWORD *)(v8 + 8 * v9);
  if ( !*(_BYTE *)(v10 + 112) )
    PplpLazyInitializeLookasideList((__int64)authorizeContextPPLookasideList, *(_QWORD *)(v8 + 8 * v9));
  ++*(_DWORD *)(v10 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v10) < *(_WORD *)(v10 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v10, ListEntry);
  ++*(_DWORD *)(v10 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v10 + 56))(ListEntry, v10);
}
