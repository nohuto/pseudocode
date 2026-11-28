/*
 * XREFs of TxfDeleteFile @ 0x1C0172ED8
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00D3430 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsSetRenameInfo @ 0x1C00FEB84 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0008DD4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000A278 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireResourceExclusive @ 0x1C000B7D8 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0028A8C (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0028C5C (NtfsFindMatchingLcbPair.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C00FC648 (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddLink @ 0x1C0134FF8 (NtfsAddLink.c)
 *     NtfsRemoveHashEntry @ 0x1C0136B90 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C0136EF0 (NtfsRemovePrefix.c)
 *     NtfsAddStructToRollbackList @ 0x1C0138380 (NtfsAddStructToRollbackList.c)
 *     TxfDereferenceTxfFcb @ 0x1C016A108 (TxfDereferenceTxfFcb.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C01739A0 (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfTransWriteLogArray @ 0x1C017AE5C (TxfTransWriteLogArray.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C017C040 (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C017C0E8 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C017C220 (TxfAddUnicodeStringToLogRec.c)
 *     TxfRemoveLink @ 0x1C017CBC4 (TxfRemoveLink.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196264 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteNormalizedName @ 0x1C0254924 (NtfsDeleteNormalizedName.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C0263750 (TxfClearTxnVisibleReparseIsoEntry.c)
 *     TxfInsertReparseIsoEntry @ 0x1C02641E4 (TxfInsertReparseIsoEntry.c)
 */

