/*
 * XREFs of TxfDeleteFile @ 0x1C0145CBC
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00B1BF4 (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000F5BC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000F780 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireResourceExclusive @ 0x1C00191B0 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0025B74 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0025D4C (NtfsFindMatchingLcbPair.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsRemoveHashEntry @ 0x1C00AE714 (NtfsRemoveHashEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteNormalizedName @ 0x1C00F7BC8 (NtfsDeleteNormalizedName.c)
 *     NtfsRemovePrefix @ 0x1C00F7F60 (NtfsRemovePrefix.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     NtfsAddLink @ 0x1C0117F6C (NtfsAddLink.c)
 *     TxfDereferenceTxfFcb @ 0x1C013AB68 (TxfDereferenceTxfFcb.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C01467DC (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfRemoveLink @ 0x1C014C618 (TxfRemoveLink.c)
 *     TxfTransWriteLogArray @ 0x1C014F004 (TxfTransWriteLogArray.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C01501F4 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C0150298 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C01503C8 (TxfAddUnicodeStringToLogRec.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C016F154 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C022CD08 (TxfClearTxnVisibleReparseIsoEntry.c)
 *     TxfInsertReparseIsoEntry @ 0x1C022D7A4 (TxfInsertReparseIsoEntry.c)
 */

void __fastcall TxfDeleteFile(_QWORD *a1, __int64 a2, __int64 a3, int a4, char *a5, _QWORD *a6, __int64 a7)
{
  char v7; // si
  char *v11; // r14
  _QWORD *v12; // r12
  _QWORD *v13; // r13
  __int64 v14; // rcx
  __int64 v15; // r14
  struct _ERESOURCE *v16; // rcx
  __int64 v17; // rcx
  __int16 v18; // ax
  __int64 v19; // rdx
  _WORD *PoolWithTag; // r14
  __int16 v21; // ax
  __int64 v22; // rax
  __int16 v23; // dx
  __int16 v24; // cx
  __int16 v25; // r8
  __int64 v26; // rax
  int v27; // r9d
  int v28; // r8d
  int v29; // r9d
  __int64 v30; // r9
  PSLIST_ENTRY v31; // rax
  _SLIST_ENTRY *v32; // r13
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  _SLIST_ENTRY **v36; // rdx
  PSLIST_ENTRY v37; // rax
  int Next_high; // ecx
  char v39; // si
  __int64 v40; // rax
  __int64 v41; // rsi
  __int64 i; // rsi
  __int64 v43; // rcx
  __int64 v44; // rdi
  __int64 v45; // rax
  PERESOURCE *v46; // rcx
  struct _ERESOURCE *v47; // rcx
  _QWORD *v48; // rcx
  char v49; // [rsp+70h] [rbp-298h] BYREF
  char v50; // [rsp+71h] [rbp-297h]
  char v51; // [rsp+72h] [rbp-296h]
  char v52; // [rsp+73h] [rbp-295h] BYREF
  __int16 v53; // [rsp+74h] [rbp-294h]
  _WORD v54[2]; // [rsp+78h] [rbp-290h] BYREF
  int v55; // [rsp+7Ch] [rbp-28Ch] BYREF
  int v56; // [rsp+80h] [rbp-288h]
  __int64 v57; // [rsp+88h] [rbp-280h]
  PVOID Entry; // [rsp+90h] [rbp-278h]
  __int64 v59; // [rsp+98h] [rbp-270h]
  char *MatchingLcbPair; // [rsp+A0h] [rbp-268h]
  __int64 v61; // [rsp+A8h] [rbp-260h]
  __int64 v62; // [rsp+B0h] [rbp-258h]
  _WORD *v63; // [rsp+B8h] [rbp-250h]
  ULONG IsResourceAcquiredSharedLite; // [rsp+C0h] [rbp-248h]
  _QWORD *v65; // [rsp+C8h] [rbp-240h]
  __int64 v66; // [rsp+D0h] [rbp-238h]
  _QWORD *v67; // [rsp+D8h] [rbp-230h]
  __int64 v68; // [rsp+E0h] [rbp-228h]
  __int64 v69; // [rsp+E8h] [rbp-220h]
  _QWORD *v70; // [rsp+F0h] [rbp-218h]
  __int64 v71; // [rsp+F8h] [rbp-210h]
  __int64 v72; // [rsp+100h] [rbp-208h]
  __int64 v73; // [rsp+110h] [rbp-1F8h]
  _QWORD v74[14]; // [rsp+120h] [rbp-1E8h] BYREF
  int v75; // [rsp+190h] [rbp-178h] BYREF
  __int64 v76; // [rsp+198h] [rbp-170h]
  __int16 v77; // [rsp+1A0h] [rbp-168h]
  __int16 v78; // [rsp+1A2h] [rbp-166h]
  _BYTE *v79; // [rsp+1A8h] [rbp-160h]
  __int64 v80[8]; // [rsp+200h] [rbp-108h] BYREF
  unsigned __int8 v81; // [rsp+240h] [rbp-C8h]
  char v82; // [rsp+241h] [rbp-C7h]
  _BYTE v83[46]; // [rsp+242h] [rbp-C6h] BYREF
  _WORD *v84; // [rsp+270h] [rbp-98h] BYREF
  int v85; // [rsp+278h] [rbp-90h]

  v7 = a4;
  v56 = a4;
  v65 = a1;
  v68 = a2;
  v11 = a5;
  MatchingLcbPair = a5;
  v12 = a6;
  v71 = (__int64)a6;
  v73 = (__int64)a6;
  v61 = a7;
  v62 = *(_QWORD *)(a3 + 24);
  v72 = v62;
  v57 = a1[45];
  v70 = *(_QWORD **)(a2 + 96);
  v13 = v70;
  v59 = 0LL;
  v51 = 0;
  v50 = 0;
  v49 = 0;
  Entry = 0LL;
  memset(v74, 0, sizeof(v74));
  v52 = *(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL);
  v63 = 0LL;
  v53 = *(_WORD *)(a2 + 190);
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v70[6] + 168LL)
                                                                                       + 104LL)
                                                                           + 64LL));
  v14 = 0LL;
  if ( !a6 )
  {
    v74[1] = &v74[4];
    v74[3] = &v74[7];
    LODWORD(v74[0]) = 1572864;
    LODWORD(v74[2]) = 3407872;
    v12 = v74;
  }
  v67 = v12;
  if ( !a5 )
  {
    v49 = 0;
    v11 = &v49;
    MatchingLcbPair = &v49;
  }
  if ( (v7 & 2) == 0 )
  {
    NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
    v51 = 1;
  }
  if ( (v56 & 4) == 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, v62, 0);
    v50 = 1;
  }
  if ( !*v11 )
  {
    if ( v53 != 1 )
      goto LABEL_18;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL), 0);
    *v11 = 1;
    v49 = 1;
  }
  if ( v53 == 1 && (*(_DWORD *)(a2 + 176) & 0x400) != 0 )
  {
    NtfsAcquireResourceExclusive(v14, v13[19], 1u);
    v59 = v13[19];
    v15 = v59;
    TxfInsertReparseIsoEntry((_DWORD)a1, (_DWORD)v13, 2, v57, *(_DWORD *)(a2 + 180), *(_QWORD *)(a2 + 8), 1);
    TxfClearTxnVisibleReparseIsoEntry(v13, *(unsigned int *)(a2 + 180), *(_QWORD *)(a2 + 8), 0LL);
    if ( *(_WORD *)v15 == 1794 )
      v16 = (struct _ERESOURCE *)(*(_QWORD *)(v15 + 104) + 64LL);
    else
      v16 = *(struct _ERESOURCE **)(v15 + 8);
    ExReleaseResourceLite(v16);
    v59 = 0LL;
  }
