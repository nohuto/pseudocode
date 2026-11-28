/*
 * XREFs of TxfDeleteFile @ 0x1C010A954
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C0103E94 (NtfsSetRenameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0108F60 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C012DD40 (NtfsCommonCleanup.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D368 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000D3AC (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0011234 (NtfsAcquireResourceExclusive.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0016244 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsFindMatchingLcbPair @ 0x1C00162A0 (NtfsFindMatchingLcbPair.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAddStructToRollbackList @ 0x1C00CAC80 (NtfsAddStructToRollbackList.c)
 *     NtfsRemovePrefix @ 0x1C00CBF50 (NtfsRemovePrefix.c)
 *     NtfsAddLink @ 0x1C00E6EA4 (NtfsAddLink.c)
 *     NtfsRemoveHashEntry @ 0x1C01087B4 (NtfsRemoveHashEntry.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C010A670 (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x1C010D9E0 (TxfTransWriteLogArray.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C010EBE8 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C010EC8C (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C010EDC8 (TxfAddUnicodeStringToLogRec.c)
 *     TxfRemoveLink @ 0x1C010FCD8 (TxfRemoveLink.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0116A50 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfDereferenceTxfFcb @ 0x1C01187C4 (TxfDereferenceTxfFcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteNormalizedName @ 0x1C0229B44 (NtfsDeleteNormalizedName.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C0237D68 (TxfClearTxnVisibleReparseIsoEntry.c)
 *     TxfInsertReparseIsoEntry @ 0x1C0238848 (TxfInsertReparseIsoEntry.c)
 */

