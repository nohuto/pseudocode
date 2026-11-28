/*
 * XREFs of WfpAlepAuthorizeListenCompletion @ 0x1C0163A40
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     WfpAleSecureSocketAdd @ 0x1C015F844 (WfpAleSecureSocketAdd.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01635A0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C01643F0 (WfpAlepReauthorizeOrReclassifyListen.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeListenCompletion(PSLIST_ENTRY ListEntry)
{
  PSLIST_ENTRY result; // rax
  __int64 v3; // rdx
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY *v5; // rdx
  unsigned int v6; // r8d
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rbx

  BYTE1(ListEntry[5].Next) = 0;
  result = (PSLIST_ENTRY)WfpAlepReauthorizeOrReclassifyListen((PKSPIN_LOCK)ListEntry[1].Next, 0);
  v3 = (unsigned int)result;
  if ( (_DWORD)result != 259 )
  {
    if ( (int)result < 0 )
      goto LABEL_8;
    Next = ListEntry[1].Next;
    if ( ((__int64)Next[2].Next & 0x4000) == 0 )
      goto LABEL_8;
    v5 = (_SLIST_ENTRY *)*((_QWORD *)&ListEntry[13].Next + 1);
    if ( v5 && (HIDWORD(Next[2].Next) & 0x10) == 0 )
      Next[30].Next = v5;
    *((_WORD *)&Next[2].Next + 5) = ListEntry[14].Next;
    result = (PSLIST_ENTRY)WfpAleSecureSocketAdd(
                             (__int64)ListEntry[1].Next,
                             *((_WORD *)&ListEntry[1].Next[2].Next + 4),
                             (__int64)WfpAlepAuthorizeListenSecureCompletion,
                             ListEntry,
                             0LL);
    v3 = (__int64)result;
    if ( (int)result < 0 )
    {
LABEL_8:
      WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, v3);
      v6 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v7 = *((_QWORD *)authorizeContextPPLookasideList + 4);
      v8 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
      if ( v6 < *(_DWORD *)authorizeContextPPLookasideList )
        v8 = v6;
      v9 = *(_QWORD *)(v7 + 8 * v8);
      if ( !*(_BYTE *)(v9 + 112) )
        PplpLazyInitializeLookasideList((__int64)authorizeContextPPLookasideList, *(_QWORD *)(v7 + 8 * v8));
      ++*(_DWORD *)(v9 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v9) < *(_WORD *)(v9 + 16) )
      {
        return ExpInterlockedPushEntrySList((PSLIST_HEADER)v9, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v9 + 32);
        return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v9 + 56))(ListEntry, v9);
      }
    }
  }
  return result;
}
