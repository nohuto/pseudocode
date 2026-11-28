/*
 * XREFs of WfpAleInsertProcessInformation @ 0x1C00A4D84
 * Callers:
 *     WfpAleInitializeProcessNotification @ 0x1C00A3E60 (WfpAleInitializeProcessNotification.c)
 * Callees:
 *     WfpReportError @ 0x1C00021B4 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0081834 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReleaseFastWriteLock @ 0x1C00824C0 (WfpReleaseFastWriteLock.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0082594 (PplpLazyInitializeLookasideList.c)
 *     WfpAcquireFastWriteLock @ 0x1C0083140 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableInsert @ 0x1C00910F0 (WfpHashtableInsert.c)
 *     WfpUpdateHash @ 0x1C00A50D8 (WfpUpdateHash.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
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
  PSLIST_ENTRY *v14; // rbx
  _DWORD *v15; // rcx
  unsigned int v17; // r8d
  unsigned int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rbx
  struct _LOCK_STATE_EX v22; // [rsp+20h] [rbp-20h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+28h] [rbp-18h] BYREF
  __int64 v24; // [rsp+30h] [rbp-10h] BYREF
  _SLIST_ENTRY *v25; // [rsp+80h] [rbp+40h] BYREF
  _SLIST_ENTRY *v26; // [rsp+88h] [rbp+48h]

  v26 = a2;
  v25 = a1;
  v6 = a6;
  v24 = 0LL;
  *(_WORD *)&v22.OldIrql = 0;
  v22.Flags = 0;
  ListEntry = 0LL;
  if ( a6 )
    *a6 = 0LL;
  v10 = WfpAllocateFromPerProcessorLookasideList((__int64)processTableLookasideList, &ListEntry);
  v11 = ListEntry;
  v12 = v10;
  if ( v10 )
    goto LABEL_9;
  memset(ListEntry, 0, 0x78uLL);
  WfpUpdateHash(&v25, 8LL, &v24);
  v13 = (v24 << gAleNumHashEntryBits) | 3;
  v11->Next = a1;
  RtlInitUnicodeString((PUNICODE_STRING)(&v11->Next + 1), a3);
  *((_QWORD *)&v11[1].Next + 1) = a5;
  v11[2].Next = v26;
  v11[3].Next = a4;
  v11[7].Next = (_SLIST_ENTRY *)v13;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v22);
  v12 = WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)&v11[6]);
  if ( !v12 )
  {
    v14 = &v11[4].Next + 1;
    v11[5].Next = v11;
    *((_DWORD *)&v11[4].Next + 2) = 1;
    *((_WORD *)&v11[4].Next + 6) = 1;
    *((_QWORD *)&v11[5].Next + 1) = WfpAlepProcessInformationCleanup;
    a6 = &v11[4].Next + 1;
    v15 = &v11[4].Next + 1;
    v11 = ListEntry;
    *v15 += 4;
    ObfReferenceObject(v11->Next);
    if ( v6 )
    {
      a6 = v14;
      v11 = ListEntry;
      *(_DWORD *)v14 += 4;
      *v6 = v11;
    }
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v22);
  if ( v12 )
  {
LABEL_9:
    if ( v11 )
    {
      v17 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v18 = *(_DWORD *)processTableLookasideList - 1;
      if ( v17 < *(_DWORD *)processTableLookasideList )
        v18 = v17;
      v19 = v18;
      v20 = *((_QWORD *)processTableLookasideList + 4);
      v21 = *(_QWORD *)(v20 + 8 * v19);
      if ( !*(_BYTE *)(v21 + 112) )
        PplpLazyInitializeLookasideList((__int64)processTableLookasideList, *(_QWORD *)(v20 + 8 * v19));
      ++*(_DWORD *)(v21 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v21) < *(_WORD *)(v21 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v21, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v21 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v21 + 56))(ListEntry, v21);
      }
    }
    if ( v12 )
      WfpReportError(v12, (int)"WfpAleInsertProcessInformation");
  }
  return v12;
}
