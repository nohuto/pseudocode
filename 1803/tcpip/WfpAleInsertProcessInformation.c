/*
 * XREFs of WfpAleInsertProcessInformation @ 0x1C0136994
 * Callers:
 *     WfpAleInitializeProcessNotification @ 0x1C0138C4C (WfpAleInitializeProcessNotification.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0002AC0 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     WfpUpdateHash @ 0x1C0091A18 (WfpUpdateHash.c)
 *     WfpHashtableInsert @ 0x1C0091A3C (WfpHashtableInsert.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall WfpAleInsertProcessInformation(
        _SLIST_ENTRY *a1,
        _SLIST_ENTRY *a2,
        const WCHAR *a3,
        _SLIST_ENTRY *a4,
        __int64 a5,
        PSLIST_ENTRY *a6)
{
  PSLIST_ENTRY *v6; // r14
  __int64 v10; // rax
  PSLIST_ENTRY v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rbx
  char *v14; // rbx
  _DWORD *v15; // rcx
  unsigned int v16; // r8d
  unsigned int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rbx
  PSLIST_ENTRY ListEntry; // [rsp+20h] [rbp-20h] BYREF
  __int64 v23; // [rsp+28h] [rbp-18h] BYREF
  char *v24; // [rsp+30h] [rbp-10h]
  _SLIST_ENTRY *v25; // [rsp+80h] [rbp+40h] BYREF
  _SLIST_ENTRY *v26; // [rsp+88h] [rbp+48h]

  v26 = a2;
  v25 = a1;
  v6 = a6;
  ListEntry = 0LL;
  v23 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  v10 = WfpAllocateFromPerProcessorLookasideList((__int64)processTableLookasideList, &ListEntry);
  v11 = ListEntry;
  v12 = v10;
  if ( v10 )
    goto LABEL_8;
  memset(ListEntry, 0, 0x78uLL);
  WfpUpdateHash((unsigned __int8 *)&v25, 8u, &v23);
  v13 = (v23 << gAleNumHashEntryBits) | 3;
  v11->Next = a1;
  RtlInitUnicodeString((PUNICODE_STRING)(&v11->Next + 1), a3);
  *((_QWORD *)&v11[1].Next + 1) = a5;
  v11[2].Next = v26;
  v11[3].Next = a4;
  v11[7].Next = (_SLIST_ENTRY *)v13;
  WfpAcquireFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&a6);
  v12 = WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)&v11[6]);
  if ( !v12 )
  {
    v14 = (char *)(&v11[4].Next + 1);
    v11[5].Next = v11;
    *((_DWORD *)&v11[4].Next + 2) = 1;
    *((_WORD *)&v11[4].Next + 6) = 1;
    *((_QWORD *)&v11[5].Next + 1) = WfpAlepProcessInformationCleanup;
    v24 = (char *)(&v11[4].Next + 1);
    v15 = &v11[4].Next + 1;
    v11 = ListEntry;
    *v15 += 4;
    ObfReferenceObject(v11->Next);
    if ( v6 )
    {
      v24 = v14;
      v11 = ListEntry;
      *(_DWORD *)v14 += 4;
      *v6 = v11;
    }
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&a6);
  if ( v12 )
  {
LABEL_8:
    if ( v11 )
    {
      v16 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v17 = *(_DWORD *)processTableLookasideList - 1;
      if ( v16 < *(_DWORD *)processTableLookasideList )
        v17 = v16;
      v18 = v17;
      v19 = *((_QWORD *)processTableLookasideList + 4);
      v20 = *(_QWORD *)(v19 + 8 * v18);
      if ( !*(_BYTE *)(v20 + 112) )
        PplpLazyInitializeLookasideList((__int64)processTableLookasideList, *(_QWORD *)(v19 + 8 * v18));
      ++*(_DWORD *)(v20 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v20) < *(_WORD *)(v20 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v20, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v20 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v20 + 56))(ListEntry, v20);
      }
    }
    if ( v12 )
      WfpReportError(v12, (int)"WfpAleInsertProcessInformation");
  }
  return v12;
}