void __fastcall TxfDeleteFile(__int64 a1, __int64 a2, __int64 a3, int a4, char *a5, _QWORD *a6, __int64 a7)
{
  _QWORD *v10; // r14
  _QWORD *v11; // r12
  char *v12; // r15
  __int64 v13; // rcx
  char v14; // al
  __int64 v15; // rcx
  __int16 v16; // ax
  __int64 v17; // rdx
  _WORD *PoolWithTag; // r15
  __int16 v19; // ax
  __int64 v20; // rax
  __int16 v21; // dx
  __int16 v22; // cx
  __int16 v23; // r8
  __int64 v24; // rax
  int v25; // r9d
  int v26; // r8d
  int v27; // r9d
  __int64 v28; // rdx
  __int64 v29; // r9
  PSLIST_ENTRY v30; // rax
  _SLIST_ENTRY *v31; // r12
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rax
  _SLIST_ENTRY **v35; // rdx
  PSLIST_ENTRY v36; // rax
  int Next_high; // ecx
  char v38; // si
  __int64 v39; // rax
  char v40; // r12
  _QWORD *MatchingLcbPair; // rsi
  __int64 v42; // rcx
  int v43; // eax
  int v44; // eax
  __int64 v45; // r15
  struct _ERESOURCE *v46; // rcx
  __int64 v47; // rsi
  __int64 i; // rsi
  _QWORD *v49; // rcx
  int v50; // [rsp+20h] [rbp-2E8h]
  int v51; // [rsp+20h] [rbp-2E8h]
  char v52; // [rsp+70h] [rbp-298h] BYREF
  char v53; // [rsp+71h] [rbp-297h]
  char v54; // [rsp+72h] [rbp-296h]
  char v55; // [rsp+73h] [rbp-295h] BYREF
  __int16 v56; // [rsp+74h] [rbp-294h]
  _WORD v57[2]; // [rsp+78h] [rbp-290h] BYREF
  int v58; // [rsp+7Ch] [rbp-28Ch]
  __int64 v59; // [rsp+80h] [rbp-288h] BYREF
  __int64 v60; // [rsp+88h] [rbp-280h]
  __int64 v61; // [rsp+90h] [rbp-278h]
  ULONG IsResourceAcquiredSharedLite; // [rsp+98h] [rbp-270h]
  _SLIST_ENTRY *v63; // [rsp+A0h] [rbp-268h]
  __int64 v64; // [rsp+A8h] [rbp-260h]
  __int64 v65; // [rsp+B0h] [rbp-258h]
  __int64 v66; // [rsp+B8h] [rbp-250h] BYREF
  _WORD *v67; // [rsp+C0h] [rbp-248h]
  _QWORD *v68; // [rsp+C8h] [rbp-240h]
  __int64 v69; // [rsp+D0h] [rbp-238h]
  __int64 v70; // [rsp+D8h] [rbp-230h]
  __int64 v71; // [rsp+E0h] [rbp-228h]
  _QWORD *v72; // [rsp+E8h] [rbp-220h]
  char *v73; // [rsp+F0h] [rbp-218h]
  __int64 v74; // [rsp+F8h] [rbp-210h]
  __int64 v75; // [rsp+100h] [rbp-208h]
  __int64 v76; // [rsp+110h] [rbp-1F8h]
  _QWORD v77[14]; // [rsp+120h] [rbp-1E8h] BYREF
  _QWORD v78[14]; // [rsp+190h] [rbp-178h] BYREF
  _QWORD v79[14]; // [rsp+200h] [rbp-108h] BYREF
  _WORD *v80; // [rsp+270h] [rbp-98h] BYREF
  int v81; // [rsp+278h] [rbp-90h]

  v58 = a4;
  v65 = a1;
  v69 = a2;
  v10 = a6;
  v74 = (__int64)a6;
  v76 = (__int64)a6;
  v59 = a7;
  v61 = *(_QWORD *)(a3 + 24);
  v75 = v61;
  v60 = *(_QWORD *)(a1 + 392);
  v72 = *(_QWORD **)(a2 + 96);
  v11 = v72;
  v64 = 0LL;
  v54 = 0;
  v53 = 0;
  v52 = 0;
  v63 = 0LL;
  memset(v77, 0, sizeof(v77));
  v55 = *(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL);
  v67 = 0LL;
  v56 = *(_WORD *)(a2 + 190);
  memset(v78, 0, sizeof(v78));
  memset(v79, 0, 0x64uLL);
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v72[6] + 168LL)
                                                                                       + 104LL)
                                                                           + 64LL));
  if ( !a6 )
  {
    v77[1] = &v77[4];
    v77[3] = &v77[7];
    LODWORD(v77[0]) = 1572864;
    LODWORD(v77[2]) = 3407872;
    v10 = v77;
  }
  v68 = v10;
  v12 = &v52;
  if ( a5 )
    v12 = a5;
  v73 = v12;
  v13 = 2LL;
  v14 = v58;
  if ( (v58 & 2) == 0 )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v54 = 1;
    v14 = v58;
  }
  if ( (v14 & 4) == 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, v61, 0);
    v53 = 1;
  }
  if ( !*v12 )
  {
    if ( v56 != 1 )
      goto LABEL_14;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL), 0);
    *v12 = 1;
    v52 = 1;
  }
  if ( v56 == 1 && (*(_DWORD *)(a2 + 176) & 0x400) != 0 )
  {
    NtfsAcquireResourceExclusive(v13, v11[19], 1u);
    v64 = v11[19];
    v45 = v64;
    TxfInsertReparseIsoEntry(a1, (_DWORD)v11, 2, v60, *(_DWORD *)(a2 + 180), *(_QWORD *)(a2 + 8), 1);
    TxfClearTxnVisibleReparseIsoEntry(v11, *(unsigned int *)(a2 + 180), *(_QWORD *)(a2 + 8), 0LL);
    if ( *(_WORD *)v45 == 1794 )
      v46 = (struct _ERESOURCE *)(*(_QWORD *)(v45 + 104) + 64LL);
    else
      v46 = *(struct _ERESOURCE **)(v45 + 8);
    ExReleaseResourceLite(v46);
    v64 = 0LL;
  }
