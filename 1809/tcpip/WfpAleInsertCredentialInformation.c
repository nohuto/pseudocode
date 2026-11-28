/*
 * XREFs of WfpAleInsertCredentialInformation @ 0x1C00B99F8
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C00459B8 (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpAleFreeCredentialInformation @ 0x1C00420A8 (WfpAleFreeCredentialInformation.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0043470 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0045F00 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C009AC4C (WfpReportSysErrorAsNtStatus.c)
 *     WfpHashtableInsert @ 0x1C00A97CC (WfpHashtableInsert.c)
 *     WfpUpdateHash @ 0x1C00B9D68 (WfpUpdateHash.c)
 *     WfpReleaseFastWriteLock @ 0x1C00B9D90 (WfpReleaseFastWriteLock.c)
 *     WfpAlepCopyCredentialData @ 0x1C00B9DF8 (WfpAlepCopyCredentialData.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 *     WfpAcquireFastWriteLock @ 0x1C00BA190 (WfpAcquireFastWriteLock.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WfpHashtableFind @ 0x1C0175228 (WfpHashtableFind.c)
 *     WfpHashtableRemove @ 0x1C0175300 (WfpHashtableRemove.c)
 */

__int64 __fastcall WfpAleInsertCredentialInformation(
        const void *a1,
        SIZE_T a2,
        const void *a3,
        SIZE_T a4,
        STRSAFE_PCNZWCH a5,
        SIZE_T Length,
        PSLIST_ENTRY *a7)
{
  PSLIST_ENTRY v7; // rsi
  __int64 v10; // r10
  _SLIST_ENTRY *v11; // rbx
  __int64 v12; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v14; // rcx
  _SLIST_ENTRY *p_Blink; // r14
  __int64 v16; // rax
  __int64 v17; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v18; // rdx
  unsigned int v19; // r8d
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rbx
  char v24[8]; // [rsp+40h] [rbp-40h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+48h] [rbp-38h] BYREF
  _SLIST_ENTRY *v26; // [rsp+50h] [rbp-30h] BYREF
  __int64 v27; // [rsp+58h] [rbp-28h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+60h] [rbp-20h] BYREF

  v7 = 0LL;
  ListEntry = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  *a7 = 0LL;
  WfpUpdateHash(a1, a2, &v26);
  WfpUpdateHash(v10, (unsigned int)a4, &v26);
  v26 = (_SLIST_ENTRY *)((_QWORD)v26 << gAleNumHashEntryBits);
  v11 = v26;
  WfpAcquireFastWriteLock(&gAleHashtableLock, v24);
  v12 = 0LL;
  for ( i = (PRTL_DYNAMIC_HASH_TABLE_ENTRY)WfpHashtableFind(&gAleMasterHashTable, v11, &Context);
        i;
        i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
  {
    p_Blink = (_SLIST_ENTRY *)&i[-3].Linkage.Blink;
    if ( a2 == LOWORD(i[-3].Signature)
      && a2 == RtlCompareMemory(a1, p_Blink[1].Next, a2)
      && a4 == *((unsigned __int16 *)&p_Blink[1].Next + 4)
      && a4 == RtlCompareMemory(a3, p_Blink[2].Next, a4)
      && Length == *((unsigned __int16 *)&p_Blink[2].Next + 4)
      && Length == RtlCompareMemory(a5, p_Blink[3].Next, Length) )
    {
      v7 = p_Blink;
      ListEntry = p_Blink;
      goto LABEL_13;
    }
  }
  v16 = WfpReportSysErrorAsNtStatus(v14, (int)"WfpAlepLookupCredentialInformation", -1073741275);
  v12 = v16;
  if ( v16 )
    WfpReportError(v16, "WfpAlepLookupCredentialInformation");
LABEL_13:
  if ( (_DWORD)v12 != -1073741275 )
    goto LABEL_22;
  v17 = WfpAllocateFromPerProcessorLookasideList((__int64)credentialInformationPPLookasideList, &ListEntry);
  v7 = ListEntry;
  v12 = v17;
  if ( !v17 )
  {
    memset(ListEntry, 0, 0x70uLL);
    v12 = WfpAlepCopyCredentialData((STRSAFE_PCNZWCH)a1, a5, Length, (__int64)v7);
    if ( !(unsigned int)EvaluateCurrentState(&g_Feature_3819146554_62895846_FeatureDescriptorDetails) || !v12 )
    {
      v7[5].Next = v11;
      v7 = ListEntry;
      v18 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)&ListEntry[4];
      *((_QWORD *)&ListEntry[3].Next + 1) = _InterlockedIncrement64(&credentialHandleValue);
      v12 = WfpHashtableInsert(&gAleMasterHashTable, v18);
      if ( !v12 )
      {
        WfpUpdateHash(&v7[3].Next + 1, 8LL, &v27);
        v27 = (v27 << gAleNumHashEntryBits) | 1;
        *((_QWORD *)&v7[6].Next + 1) = v27;
        v12 = WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(&v7[5].Next + 1));
        if ( (unsigned int)EvaluateCurrentState(&g_Feature_3819146554_62895846_FeatureDescriptorDetails) )
        {
          if ( !v12 )
          {
LABEL_23:
            *a7 = v7;
            _InterlockedIncrement((volatile signed __int32 *)v7);
            goto LABEL_34;
          }
          WfpHashtableRemove(&gAleMasterHashTable, &v7[4]);
        }
        if ( !v12 )
        {
LABEL_22:
          if ( !v12 )
            goto LABEL_23;
        }
      }
    }
  }
  if ( v7 )
  {
    if ( (unsigned int)EvaluateCurrentState(&g_Feature_3819146554_62895846_FeatureDescriptorDetails) )
    {
      WfpAleFreeCredentialInformation(v7);
    }
    else
    {
      v19 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v20 = *((_QWORD *)credentialInformationPPLookasideList + 4);
      v21 = (unsigned int)(*(_DWORD *)credentialInformationPPLookasideList - 1);
      if ( v19 < *(_DWORD *)credentialInformationPPLookasideList )
        v21 = v19;
      v22 = *(_QWORD *)(v20 + 8 * v21);
      if ( !*(_BYTE *)(v22 + 112) )
        PplpLazyInitializeLookasideList((__int64)credentialInformationPPLookasideList, *(_QWORD *)(v20 + 8 * v21));
      ++*(_DWORD *)(v22 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v22) < *(_WORD *)(v22 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v22, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v22 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v22 + 56))(ListEntry, v22);
      }
    }
  }
LABEL_34:
  WfpReleaseFastWriteLock(&gAleHashtableLock, v24);
  if ( v12 )
    WfpReportError(v12, "WfpAleInsertCredentialInformation");
  return v12;
}
