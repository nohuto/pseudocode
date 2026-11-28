/*
 * XREFs of WfpAlepAuthorizeConnectCompletion @ 0x1C012FC10
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0003CD4 (WfpAleReauthorizeOutboundConnection.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpAleSecureSocketAdd @ 0x1C012C398 (WfpAleSecureSocketAdd.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C012FA70 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpGetProfileIdFromInterface @ 0x1C01A85C8 (WfpGetProfileIdFromInterface.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizeConnectCompletion(PSLIST_ENTRY ListEntry)
{
  int v2; // edx
  __int64 v3; // rcx
  _SLIST_ENTRY *Next; // rbx
  int ProfileIdFromInterface; // eax
  __int64 v6; // r8
  __int64 v7; // rdx
  PSLIST_ENTRY result; // rax
  _SLIST_ENTRY *v9; // rbx
  unsigned int v10; // edx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rbx
  _DWORD v14[10]; // [rsp+C0h] [rbp-38h] BYREF

  memset(v14, 0, sizeof(v14));
  v3 = *((_QWORD *)&ListEntry[15].Next + 1);
  Next = ListEntry[1].Next;
  *((_BYTE *)&ListEntry[4].Next + 9) = 0;
  if ( v3 )
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(
                               v3,
                               v2,
                               *((_QWORD *)&ListEntry[13].Next + 1),
                               ListEntry[16].Next,
                               0LL);
  else
    ProfileIdFromInterface = 0;
  v6 = *((unsigned int *)&Next[1].Next + 2);
  v7 = *((unsigned __int16 *)&Next[2].Next + 4);
  *((_DWORD *)&Next[18].Next + 3) = ProfileIdFromInterface;
  result = (PSLIST_ENTRY)WfpAleReauthorizeOutboundConnection(
                           (__int64)Next,
                           v7,
                           v6,
                           0LL,
                           0,
                           *((_QWORD *)&ListEntry[13].Next + 1),
                           (unsigned __int16)ListEntry[14].Next,
                           (unsigned int *)((char *)&ListEntry[14].Next + 2),
                           WORD1(ListEntry[15].Next),
                           *((_QWORD *)&Next[4].Next + 1),
                           0LL,
                           (__int64)ListEntry,
                           0,
                           0,
                           *((_QWORD *)&ListEntry[15].Next + 1),
                           0,
                           0x10u,
                           0,
                           (__int64)ListEntry[16].Next,
                           0LL,
                           0LL,
                           (__int64)Next[27].Next,
                           v14);
  if ( (_DWORD)result != 259 )
  {
    v9 = ListEntry[1].Next;
    if ( (int)result < 0
      || ((__int64)v9[2].Next & 0x4000) == 0
      || (result = (PSLIST_ENTRY)WfpAleSecureSocketAdd(
                                   (__int64)v9,
                                   *((_WORD *)&v9[2].Next + 4),
                                   (__int64)WfpAlepAuthorizeConnectSecureCompletion,
                                   ListEntry,
                                   0LL),
          (int)result < 0) )
    {
      _InterlockedAnd((volatile signed __int32 *)&v9[2], 0xFFFF7FFF);
      WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, (unsigned int)result);
      v10 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v11 = *((_QWORD *)authorizeContextPPLookasideList + 4);
      v12 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
      if ( v10 < *(_DWORD *)authorizeContextPPLookasideList )
        v12 = v10;
      v13 = *(_QWORD *)(v11 + 8 * v12);
      if ( !*(_BYTE *)(v13 + 112) )
        PplpLazyInitializeLookasideList((__int64)authorizeContextPPLookasideList, *(_QWORD *)(v11 + 8 * v12));
      ++*(_DWORD *)(v13 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v13) < *(_WORD *)(v13 + 16) )
      {
        return ExpInterlockedPushEntrySList((PSLIST_HEADER)v13, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v13 + 32);
        return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v13 + 56))(ListEntry, v13);
      }
    }
  }
  return result;
}