LABEL_18:
  TxfRemoveLink((int)a1, v61);
  v17 = (__int64)(v12 + 2);
  v18 = *((_WORD *)v12 + 8);
  v19 = (__int64)v12;
  if ( v18 )
    v19 = (__int64)(v12 + 2);
  v69 = v19;
  if ( v18 )
    v17 = (__int64)v12;
  v61 = v17;
  v55 = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xC8uLL, 0x68667854u);
  v63 = PoolWithTag;
  v84 = PoolWithTag;
  v85 = 200;
  v54[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  v21 = *PoolWithTag;
  if ( (*(_DWORD *)(v57 + 16) & 0x2000000) != 0 )
  {
    v21 |= 2u;
    *PoolWithTag = v21;
  }
  *PoolWithTag = v21 | 1;
  *((_DWORD *)PoolWithTag + 1) = 3;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a2 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a2 + 304);
  TxfAddFileIdentityToLogRec(
    (_DWORD)a1,
    (unsigned int)&v84,
    (unsigned int)v54,
    (unsigned int)&v55,
    (__int64)(PoolWithTag + 48),
    v62);
  *((_QWORD *)PoolWithTag + 10) = *(_QWORD *)(a2 + 304);
  v22 = *(_QWORD *)(a2 + 320);
  if ( *(_QWORD *)(v22 + 152) )
    TxfAddUnicodeStringToLogRec(
      (unsigned int)&v84,
      (unsigned int)v54,
      (unsigned int)&v55,
      (_DWORD)PoolWithTag + 88,
      *(_QWORD *)(v22 + 152));
  TxfFillLogRecFileNameAttribute(
    (unsigned int)&v84,
    (unsigned int)v54,
    (unsigned int)&v55,
    (_DWORD)PoolWithTag + 112,
    a2,
    v69,
    v61,
    v52);
  v23 = PoolWithTag[98];
  v24 = (*(_DWORD *)(a2 + 176) & 0x10000000) != 0;
  PoolWithTag[98] = v23 | v24;
  v25 = v23 | v24 | (4 * (v56 & 1));
  PoolWithTag[98] = v25;
  if ( v53 == 1 )
  {
    v25 |= 0x40u;
    PoolWithTag[98] = v25;
  }
  v26 = *(_QWORD *)(a2 + 320);
  if ( v26 && (*(_DWORD *)(v26 + 4) & 0x100) != 0 )
    PoolWithTag[98] = v25 | 2;
  LODWORD(v61) = (*(_BYTE *)PoolWithTag & 2) != 0 ? v55 : 0;
  v66 = TxfTransWriteLogArray(v57, &v84, v54[0], 0LL, a1, 1, 1, v61, 0LL);
  TxfUpdateTxfDataAttributeMembers((_DWORD)a1, *(_QWORD *)(v62 + 168), 0, v27);
  TxfUpdateTxfDataAttributeMembers((_DWORD)a1, a2, v28, v29);
  if ( v53 == 1 )
  {
    v81 = TxfConvertTxfFileIdToMungedName(a2 + 304, v83);
    v30 = *(_QWORD *)(a2 + 312);
    v80[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v30 + 80) + 168LL) + 8LL);
    v82 = 0;
    v75 = 0;
    v76 = 0LL;
    v77 = 2 * v81;
    v78 = v77;
    v79 = v83;
    NtfsAddLink((__int64)a1, 0LL, 0, *(_QWORD *)(v30 + 80), a2, (__int64)v80, 0LL, &v52, 0LL, 0LL, (__int64)&v75, 0LL);
    v31 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)a2, 1);
    ++*((_WORD *)&v31[6].Next + 4);
    ++*((_WORD *)&v31[6].Next + 5);
    HIDWORD(v31->Next) |= 2u;
    ++*(_WORD *)(a2 + 188);
    ++*(_WORD *)(a2 + 190);
    if ( v53 == 1 )
    {
      v32 = (_SLIST_ENTRY *)ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
      Entry = v32;
      memset(v32, 0, 0x28uLL);
      *((_QWORD *)&v32[1].Next + 1) = *(_QWORD *)(a2 + 304);
      v32[1].Next = *(_SLIST_ENTRY **)(a2 + 240);
      v33 = *(_QWORD *)(a2 + 320);
      v32[2].Next = (_SLIST_ENTRY *)v33;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v33 + 40) + 16LL) + 6152LL));
      ++LOWORD(v32[2].Next[1].Next);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*((_QWORD *)&v32[2].Next[2].Next + 1) + 16LL) + 6152LL));
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v57 + 24) + 80LL), 1u);
      v34 = v57;
      v35 = v57 + 176;
      v36 = *(_SLIST_ENTRY ***)(v57 + 184);
      if ( *v36 != (_SLIST_ENTRY *)(v57 + 176) )
        __fastfail(3u);
      v32->Next = (_SLIST_ENTRY *)v35;
      *((_QWORD *)&v32->Next + 1) = v36;
      *v36 = v32;
      *(_QWORD *)(v35 + 8) = v32;
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v34 + 24) + 80LL));
      v37 = NtfsAddStructToRollbackList((__int64)a1, 1828, *(_SLIST_ENTRY **)(a2 + 320), 1);
      Next_high = HIDWORD(v37->Next);
      if ( (Next_high & 2) == 0 )
      {
        v37[2].Next = v32;
        HIDWORD(v37->Next) = Next_high | 2;
      }
      Entry = 0LL;
      v13 = v70;
    }
  }
  v39 = v56;
  if ( (v56 & 0x10) != 0 )
  {
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v40 = v13[5];
    if ( v40 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v40 + 168) + 104LL) + 64LL)) )
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v13[5] + 168LL), 0);
    if ( !IsResourceAcquiredSharedLite )
      NtfsReleaseExclusiveScbIfOwned((__int64)a1, v13[6]);
    if ( v49 )
    {
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) + 168LL), 0);
      *MatchingLcbPair = 0;
      v49 = 0;
    }
    NtfsReleaseQuotaControlIfOwned(a1);
  }
  if ( (v39 & 8) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 176) & 0x10000000) != 0 )
    {
      v41 = *(_QWORD *)(a2 + 64);
      if ( v41 != a2 + 64 )
      {
        for ( i = v41 - 152; i != a2 - 88; i = *(_QWORD *)(i + 152) - 152LL )
        {
          if ( *(_DWORD *)(i + 240) == 160 )
          {
            if ( *(_WORD *)(i + 624) )
              NtfsDeleteNormalizedName(i);
          }
        }
      }
    }
    MatchingLcbPair = (char *)NtfsFindMatchingLcbPair((_QWORD *)a3);
    NtfsRemovePrefix(v43);
    if ( (*(_DWORD *)(a3 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 48) + 96LL) + 4888LL), *(_DWORD *)(a3 + 184), a3);
      *(_DWORD *)(a3 + 184) = 0;
      if ( (*(_DWORD *)(a3 + 4) & 0x20) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(a3 + 4), 0xFFFFFFDF);
    }
    if ( (*(_DWORD *)(a3 + 4) & 2) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a3 + 4), 2u);
    *(_DWORD *)(a3 + 180) = 0;
    *(_DWORD *)(a3 + 156) = 0;
    v44 = (__int64)MatchingLcbPair;
    if ( MatchingLcbPair )
    {
      NtfsRemovePrefix((__int64)MatchingLcbPair);
      if ( (*(_DWORD *)(v44 + 4) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(v44 + 48) + 96LL) + 4888LL), *(_DWORD *)(v44 + 184), v44);
        *(_DWORD *)(v44 + 184) = 0;
        if ( (*(_DWORD *)(v44 + 4) & 0x20) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v44 + 4), 0xFFFFFFDF);
      }
      if ( (*(_DWORD *)(v44 + 4) & 2) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v44 + 4), 2u);
      v45 = (__int64)MatchingLcbPair;
      *((_DWORD *)MatchingLcbPair + 45) = 0;
      *(_DWORD *)(v45 + 156) = 0;
    }
    PoolWithTag = v63;
  }
  if ( Entry )
  {
    v46 = (PERESOURCE *)*((_QWORD *)Entry + 4);
    if ( v46 )
      TxfDereferenceTxfFcb(v46, 0);
    ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, Entry);
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v59 )
  {
    if ( *(_WORD *)v59 == 1794 )
      v47 = (struct _ERESOURCE *)(*(_QWORD *)(v59 + 104) + 64LL);
    else
      v47 = *(struct _ERESOURCE **)(v59 + 8);
    ExReleaseResourceLite(v47);
  }
  if ( v50 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(v62 + 168), 0);
  if ( v51 )
    NtfsReleaseFcbEx((__int64)a1, a2, 0);
  if ( !v71 )
  {
    v48 = (_QWORD *)v12[3];
    if ( v48 != v12 + 7 )
      ExFreePoolWithTag(v48, 0);
    v12[1] = v12 + 4;
    v12[3] = v12 + 7;
    *(_DWORD *)v12 = 1572864;
    *((_DWORD *)v12 + 4) = 3407872;
  }
  if ( v49 )
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) + 168LL), 0);
}