LABEL_14:
  TxfRemoveLink(a1, v59);
  v15 = (__int64)(v10 + 2);
  v16 = *((_WORD *)v10 + 8);
  v17 = (__int64)v10;
  if ( v16 )
    v17 = (__int64)(v10 + 2);
  v71 = v17;
  if ( v16 )
    v15 = (__int64)v10;
  v70 = v15;
  LODWORD(v59) = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xC8uLL, 0x68667854u);
  v67 = PoolWithTag;
  v80 = PoolWithTag;
  v81 = 200;
  v57[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  if ( (*(_DWORD *)(v60 + 16) & 0x2000000) != 0 )
  {
    v19 = 2;
    *PoolWithTag = 2;
  }
  else
  {
    v19 = *PoolWithTag;
  }
  *PoolWithTag = v19 | 1;
  *((_DWORD *)PoolWithTag + 1) = 3;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a2 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a2 + 304);
  TxfAddFileIdentityToLogRec(
    a1,
    (unsigned int)&v80,
    (unsigned int)v57,
    (unsigned int)&v59,
    (__int64)(PoolWithTag + 48),
    v61);
  *((_QWORD *)PoolWithTag + 10) = *(_QWORD *)(a2 + 304);
  v20 = *(_QWORD *)(a2 + 320);
  if ( *(_QWORD *)(v20 + 152) )
    TxfAddUnicodeStringToLogRec(
      (unsigned int)&v80,
      (unsigned int)v57,
      (unsigned int)&v59,
      (_DWORD)PoolWithTag + 88,
      *(_QWORD *)(v20 + 152));
  TxfFillLogRecFileNameAttribute(
    (unsigned int)&v80,
    (unsigned int)v57,
    (unsigned int)&v59,
    (_DWORD)PoolWithTag + 112,
    a2,
    v71,
    v70,
    v55);
  v21 = PoolWithTag[98];
  v22 = (*(_DWORD *)(a2 + 176) & 0x10000000) != 0;
  PoolWithTag[98] = v21 | v22;
  v23 = v21 | v22 | (4 * (v58 & 1));
  PoolWithTag[98] = v23;
  if ( v56 == 1 )
  {
    v23 |= 0x40u;
    PoolWithTag[98] = v23;
  }
  v24 = *(_QWORD *)(a2 + 320);
  if ( v24 && (*(_DWORD *)(v24 + 4) & 0x100) != 0 )
    PoolWithTag[98] = v23 | 2;
  v66 = TxfTransWriteLogArray(v60, &v80, v57[0], 0LL, a1, 1, 1, (*(_BYTE *)PoolWithTag & 2) != 0 ? v59 : 0, 0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(v61 + 168),
    0,
    v25,
    v50,
    0,
    ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(v61 + 168) + 4LL) >> 20) & 2,
    0LL,
    0LL,
    (__int64)&v66,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a2,
    v26,
    v27,
    v51,
    0,
    ((*(_DWORD *)(a2 + 4) >> 20) & 1) == 0,
    (__int64)&v66,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( v56 == 1 )
  {
    LOWORD(v79[8]) = (unsigned __int8)TxfConvertTxfFileIdToMungedName(a2 + 304, (char *)&v79[8] + 2);
    v29 = *(_QWORD *)(a2 + 312);
    v79[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v29 + 80) + 168LL) + 8LL);
    LODWORD(v78[0]) = 0;
    v78[1] = 0LL;
    LOWORD(v78[2]) = 2 * LOBYTE(v79[8]);
    WORD1(v78[2]) = v78[2];
    v78[3] = (char *)&v79[8] + 2;
    NtfsAddLink(a1, 0, 0, *(_QWORD *)(v29 + 80), a2, (__int64)v79, 0LL, &v55, 0LL, 0LL, v78, 0LL);
    v30 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
    ++*((_WORD *)&v30[6].Next + 4);
    ++*((_WORD *)&v30[6].Next + 5);
    v28 = 2LL;
    HIDWORD(v30->Next) |= 2u;
    ++*(_WORD *)(a2 + 188);
    ++*(_WORD *)(a2 + 190);
    if ( v56 == 1 )
    {
      v31 = (_SLIST_ENTRY *)ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
      v63 = v31;
      memset(v31, 0, 0x28uLL);
      *((_QWORD *)&v31[1].Next + 1) = *(_QWORD *)(a2 + 304);
      v31[1].Next = *(_SLIST_ENTRY **)(a2 + 232);
      v32 = *(_QWORD *)(a2 + 320);
      v31[2].Next = (_SLIST_ENTRY *)v32;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v32 + 40) + 16LL) + 6152LL));
      ++LOWORD(v31[2].Next[1].Next);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*((_QWORD *)&v31[2].Next[2].Next + 1) + 16LL) + 6152LL));
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v60 + 24) + 80LL), 1u);
      v33 = v60;
      v34 = v60 + 176;
      v35 = *(_SLIST_ENTRY ***)(v60 + 184);
      if ( *v35 != (_SLIST_ENTRY *)(v60 + 176) )
        __fastfail(3u);
      v31->Next = (_SLIST_ENTRY *)v34;
      *((_QWORD *)&v31->Next + 1) = v35;
      *v35 = v31;
      *(_QWORD *)(v34 + 8) = v31;
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v33 + 24) + 80LL));
      v36 = NtfsAddStructToRollbackList(a1, 1828, *(_SLIST_ENTRY **)(a2 + 320), 1);
      Next_high = HIDWORD(v36->Next);
      v28 = 2LL;
      if ( (Next_high & 2) == 0 )
      {
        v36[2].Next = v31;
        HIDWORD(v36->Next) = Next_high | 2;
      }
      v63 = 0LL;
      v11 = v72;
    }
  }
  v38 = v58;
  if ( (v58 & 0x10) != 0 )
  {
    NtfsCheckpointCurrentTransaction(a1, v28);
    v39 = v11[5];
    if ( v39 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v39 + 168) + 104LL) + 64LL)) )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v11[5] + 168LL), 0);
    if ( !IsResourceAcquiredSharedLite )
      NtfsReleaseExclusiveScbIfOwned(a1, v11[6]);
    v40 = v52;
    if ( v52 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) + 168LL), 0);
      *v73 = 0;
      v52 = 0;
      v40 = 0;
    }
    NtfsReleaseQuotaControlIfOwned(a1);
  }
  else
  {
    v40 = v52;
  }
  if ( (v38 & 8) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 176) & 0x10000000) != 0 )
    {
      v47 = *(_QWORD *)(a2 + 64);
      if ( v47 != a2 + 64 )
      {
        for ( i = v47 - 152; i != a2 - 88; i = *(_QWORD *)(i + 152) - 152LL )
        {
          if ( *(_DWORD *)(i + 240) == 160 && *(_WORD *)(i + 624) )
            NtfsDeleteNormalizedName(a1, i);
        }
      }
    }
    MatchingLcbPair = NtfsFindMatchingLcbPair((_QWORD *)a3);
    NtfsRemovePrefix(v42);
    v43 = *(_DWORD *)(a3 + 4);
    if ( (v43 & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(a1, (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 48) + 96LL) + 4904LL), *(_DWORD *)(a3 + 184), a3);
      *(_DWORD *)(a3 + 184) = 0;
      *(_DWORD *)(a3 + 4) &= ~0x20u;
      v43 = *(_DWORD *)(a3 + 4);
    }
    *(_DWORD *)(a3 + 4) = v43 | 2;
    *(_DWORD *)(a3 + 180) = 0;
    *(_DWORD *)(a3 + 156) = 0;
    if ( MatchingLcbPair )
    {
      NtfsRemovePrefix((__int64)MatchingLcbPair);
      v44 = *((_DWORD *)MatchingLcbPair + 1);
      if ( (v44 & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(
          a1,
          (_DWORD *)(*(_QWORD *)(MatchingLcbPair[6] + 96LL) + 4904LL),
          *((_DWORD *)MatchingLcbPair + 46),
          (__int64)MatchingLcbPair);
        *((_DWORD *)MatchingLcbPair + 46) = 0;
        *((_DWORD *)MatchingLcbPair + 1) &= ~0x20u;
        v44 = *((_DWORD *)MatchingLcbPair + 1);
      }
      *((_DWORD *)MatchingLcbPair + 1) = v44 | 2;
      *((_DWORD *)MatchingLcbPair + 45) = 0;
      *((_DWORD *)MatchingLcbPair + 39) = 0;
    }
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v53 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v61 + 168), 0);
  if ( v54 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( !v74 )
  {
    v49 = (_QWORD *)v10[3];
    if ( v49 != v10 + 7 )
      ExFreePoolWithTag(v49, 0);
    v10[1] = v10 + 4;
    v10[3] = v10 + 7;
    *(_DWORD *)v10 = 1572864;
    *((_DWORD *)v10 + 4) = 3407872;
  }
  if ( v40 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) + 168LL), 0);
}