void __fastcall TxfDeleteFile(__int64 a1, __int64 a2, __int64 a3, int a4, char *a5, _QWORD *a6, __int64 a7)
{
  char v7; // r15
  _QWORD *v11; // r12
  _QWORD *v12; // r13
  __int64 v13; // rcx
  char *v14; // rax
  _BYTE *v15; // rdi
  __int16 v16; // ax
  __int64 v17; // rdx
  __int64 v18; // rdx
  _WORD *PoolWithTag; // rdi
  __int16 v20; // ax
  __int64 v21; // rax
  __int16 v22; // cx
  __int64 v23; // rax
  int v24; // r9d
  int v25; // r8d
  int v26; // r9d
  __int64 v27; // r9
  PSLIST_ENTRY v28; // rax
  _SLIST_ENTRY *v29; // r13
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  _SLIST_ENTRY **v33; // rdx
  PSLIST_ENTRY v34; // rax
  int Next_high; // ecx
  char v36; // r15
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rcx
  _QWORD *v40; // rdi
  __int64 v41; // rdi
  struct _ERESOURCE *v42; // rcx
  __int64 v43; // rdi
  __int64 i; // rdi
  _QWORD *v45; // rax
  PERESOURCE *v46; // rcx
  struct _ERESOURCE *v47; // rcx
  _QWORD *v48; // rcx
  char v49; // [rsp+70h] [rbp-298h] BYREF
  char v50; // [rsp+71h] [rbp-297h]
  char v51; // [rsp+72h] [rbp-296h]
  __int16 v52; // [rsp+74h] [rbp-294h]
  _WORD v53[2]; // [rsp+78h] [rbp-290h] BYREF
  char v54; // [rsp+7Ch] [rbp-28Ch]
  char v55[3]; // [rsp+7Dh] [rbp-28Bh] BYREF
  int v56; // [rsp+80h] [rbp-288h] BYREF
  int v57; // [rsp+84h] [rbp-284h]
  __int64 v58; // [rsp+88h] [rbp-280h]
  PVOID Entry; // [rsp+90h] [rbp-278h]
  __int64 v60; // [rsp+98h] [rbp-270h]
  _QWORD *MatchingLcbPair; // [rsp+A0h] [rbp-268h]
  __int64 v62; // [rsp+A8h] [rbp-260h]
  __int64 v63; // [rsp+B0h] [rbp-258h]
  _WORD *v64; // [rsp+B8h] [rbp-250h]
  ULONG IsResourceAcquiredSharedLite; // [rsp+C0h] [rbp-248h]
  __int64 v66; // [rsp+C8h] [rbp-240h]
  __int64 v67; // [rsp+D0h] [rbp-238h]
  _QWORD *v68; // [rsp+D8h] [rbp-230h]
  __int64 v69; // [rsp+E0h] [rbp-228h]
  __int64 v70; // [rsp+E8h] [rbp-220h]
  _QWORD *v71; // [rsp+F0h] [rbp-218h]
  __int64 v72; // [rsp+F8h] [rbp-210h]
  __int64 v73; // [rsp+100h] [rbp-208h]
  __int64 v74; // [rsp+110h] [rbp-1F8h]
  _QWORD v75[14]; // [rsp+120h] [rbp-1E8h] BYREF
  _QWORD v76[14]; // [rsp+190h] [rbp-178h] BYREF
  _QWORD v77[14]; // [rsp+200h] [rbp-108h] BYREF
  _WORD *v78; // [rsp+270h] [rbp-98h] BYREF
  int v79; // [rsp+278h] [rbp-90h]

  v7 = a4;
  v57 = a4;
  v66 = a1;
  v69 = a2;
  v11 = a6;
  v72 = (__int64)a6;
  v74 = (__int64)a6;
  v62 = a7;
  v63 = *(_QWORD *)(a3 + 24);
  v73 = v63;
  v58 = *(_QWORD *)(a1 + 392);
  v71 = *(_QWORD **)(a2 + 96);
  v12 = v71;
  v60 = 0LL;
  v51 = 0;
  v50 = 0;
  v49 = 0;
  Entry = 0LL;
  memset(v75, 0, sizeof(v75));
  v54 = *(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL);
  v64 = 0LL;
  v52 = *(_WORD *)(a2 + 190);
  memset(v76, 0, sizeof(v76));
  memset(v77, 0, 0x64uLL);
  v55[0] = 0;
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v71[6] + 168LL)
                                                                                       + 104LL)
                                                                           + 64LL));
  if ( !a6 )
  {
    v75[1] = &v75[4];
    v75[3] = &v75[7];
    LODWORD(v75[0]) = 1572864;
    LODWORD(v75[2]) = 3407872;
    v11 = v75;
  }
  v68 = v11;
  v14 = &v49;
  if ( a5 )
    v14 = a5;
  MatchingLcbPair = v14;
  if ( (v7 & 2) == 0 )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v51 = 1;
  }
  if ( (v57 & 4) == 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, v63, 0);
    v50 = 1;
  }
  v15 = MatchingLcbPair;
  if ( !*(_BYTE *)MatchingLcbPair )
  {
    if ( v52 != 1 )
      goto LABEL_14;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL), 0);
    *v15 = 1;
    v49 = 1;
  }
  if ( v52 == 1 && (*(_DWORD *)(a2 + 176) & 0x400) != 0 )
  {
    NtfsAcquireResourceExclusive(v13, v12[19], 1u);
    v60 = v12[19];
    v41 = v60;
    TxfInsertReparseIsoEntry(a1, (_DWORD)v12, 2, v58, *(_DWORD *)(a2 + 180), *(_QWORD *)(a2 + 8), 1);
    TxfClearTxnVisibleReparseIsoEntry(v12, *(unsigned int *)(a2 + 180), *(_QWORD *)(a2 + 8), 0LL);
    if ( *(_WORD *)v41 == 1794 )
      v42 = (struct _ERESOURCE *)(*(_QWORD *)(v41 + 104) + 64LL);
    else
      v42 = *(struct _ERESOURCE **)(v41 + 8);
    ExReleaseResourceLite(v42);
    v60 = 0LL;
  }
