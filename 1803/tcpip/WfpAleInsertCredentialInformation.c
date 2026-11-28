/*
 * XREFs of WfpAleInsertCredentialInformation @ 0x1C0091810
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C0006CA4 (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0002AC0 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     WfpReleaseFastWriteLock @ 0x1C0079240 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00792A0 (WfpAcquireFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 *     WfpUpdateHash @ 0x1C0091A18 (WfpUpdateHash.c)
 *     WfpHashtableInsert @ 0x1C0091A3C (WfpHashtableInsert.c)
 *     WfpAlepCopyCredentialData @ 0x1C0091A74 (WfpAlepCopyCredentialData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall WfpAleInsertCredentialInformation(
        STRSAFE_PCNZWCH pszSrc,
        SIZE_T Length,
        void *Source1,
        SIZE_T a4,
        void *Source1a,
        SIZE_T Lengtha,
        PSLIST_ENTRY *a7)
{
  PSLIST_ENTRY v7; // rdi
  ULONG_PTR v12; // rbx
  ULONG_PTR v13; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rbx
  PSLIST_ENTRY v18; // rbx
  PSLIST_ENTRY v19; // rdx
  _SLIST_ENTRY *p_Blink; // rbx
  unsigned int v22; // r8d
  __int64 v23; // r9
  __int64 v24; // rax
  __int64 v25; // rdi
  struct _LOCK_STATE_EX v26; // [rsp+40h] [rbp-40h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+48h] [rbp-38h] BYREF
  ULONG_PTR v28; // [rsp+50h] [rbp-30h] BYREF
  __int64 v29; // [rsp+58h] [rbp-28h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+60h] [rbp-20h] BYREF

  v7 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  ListEntry = 0LL;
  *a7 = 0LL;
  WfpUpdateHash(pszSrc, Length, &v28);
  WfpUpdateHash(Source1, (unsigned int)a4, &v28);
  v28 <<= gAleNumHashEntryBits;
  v12 = v28;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &v26);
  v13 = v12;
  if ( !v12 )
    v13 = -1LL;
  for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v13, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    p_Blink = (_SLIST_ENTRY *)&i[-3].Linkage.Blink;
    if ( Length == LOWORD(i[-3].Signature)
      && Length == RtlCompareMemory(pszSrc, p_Blink[1].Next, Length)
      && a4 == *((unsigned __int16 *)&p_Blink[1].Next + 4)
      && a4 == RtlCompareMemory(Source1, p_Blink[2].Next, a4)
      && Lengtha == *((unsigned __int16 *)&p_Blink[2].Next + 4)
      && Lengtha == RtlCompareMemory(Source1a, p_Blink[3].Next, Lengtha) )
    {
      v7 = p_Blink;
      ListEntry = p_Blink;
      v17 = 0LL;
LABEL_11:
      if ( !v17 )
      {
        *a7 = v7;
        _InterlockedIncrement((volatile signed __int32 *)v7);
        goto LABEL_13;
      }
      goto LABEL_25;
    }
  }
  v16 = WfpReportSysErrorAsNtStatus(v15, (int)"WfpAlepLookupCredentialInformation", -1073741275);
  v17 = v16;
  if ( v16 )
    WfpReportError(v16, (int)"WfpAlepLookupCredentialInformation");
  if ( (_DWORD)v17 != -1073741275 )
    goto LABEL_11;
  v17 = WfpAllocateFromPerProcessorLookasideList((__int64)credentialInformationPPLookasideList, &ListEntry);
  if ( v17 )
  {
    v7 = ListEntry;
    goto LABEL_25;
  }
  v18 = ListEntry;
  memset(ListEntry, 0, 0x70uLL);
  WfpAlepCopyCredentialData(pszSrc, (STRSAFE_PCNZWCH)Source1a, Lengtha, (__int64)v18);
  v18[5].Next = (_SLIST_ENTRY *)v28;
  v7 = ListEntry;
  v19 = ListEntry + 4;
  *((_QWORD *)&ListEntry[3].Next + 1) = _InterlockedIncrement64(&credentialHandleValue);
  v17 = WfpHashtableInsert(&gAleMasterHashTable, v19);
  if ( !v17 )
  {
    WfpUpdateHash(&v7[3].Next + 1, 8LL, &v29);
    v29 = (v29 << gAleNumHashEntryBits) | 1;
    *((_QWORD *)&v7[6].Next + 1) = v29;
    v17 = WfpHashtableInsert(&gAleMasterHashTable, &v7[5].Next + 1);
    if ( !v17 )
      goto LABEL_11;
  }
LABEL_25:
  if ( v7 )
  {
    v22 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v23 = *((_QWORD *)credentialInformationPPLookasideList + 4);
    v24 = (unsigned int)(*(_DWORD *)credentialInformationPPLookasideList - 1);
    if ( v22 < *(_DWORD *)credentialInformationPPLookasideList )
      v24 = v22;
    v25 = *(_QWORD *)(v23 + 8 * v24);
    if ( !*(_BYTE *)(v25 + 112) )
      PplpLazyInitializeLookasideList((__int64)credentialInformationPPLookasideList, *(_QWORD *)(v23 + 8 * v24));
    ++*(_DWORD *)(v25 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v25) < *(_WORD *)(v25 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v25, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v25 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v25 + 56))(ListEntry, v25);
    }
  }
LABEL_13:
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v26);
  if ( v17 )
    WfpReportError(v17, (int)"WfpAleInsertCredentialInformation");
  return v17;
}
