/*
 * XREFs of WfpAlepAuthorizePortCompletion @ 0x1C01300E0
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     WfpAleAuthorizePort @ 0x1C012AD2C (WfpAleAuthorizePort.c)
 *     WfpAleSecureSocketAdd @ 0x1C012C398 (WfpAleSecureSocketAdd.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C012FA70 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C0130AA0 (WfpAlepReauthorizeOrReclassifyPort.c)
 */

PSLIST_ENTRY __fastcall WfpAlepAuthorizePortCompletion(PSLIST_ENTRY ListEntry)
{
  PSLIST_ENTRY result; // rax
  unsigned int v3; // r8d
  __int16 v4; // dx
  __int16 v5; // r9
  _SLIST_ENTRY *Next; // rcx
  __int64 v7; // rdx
  __int16 v8; // r8
  _SLIST_ENTRY *v9; // rdx
  _SLIST_ENTRY *v10; // rcx
  _SLIST_ENTRY *v11; // rcx
  unsigned int v12; // r8d
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(PSLIST_ENTRY, __int64); // rax
  __int64 v17; // [rsp+20h] [rbp-28h]
  __int64 v18; // [rsp+28h] [rbp-20h]
  _SLIST_ENTRY *v19; // [rsp+30h] [rbp-18h]
  _SLIST_ENTRY *v20; // [rsp+38h] [rbp-10h]

  result = (PSLIST_ENTRY)WfpAlepReauthorizeOrReclassifyPort(
                           ListEntry[1].Next,
                           *((unsigned __int16 *)&ListEntry[13].Next + 5),
                           ListEntry[13].Next,
                           *((unsigned __int16 *)&ListEntry[13].Next + 4),
                           (__int64)ListEntry,
                           0);
  v3 = (unsigned int)result;
  if ( (_DWORD)result != 259 )
  {
    v4 = *((_WORD *)&ListEntry[13].Next + 5);
    v5 = *((_WORD *)&ListEntry[13].Next + 6);
    if ( v4 == v5 )
    {
      if ( (int)result >= 0 )
      {
        Next = ListEntry[1].Next;
        if ( ((__int64)Next[2].Next & 0x4000) != 0 && *((_DWORD *)&Next[1].Next + 2) == 17 )
        {
          result = (PSLIST_ENTRY)WfpAleSecureSocketAdd(
                                   (__int64)Next,
                                   v4,
                                   (__int64)WfpAlepAuthorizePortSecureCompletion,
                                   ListEntry,
                                   0LL);
          v3 = (unsigned int)result;
          if ( (int)result >= 0 )
            return result;
        }
      }
      v7 = v3;
    }
    else
    {
      v8 = *((_WORD *)&ListEntry[13].Next + 4);
      v9 = ListEntry[13].Next;
      v10 = ListEntry[1].Next;
      v20 = ListEntry[14].Next;
      v19 = ListEntry[2].Next;
      v18 = *((_QWORD *)&ListEntry[2].Next + 1);
      *((_WORD *)&ListEntry[13].Next + 5) = v5;
      result = (PSLIST_ENTRY)WfpAleAuthorizePort(
                               (__int64)v10,
                               (__int64)v9,
                               v8,
                               v5,
                               v17,
                               v18,
                               (__int64)v19,
                               (__int64)v20);
      v7 = (unsigned int)result;
      if ( (_DWORD)result == 259 )
        return result;
      if ( (int)result >= 0 )
      {
        v11 = ListEntry[1].Next;
        if ( ((__int64)v11[2].Next & 0x4000) != 0 && *((_DWORD *)&v11[1].Next + 2) == 17 )
        {
          result = (PSLIST_ENTRY)WfpAleSecureSocketAdd(
                                   (__int64)v11,
                                   *((_WORD *)&ListEntry[13].Next + 5),
                                   (__int64)WfpAlepAuthorizePortSecureCompletion,
                                   ListEntry,
                                   0LL);
          v7 = (__int64)result;
          if ( (int)result >= 0 )
            return result;
        }
      }
    }
    WfpAlepAuthorizeCompletionCommon((__int64)ListEntry, v7);
    v12 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v13 = *((_QWORD *)authorizeContextPPLookasideList + 4);
    v14 = (unsigned int)(*(_DWORD *)authorizeContextPPLookasideList - 1);
    if ( v12 < *(_DWORD *)authorizeContextPPLookasideList )
      v14 = v12;
    v15 = *(_QWORD *)(v13 + 8 * v14);
    if ( !*(_BYTE *)(v15 + 112) )
      PplpLazyInitializeLookasideList((__int64)authorizeContextPPLookasideList, *(_QWORD *)(v13 + 8 * v14));
    ++*(_DWORD *)(v15 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v15) < *(_WORD *)(v15 + 16) )
    {
      return ExpInterlockedPushEntrySList((PSLIST_HEADER)v15, ListEntry);
    }
    else
    {
      v16 = *(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v15 + 56);
      ++*(_DWORD *)(v15 + 32);
      return (PSLIST_ENTRY)v16(ListEntry, v15);
    }
  }
  return result;
}