LABEL_14:
  TxfRemoveLink(a1, v62);
  v16 = *((_WORD *)v11 + 8);
  v17 = (__int64)(v11 + 2);
  if ( v16 )
    v17 = (__int64)v11;
  v62 = v17;
  v18 = (__int64)v11;
  if ( v16 )
    v18 = (__int64)(v11 + 2);
  v70 = v18;
  v56 = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xC8uLL, 0x68667854u);
  v64 = PoolWithTag;
  v78 = PoolWithTag;
  v79 = 200;
  v53[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  v20 = *PoolWithTag;
  if ( (*(_DWORD *)(v58 + 16) & 0x2000000) != 0 )
  {
    v20 |= 2u;
    *PoolWithTag = v20;
  }
  *PoolWithTag = v20 | 1;
  *((_DWORD *)PoolWithTag + 1) = 3;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a2 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a2 + 304);
  TxfAddFileIdentityToLogRec(
    a1,
    (unsigned int)&v78,
    (unsigned int)v53,
    (unsigned int)&v56,
    (__int64)(PoolWithTag + 48),
    v63);
  *((_QWORD *)PoolWithTag + 10) = *(_QWORD *)(a2 + 304);
  v21 = *(_QWORD *)(a2 + 320);
  if ( *(_QWORD *)(v21 + 152) )
    TxfAddUnicodeStringToLogRec(
      (unsigned int)&v78,
      (unsigned int)v53,
      (unsigned int)&v56,
      (_DWORD)PoolWithTag + 88,
      *(_QWORD *)(v21 + 152));
  TxfFillLogRecFileNameAttribute(
    (unsigned int)&v78,
    (unsigned int)v53,
    (unsigned int)&v56,
    (_DWORD)PoolWithTag + 112,
    a2,
    v70,
    v62,
    v54);
  PoolWithTag[98] |= (*(_DWORD *)(a2 + 176) & 0x10000000) != 0;
  v22 = PoolWithTag[98] | (4 * (v57 & 1));
  PoolWithTag[98] = v22;
  if ( v52 == 1 )
  {
    v22 |= 0x40u;
    PoolWithTag[98] = v22;
  }
  v23 = *(_QWORD *)(a2 + 320);
  if ( v23 && (*(_DWORD *)(v23 + 4) & 0x100) != 0 )
    PoolWithTag[98] = v22 | 2;
  LODWORD(v62) = (*(_BYTE *)PoolWithTag & 2) != 0 ? v56 : 0;
  v67 = TxfTransWriteLogArray(v58, (unsigned int)&v78, v53[0], 0, a1, 1, 1, v62, 0LL);
  TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(v63 + 168), 0, v24);
  TxfUpdateTxfDataAttributeMembers(a1, a2, v25, v26);
  if ( v52 == 1 )
  {
    LOWORD(v77[8]) = (unsigned __int8)TxfConvertTxfFileIdToMungedName((__int64 *)(a2 + 304), (__int64)&v77[8] + 2);
    v27 = *(_QWORD *)(a2 + 312);
    v77[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 80) + 168LL) + 8LL);
    LODWORD(v76[0]) = 0;
    v76[1] = 0LL;
    LOWORD(v76[2]) = 2 * LOBYTE(v77[8]);
    WORD1(v76[2]) = v76[2];
    v76[3] = (char *)&v77[8] + 2;
    NtfsAddLink(a1, 0LL, 0, *(_QWORD *)(v27 + 80), a2, (__int64)v77, 0LL, v55, 0LL, 0LL, (__int64)v76, 0LL);
    v28 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
    ++*((_WORD *)&v28[6].Next + 4);
    ++*((_WORD *)&v28[6].Next + 5);
    HIDWORD(v28->Next) |= 2u;
    ++*(_WORD *)(a2 + 188);
    ++*(_WORD *)(a2 + 190);
    if ( v52 == 1 )
    {
      v29 = (_SLIST_ENTRY *)ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
      Entry = v29;
      *v29 = 0LL;
      v29[1] = 0LL;
      v29[2].Next = 0LL;
      *((_QWORD *)&v29[1].Next + 1) = *(_QWORD *)(a2 + 304);
      v29[1].Next = *(_SLIST_ENTRY **)(a2 + 232);
      v30 = *(_QWORD *)(a2 + 320);
      v29[2].Next = (_SLIST_ENTRY *)v30;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v30 + 40) + 16LL) + 6224LL));
      ++LOWORD(v29[2].Next[1].Next);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*((_QWORD *)&v29[2].Next[2].Next + 1) + 16LL) + 6224LL));
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v58 + 24) + 80LL), 1u);
      v31 = v58;
      v32 = v58 + 176;
      v33 = *(_SLIST_ENTRY ***)(v58 + 184);
      if ( *v33 != (_SLIST_ENTRY *)(v58 + 176) )
        __fastfail(3u);
      v29->Next = (_SLIST_ENTRY *)v32;
      *((_QWORD *)&v29->Next + 1) = v33;
      *v33 = v29;
      *(_QWORD *)(v32 + 8) = v29;
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v31 + 24) + 80LL));
      v34 = NtfsAddStructToRollbackList(a1, 1828, *(_SLIST_ENTRY **)(a2 + 320), 1);
      Next_high = HIDWORD(v34->Next);
      if ( (Next_high & 2) == 0 )
      {
        v34[2].Next = v29;
        HIDWORD(v34->Next) = Next_high | 2;
      }
      Entry = 0LL;
      v12 = v71;
    }
  }
  v36 = v57;
  if ( (v57 & 0x10) != 0 )
  {
    NtfsCheckpointCurrentTransaction(a1);
    v37 = v12[5];
    if ( v37 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v37 + 168) + 104LL) + 64LL)) )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v12[5] + 168LL), 0);
    if ( !IsResourceAcquiredSharedLite )
      NtfsReleaseExclusiveScbIfOwned(a1, v12[6]);
    if ( v49 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) + 168LL), 0);
      *(_BYTE *)MatchingLcbPair = 0;
      v49 = 0;
    }
    NtfsReleaseQuotaControlIfOwned(a1);
  }
  if ( (v36 & 8) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 176) & 0x10000000) != 0 )
    {
      v43 = *(_QWORD *)(a2 + 64);
      if ( v43 != a2 + 64 )
      {
        for ( i = v43 - 152; i != a2 - 88; i = *(_QWORD *)(i + 152) - 152LL )
        {
          if ( *(_DWORD *)(i + 240) == 160 && *(_WORD *)(i + 624) )
            NtfsDeleteNormalizedName(a1, i);
        }
      }
    }
    MatchingLcbPair = NtfsFindMatchingLcbPair((_QWORD *)a3);
    NtfsRemovePrefix(v38, a3);
    if ( (*(_DWORD *)(a3 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(a1, (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 48) + 96LL) + 4976LL), *(_DWORD *)(a3 + 184), a3);
      *(_DWORD *)(a3 + 184) = 0;
      if ( (*(_DWORD *)(a3 + 4) & 0x20) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(a3 + 4), 0xFFFFFFDF);
    }
    if ( (*(_DWORD *)(a3 + 4) & 2) == 0 )
      _InterlockedOr((volatile signed __int32 *)(a3 + 4), 2u);
    *(_DWORD *)(a3 + 180) = 0;
    *(_DWORD *)(a3 + 156) = 0;
    v40 = MatchingLcbPair;
    if ( MatchingLcbPair )
    {
      NtfsRemovePrefix(v39, (__int64)MatchingLcbPair);
      if ( (*((_DWORD *)v40 + 1) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(a1, (_DWORD *)(*(_QWORD *)(v40[6] + 96LL) + 4976LL), *((_DWORD *)v40 + 46), (__int64)v40);
        *((_DWORD *)v40 + 46) = 0;
        if ( (*((_DWORD *)v40 + 1) & 0x20) != 0 )
          _InterlockedAnd((volatile signed __int32 *)v40 + 1, 0xFFFFFFDF);
      }
      if ( (*((_DWORD *)v40 + 1) & 2) == 0 )
        _InterlockedOr((volatile signed __int32 *)v40 + 1, 2u);
      v45 = MatchingLcbPair;
      *((_DWORD *)MatchingLcbPair + 45) = 0;
      *((_DWORD *)v45 + 39) = 0;
    }
    PoolWithTag = v64;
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
  if ( v60 )
  {
    if ( *(_WORD *)v60 == 1794 )
      v47 = (struct _ERESOURCE *)(*(_QWORD *)(v60 + 104) + 64LL);
    else
      v47 = *(struct _ERESOURCE **)(v60 + 8);
    ExReleaseResourceLite(v47);
  }
  if ( v50 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v63 + 168), 0);
  if ( v51 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( !v72 )
  {
    v48 = (_QWORD *)v11[3];
    if ( v48 != v11 + 7 )
      ExFreePoolWithTag(v48, 0);
    v11[1] = v11 + 4;
    v11[3] = v11 + 7;
    *(_DWORD *)v11 = 1572864;
    *((_DWORD *)v11 + 4) = 3407872;
  }
  if ( v49 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) + 168LL), 0);
}
