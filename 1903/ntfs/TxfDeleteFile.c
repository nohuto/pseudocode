/*
 * XREFs of TxfDeleteFile @ 0x1C00D38E8
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00CD714 (NtfsSetRenameInfo.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D11E8 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00154F8 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001553C (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0020DE4 (NtfsAcquireResourceExclusive.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C00271A4 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0027A48 (NtfsFindMatchingLcbPair.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C00CA8E0 (TxfAddUnicodeStringToLogRec.c)
 *     NtfsRemoveHashEntry @ 0x1C00CAE18 (NtfsRemoveHashEntry.c)
 *     TxfRemoveLink @ 0x1C00D20C8 (TxfRemoveLink.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C00D6308 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x1C00D7BA8 (TxfTransWriteLogArray.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C00D8D6C (TxfAddFileIdentityToLogRec.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C00DF1F0 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfDereferenceTxfFcb @ 0x1C00E0DEC (TxfDereferenceTxfFcb.c)
 *     NtfsAddStructToRollbackList @ 0x1C00EFF50 (NtfsAddStructToRollbackList.c)
 *     NtfsRemovePrefix @ 0x1C00F1220 (NtfsRemovePrefix.c)
 *     NtfsAddLink @ 0x1C010BFF4 (NtfsAddLink.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C014CEF8 (TxfFillLogRecFileNameAttribute.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C014D130 (NtfsReleaseQuotaControlIfOwned.c)
 *     NtfsDeleteNormalizedName @ 0x1C022A2B4 (NtfsDeleteNormalizedName.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C02384D8 (TxfClearTxnVisibleReparseIsoEntry.c)
 *     TxfInsertReparseIsoEntry @ 0x1C0238FB0 (TxfInsertReparseIsoEntry.c)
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
  __int64 v28; // rax
  _QWORD *v29; // r12
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  _QWORD *v33; // rdx
  __int64 v34; // rax
  int v35; // ecx
  char v36; // si
  __int64 v37; // rax
  char v38; // r12
  _QWORD *MatchingLcbPair; // rsi
  __int64 v40; // rcx
  int v41; // eax
  int v42; // eax
  __int64 v43; // r15
  struct _ERESOURCE *v44; // rcx
  __int64 v45; // rsi
  __int64 i; // rsi
  _QWORD *v47; // rcx
  int v48; // [rsp+20h] [rbp-2E8h]
  int v49; // [rsp+20h] [rbp-2E8h]
  char v50; // [rsp+70h] [rbp-298h] BYREF
  char v51; // [rsp+71h] [rbp-297h]
  char v52; // [rsp+72h] [rbp-296h]
  char v53; // [rsp+73h] [rbp-295h] BYREF
  __int16 v54; // [rsp+74h] [rbp-294h]
  _WORD v55[2]; // [rsp+78h] [rbp-290h] BYREF
  int v56; // [rsp+7Ch] [rbp-28Ch]
  __int64 v57; // [rsp+80h] [rbp-288h] BYREF
  __int64 v58; // [rsp+88h] [rbp-280h]
  __int64 v59; // [rsp+90h] [rbp-278h]
  ULONG IsResourceAcquiredSharedLite; // [rsp+98h] [rbp-270h]
  _QWORD *v61; // [rsp+A0h] [rbp-268h]
  __int64 v62; // [rsp+A8h] [rbp-260h]
  __int64 v63; // [rsp+B0h] [rbp-258h]
  __int64 v64; // [rsp+B8h] [rbp-250h] BYREF
  _WORD *v65; // [rsp+C0h] [rbp-248h]
  _QWORD *v66; // [rsp+C8h] [rbp-240h]
  __int64 v67; // [rsp+D0h] [rbp-238h]
  __int64 v68; // [rsp+D8h] [rbp-230h]
  __int64 v69; // [rsp+E0h] [rbp-228h]
  _QWORD *v70; // [rsp+E8h] [rbp-220h]
  char *v71; // [rsp+F0h] [rbp-218h]
  __int64 v72; // [rsp+F8h] [rbp-210h]
  __int64 v73; // [rsp+100h] [rbp-208h]
  __int64 v74; // [rsp+110h] [rbp-1F8h]
  _QWORD v75[14]; // [rsp+120h] [rbp-1E8h] BYREF
  _QWORD v76[14]; // [rsp+190h] [rbp-178h] BYREF
  _QWORD v77[14]; // [rsp+200h] [rbp-108h] BYREF
  _WORD *v78; // [rsp+270h] [rbp-98h] BYREF
  int v79; // [rsp+278h] [rbp-90h]

  v56 = a4;
  v63 = a1;
  v67 = a2;
  v10 = a6;
  v72 = (__int64)a6;
  v74 = (__int64)a6;
  v57 = a7;
  v59 = *(_QWORD *)(a3 + 24);
  v73 = v59;
  v58 = *(_QWORD *)(a1 + 392);
  v70 = *(_QWORD **)(a2 + 96);
  v11 = v70;
  v62 = 0LL;
  v52 = 0;
  v51 = 0;
  v50 = 0;
  v61 = 0LL;
  memset(v75, 0, sizeof(v75));
  v53 = *(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL);
  v65 = 0LL;
  v54 = *(_WORD *)(a2 + 190);
  memset(v76, 0, sizeof(v76));
  memset(v77, 0, 0x64uLL);
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v70[6] + 168LL)
                                                                                       + 104LL)
                                                                           + 64LL));
  if ( !a6 )
  {
    v75[1] = &v75[4];
    v75[3] = &v75[7];
    LODWORD(v75[0]) = 1572864;
    LODWORD(v75[2]) = 3407872;
    v10 = v75;
  }
  v66 = v10;
  v12 = &v50;
  if ( a5 )
    v12 = a5;
  v71 = v12;
  v13 = 2LL;
  v14 = v56;
  if ( (v56 & 2) == 0 )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v52 = 1;
    v14 = v56;
  }
  if ( (v14 & 4) == 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, v59, 0);
    v51 = 1;
  }
  if ( !*v12 )
  {
    if ( v54 != 1 )
      goto LABEL_14;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL), 0);
    *v12 = 1;
    v50 = 1;
  }
  if ( v54 == 1 && (*(_DWORD *)(a2 + 176) & 0x400) != 0 )
  {
    NtfsAcquireResourceExclusive(v13, v11[19], 1u);
    v62 = v11[19];
    v43 = v62;
    TxfInsertReparseIsoEntry(a1, (_DWORD)v11, 2, v58, *(_DWORD *)(a2 + 180), *(_QWORD *)(a2 + 8), 1);
    TxfClearTxnVisibleReparseIsoEntry(v11, *(unsigned int *)(a2 + 180), *(_QWORD *)(a2 + 8), 0LL);
    if ( *(_WORD *)v43 == 1794 )
      v44 = (struct _ERESOURCE *)(*(_QWORD *)(v43 + 104) + 64LL);
    else
      v44 = *(struct _ERESOURCE **)(v43 + 8);
    ExReleaseResourceLite(v44);
    v62 = 0LL;
  }
LABEL_14:
  TxfRemoveLink(a1, a2, a3, v10, v57);
  v15 = (__int64)(v10 + 2);
  v16 = *((_WORD *)v10 + 8);
  v17 = (__int64)v10;
  if ( v16 )
    v17 = (__int64)(v10 + 2);
  v69 = v17;
  if ( v16 )
    v15 = (__int64)v10;
  v68 = v15;
  LODWORD(v57) = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xC8uLL, 0x68667854u);
  v65 = PoolWithTag;
  v78 = PoolWithTag;
  v79 = 200;
  v55[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  if ( (*(_DWORD *)(v58 + 16) & 0x2000000) != 0 )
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
    (unsigned int)&v78,
    (unsigned int)v55,
    (unsigned int)&v57,
    (__int64)(PoolWithTag + 48),
    v59);
  *((_QWORD *)PoolWithTag + 10) = *(_QWORD *)(a2 + 304);
  v20 = *(_QWORD *)(a2 + 320);
  if ( *(_QWORD *)(v20 + 152) )
    TxfAddUnicodeStringToLogRec((__int64)&v78, v55, (int *)&v57, PoolWithTag + 44, *(unsigned __int16 **)(v20 + 152));
  TxfFillLogRecFileNameAttribute(
    (unsigned int)&v78,
    (unsigned int)v55,
    (unsigned int)&v57,
    (_DWORD)PoolWithTag + 112,
    a2,
    v69,
    v68,
    v53);
  v21 = PoolWithTag[98];
  v22 = (*(_DWORD *)(a2 + 176) & 0x10000000) != 0;
  PoolWithTag[98] = v21 | v22;
  v23 = v21 | v22 | (4 * (v56 & 1));
  PoolWithTag[98] = v23;
  if ( v54 == 1 )
  {
    v23 |= 0x40u;
    PoolWithTag[98] = v23;
  }
  v24 = *(_QWORD *)(a2 + 320);
  if ( v24 && (*(_DWORD *)(v24 + 4) & 0x100) != 0 )
    PoolWithTag[98] = v23 | 2;
  v64 = TxfTransWriteLogArray(v58, &v78, v55[0], 0LL, a1, 1, 1, (*(_BYTE *)PoolWithTag & 2) != 0 ? v57 : 0, 0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(v59 + 168),
    0,
    v25,
    v48,
    0,
    ~(unsigned __int8)(*(_DWORD *)(*(_QWORD *)(v59 + 168) + 4LL) >> 20) & 2,
    0LL,
    0LL,
    (__int64)&v64,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a2,
    v26,
    v27,
    v49,
    0,
    ((*(_DWORD *)(a2 + 4) >> 20) & 1) == 0,
    (__int64)&v64,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( v54 == 1 )
  {
    LOWORD(v77[8]) = (unsigned __int8)TxfConvertTxfFileIdToMungedName(a2 + 304, (char *)&v77[8] + 2);
    v77[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) + 168LL) + 8LL);
    LODWORD(v76[0]) = 0;
    v76[1] = 0LL;
    LOWORD(v76[2]) = 2 * LOBYTE(v77[8]);
    WORD1(v76[2]) = v76[2];
    v76[3] = (char *)&v77[8] + 2;
    NtfsAddLink(a1, a2, (__int64)v77, 0LL, (__int64)&v53, 0LL, 0LL, (__int64)v76, 0LL);
    v28 = NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
    ++*(_WORD *)(v28 + 104);
    ++*(_WORD *)(v28 + 106);
    *(_DWORD *)(v28 + 4) |= 2u;
    ++*(_WORD *)(a2 + 188);
    ++*(_WORD *)(a2 + 190);
    if ( v54 == 1 )
    {
      v29 = ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
      v61 = v29;
      memset(v29, 0, 0x28uLL);
      v29[3] = *(_QWORD *)(a2 + 304);
      v29[2] = *(_QWORD *)(a2 + 232);
      v30 = *(_QWORD *)(a2 + 320);
      v29[4] = v30;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v30 + 40) + 16LL) + 6152LL));
      ++*(_WORD *)(v29[4] + 16LL);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v29[4] + 40LL) + 16LL) + 6152LL));
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v58 + 24) + 80LL), 1u);
      v31 = v58;
      v32 = v58 + 176;
      v33 = *(_QWORD **)(v58 + 184);
      if ( *v33 != v58 + 176 )
        __fastfail(3u);
      *v29 = v32;
      v29[1] = v33;
      *v33 = v29;
      *(_QWORD *)(v32 + 8) = v29;
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v31 + 24) + 80LL));
      v34 = NtfsAddStructToRollbackList(a1, 1828LL, *(_QWORD *)(a2 + 320), 1LL);
      v35 = *(_DWORD *)(v34 + 4);
      if ( (v35 & 2) == 0 )
      {
        *(_QWORD *)(v34 + 32) = v29;
        *(_DWORD *)(v34 + 4) = v35 | 2;
      }
      v61 = 0LL;
      v11 = v70;
    }
  }
  v36 = v56;
  if ( (v56 & 0x10) != 0 )
  {
    NtfsCheckpointCurrentTransaction(a1);
    v37 = v11[5];
    if ( v37 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v37 + 168) + 104LL) + 64LL)) )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v11[5] + 168LL), 0);
    if ( !IsResourceAcquiredSharedLite )
      NtfsReleaseExclusiveScbIfOwned(a1, v11[6]);
    v38 = v50;
    if ( v50 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) + 168LL), 0);
      *v71 = 0;
      v50 = 0;
      v38 = 0;
    }
    NtfsReleaseQuotaControlIfOwned(a1);
  }
  else
  {
    v38 = v50;
  }
  if ( (v36 & 8) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 176) & 0x10000000) != 0 )
    {
      v45 = *(_QWORD *)(a2 + 64);
      if ( v45 != a2 + 64 )
      {
        for ( i = v45 - 152; i != a2 - 88; i = *(_QWORD *)(i + 152) - 152LL )
        {
          if ( *(_DWORD *)(i + 240) == 160 && *(_WORD *)(i + 624) )
            NtfsDeleteNormalizedName(a1, i);
        }
      }
    }
    MatchingLcbPair = NtfsFindMatchingLcbPair((_QWORD *)a3);
    NtfsRemovePrefix(v40);
    v41 = *(_DWORD *)(a3 + 4);
    if ( (v41 & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(a1, (_DWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 48) + 96LL) + 4904LL), *(_DWORD *)(a3 + 184), a3);
      *(_DWORD *)(a3 + 184) = 0;
      *(_DWORD *)(a3 + 4) &= ~0x20u;
      v41 = *(_DWORD *)(a3 + 4);
    }
    *(_DWORD *)(a3 + 4) = v41 | 2;
    *(_DWORD *)(a3 + 180) = 0;
    *(_DWORD *)(a3 + 156) = 0;
    if ( MatchingLcbPair )
    {
      NtfsRemovePrefix(MatchingLcbPair);
      v42 = *((_DWORD *)MatchingLcbPair + 1);
      if ( (v42 & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(
          a1,
          (_DWORD *)(*(_QWORD *)(MatchingLcbPair[6] + 96LL) + 4904LL),
          *((_DWORD *)MatchingLcbPair + 46),
          (__int64)MatchingLcbPair);
        *((_DWORD *)MatchingLcbPair + 46) = 0;
        *((_DWORD *)MatchingLcbPair + 1) &= ~0x20u;
        v42 = *((_DWORD *)MatchingLcbPair + 1);
      }
      *((_DWORD *)MatchingLcbPair + 1) = v42 | 2;
      *((_DWORD *)MatchingLcbPair + 45) = 0;
      *((_DWORD *)MatchingLcbPair + 39) = 0;
    }
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v51 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v59 + 168), 0);
  if ( v52 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( !v72 )
  {
    v47 = (_QWORD *)v10[3];
    if ( v47 != v10 + 7 )
      ExFreePoolWithTag(v47, 0);
    v10[1] = v10 + 4;
    v10[3] = v10 + 7;
    *(_DWORD *)v10 = 1572864;
    *((_DWORD *)v10 + 4) = 3407872;
  }
  if ( v38 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) + 168LL), 0);
}
