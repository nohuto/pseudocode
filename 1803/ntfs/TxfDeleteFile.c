/*
 * XREFs of TxfDeleteFile @ 0x1C0134F74
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00A613C (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C00A6F34 (NtfsSetRenameInfo.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0003654 (NtfsAcquireResourceExclusive.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0003898 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000D3CC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0023438 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsFindMatchingLcbPair @ 0x1C0023644 (NtfsFindMatchingLcbPair.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddLink @ 0x1C00DD87C (NtfsAddLink.c)
 *     NtfsRemovePrefix @ 0x1C00FA7E4 (NtfsRemovePrefix.c)
 *     NtfsAddStructToRollbackList @ 0x1C00FB8A0 (NtfsAddStructToRollbackList.c)
 *     TxfRemoveLink @ 0x1C0120FB8 (TxfRemoveLink.c)
 *     TxfTransWriteLogArray @ 0x1C01238E0 (TxfTransWriteLogArray.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1C0124A0C (TxfFillLogRecFileNameAttribute.c)
 *     TxfAddFileIdentityToLogRec @ 0x1C0124AB0 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1C0124BE0 (TxfAddUnicodeStringToLogRec.c)
 *     TxfDereferenceTxfFcb @ 0x1C012AC38 (TxfDereferenceTxfFcb.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x1C0135954 (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0157F48 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C020429C (TxfClearTxnVisibleReparseIsoEntry.c)
 *     TxfInsertReparseIsoEntry @ 0x1C0204CC8 (TxfInsertReparseIsoEntry.c)
 */

void __fastcall TxfDeleteFile(__int64 a1, __int64 a2, __int64 a3, int a4, char *a5, _QWORD *a6, __int64 a7)
{
  char v7; // di
  char *v11; // rsi
  _QWORD *v12; // r15
  _QWORD *v13; // r12
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int16 v16; // ax
  __int64 v17; // rdx
  _WORD *PoolWithTag; // rsi
  __int16 v19; // ax
  __int64 v20; // rax
  __int16 v21; // dx
  __int16 v22; // cx
  __int16 v23; // r8
  __int64 v24; // rax
  int v25; // r9d
  int v26; // r8d
  int v27; // r9d
  __int64 v28; // r9
  PSLIST_ENTRY v29; // rax
  _SLIST_ENTRY *v30; // r12
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rax
  _SLIST_ENTRY **v34; // rdx
  PSLIST_ENTRY v35; // rax
  int Next_high; // ecx
  char v37; // di
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rdi
  __int64 v41; // rsi
  struct _ERESOURCE *v42; // rcx
  __int64 v43; // rdi
  __int64 i; // rdi
  void *v45; // rcx
  __int64 v46; // rax
  PERESOURCE *v47; // rcx
  struct _ERESOURCE *v48; // rcx
  _QWORD *v49; // rcx
  char v50; // [rsp+70h] [rbp-298h] BYREF
  char v51; // [rsp+71h] [rbp-297h]
  char v52; // [rsp+72h] [rbp-296h]
  char v53; // [rsp+73h] [rbp-295h] BYREF
  __int16 v54; // [rsp+74h] [rbp-294h]
  _WORD v55[2]; // [rsp+78h] [rbp-290h] BYREF
  int v56; // [rsp+7Ch] [rbp-28Ch] BYREF
  int v57; // [rsp+80h] [rbp-288h]
  __int64 v58; // [rsp+88h] [rbp-280h]
  PVOID Entry; // [rsp+90h] [rbp-278h]
  __int64 v60; // [rsp+98h] [rbp-270h]
  char *MatchingLcbPair; // [rsp+A0h] [rbp-268h]
  __int64 v62; // [rsp+A8h] [rbp-260h]
  __int64 v63; // [rsp+B0h] [rbp-258h]
  _WORD *v64; // [rsp+B8h] [rbp-250h]
  ULONG IsResourceAcquiredSharedLite; // [rsp+C0h] [rbp-248h]
  __int64 v66; // [rsp+C8h] [rbp-240h]
  CLFS_LSN v67; // [rsp+D0h] [rbp-238h]
  _QWORD *v68; // [rsp+D8h] [rbp-230h]
  __int64 v69; // [rsp+E0h] [rbp-228h]
  __int64 v70; // [rsp+E8h] [rbp-220h]
  _QWORD *v71; // [rsp+F0h] [rbp-218h]
  __int64 v72; // [rsp+F8h] [rbp-210h]
  __int64 v73; // [rsp+100h] [rbp-208h]
  __int64 v74; // [rsp+110h] [rbp-1F8h]
  _QWORD v75[14]; // [rsp+120h] [rbp-1E8h] BYREF
  int v76; // [rsp+190h] [rbp-178h] BYREF
  __int64 v77; // [rsp+198h] [rbp-170h]
  __int16 v78; // [rsp+1A0h] [rbp-168h]
  __int16 v79; // [rsp+1A2h] [rbp-166h]
  _BYTE *v80; // [rsp+1A8h] [rbp-160h]
  __int64 v81[8]; // [rsp+200h] [rbp-108h] BYREF
  unsigned __int8 v82; // [rsp+240h] [rbp-C8h]
  char v83; // [rsp+241h] [rbp-C7h]
  _BYTE v84[46]; // [rsp+242h] [rbp-C6h] BYREF
  CLFS_WRITE_ENTRY v85[5]; // [rsp+270h] [rbp-98h] BYREF

  v7 = a4;
  v57 = a4;
  v66 = a1;
  v69 = a2;
  v11 = a5;
  MatchingLcbPair = a5;
  v12 = a6;
  v72 = (__int64)a6;
  v74 = (__int64)a6;
  v62 = a7;
  v63 = *(_QWORD *)(a3 + 24);
  v73 = v63;
  v58 = *(_QWORD *)(a1 + 360);
  v71 = *(_QWORD **)(a2 + 88);
  v13 = v71;
  v60 = 0LL;
  v52 = 0;
  v51 = 0;
  v50 = 0;
  Entry = 0LL;
  memset(v75, 0, sizeof(v75));
  v53 = *(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL);
  v64 = 0LL;
  v54 = *(_WORD *)(a2 + 174);
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v71[6] + 168LL)
                                                                                       + 96LL)
                                                                           + 64LL));
  v14 = 0LL;
  if ( !a6 )
  {
    v75[1] = &v75[4];
    v75[3] = &v75[7];
    LODWORD(v75[0]) = 1572864;
    LODWORD(v75[2]) = 3407872;
    v12 = v75;
  }
  v68 = v12;
  if ( !a5 )
  {
    v50 = 0;
    v11 = &v50;
    MatchingLcbPair = &v50;
  }
  if ( (v7 & 2) == 0 )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v52 = 1;
  }
  if ( (v57 & 4) == 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, v63, 0);
    v51 = 1;
  }
  if ( !*v11 )
  {
    if ( v54 != 1 )
      goto LABEL_14;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 80LL), 0);
    *v11 = 1;
    v50 = 1;
  }
  if ( v54 == 1 && (*(_DWORD *)(a2 + 160) & 0x400) != 0 )
  {
    NtfsAcquireResourceExclusive(v14, v13[19], 1u);
    v60 = v13[19];
    v41 = v60;
    TxfInsertReparseIsoEntry(a1, (_DWORD)v13, 2, v58, *(_DWORD *)(a2 + 164), *(_QWORD *)(a2 + 8), 1);
    TxfClearTxnVisibleReparseIsoEntry(v13, *(unsigned int *)(a2 + 164), *(_QWORD *)(a2 + 8), 0LL);
    if ( *(_WORD *)v41 == 1794 )
      v42 = (struct _ERESOURCE *)(*(_QWORD *)(v41 + 96) + 64LL);
    else
      v42 = *(struct _ERESOURCE **)(v41 + 8);
    ExReleaseResourceLite(v42);
    v60 = 0LL;
  }
LABEL_14:
  TxfRemoveLink(a1, a2, a3, v12, v62);
  v15 = (__int64)(v12 + 2);
  v16 = *((_WORD *)v12 + 8);
  v17 = (__int64)v12;
  if ( v16 )
    v17 = (__int64)(v12 + 2);
  v70 = v17;
  if ( v16 )
    v15 = (__int64)v12;
  v62 = v15;
  v56 = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0xC8uLL, 0x68667854u);
  v64 = PoolWithTag;
  v85[0].Buffer = PoolWithTag;
  v85[0].ByteLength = 200;
  v55[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  v19 = *PoolWithTag;
  if ( (*(_DWORD *)(v58 + 16) & 0x2000000) != 0 )
  {
    v19 |= 2u;
    *PoolWithTag = v19;
  }
  *PoolWithTag = v19 | 1;
  *((_DWORD *)PoolWithTag + 1) = 3;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a2 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a2 + 296);
  TxfAddFileIdentityToLogRec(a1, (int)v85, (int)v55, (int)&v56, (__int64)(PoolWithTag + 48), v63);
  *((_QWORD *)PoolWithTag + 10) = *(_QWORD *)(a2 + 296);
  v20 = *(_QWORD *)(a2 + 304);
  if ( *(_QWORD *)(v20 + 144) )
    TxfAddUnicodeStringToLogRec((__int64)v85, v55, &v56, PoolWithTag + 44, *(unsigned __int16 **)(v20 + 144));
  TxfFillLogRecFileNameAttribute((int)v85, (int)v55, (int)&v56, (__int64)(PoolWithTag + 56), a2, v70, v62, v53);
  v21 = PoolWithTag[98];
  v22 = (*(_DWORD *)(a2 + 160) & 0x10000000) != 0;
  PoolWithTag[98] = v21 | v22;
  v23 = v21 | v22 | (4 * (v57 & 1));
  PoolWithTag[98] = v23;
  if ( v54 == 1 )
  {
    v23 |= 0x40u;
    PoolWithTag[98] = v23;
  }
  v24 = *(_QWORD *)(a2 + 304);
  if ( v24 && (*(_DWORD *)(v24 + 4) & 0x100) != 0 )
    PoolWithTag[98] = v23 | 2;
  LODWORD(v62) = (*(_BYTE *)PoolWithTag & 2) != 0 ? v56 : 0;
  v67 = TxfTransWriteLogArray(v58, v85, v55[0], 0, a1, 1, 1, v62, 0LL);
  TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(v63 + 168), 0, v25);
  TxfUpdateTxfDataAttributeMembers(a1, a2, v26, v27);
  if ( v54 == 1 )
  {
    v82 = TxfConvertTxfFileIdToMungedName(a2 + 296, v84);
    v28 = *(_QWORD *)(a2 + 288);
    v81[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v28 + 80) + 168LL) + 8LL);
    v83 = 0;
    v76 = 0;
    v77 = 0LL;
    v78 = 2 * v82;
    v79 = v78;
    v80 = v84;
    NtfsAddLink(a1, 0LL, 0, *(_QWORD *)(v28 + 80), a2, (__int64)v81, 0LL, &v53, 0LL, 0LL, (__int64)&v76, 0LL);
    v29 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)a2, 1);
    ++*((_WORD *)&v29[5].Next + 6);
    ++*((_WORD *)&v29[5].Next + 7);
    HIDWORD(v29->Next) |= 2u;
    ++*(_WORD *)(a2 + 172);
    ++*(_WORD *)(a2 + 174);
    if ( v54 == 1 )
    {
      v30 = (_SLIST_ENTRY *)ExAllocateFromNPagedLookasideList(&TxfDeletedLinkLookasideList);
      Entry = v30;
      memset(v30, 0, 0x28uLL);
      *((_QWORD *)&v30[1].Next + 1) = *(_QWORD *)(a2 + 296);
      v30[1].Next = *(_SLIST_ENTRY **)(a2 + 224);
      v31 = *(_QWORD *)(a2 + 304);
      v30[2].Next = (_SLIST_ENTRY *)v31;
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v31 + 40) + 16LL) + 5872LL));
      ++LOWORD(v30[2].Next[1].Next);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*((_QWORD *)&v30[2].Next[2].Next + 1) + 16LL) + 5872LL));
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v58 + 24) + 80LL), 1u);
      v32 = v58;
      v33 = v58 + 176;
      v34 = *(_SLIST_ENTRY ***)(v58 + 184);
      if ( *v34 != (_SLIST_ENTRY *)(v58 + 176) )
        __fastfail(3u);
      v30->Next = (_SLIST_ENTRY *)v33;
      *((_QWORD *)&v30->Next + 1) = v34;
      *v34 = v30;
      *(_QWORD *)(v33 + 8) = v30;
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v32 + 24) + 80LL));
      v35 = NtfsAddStructToRollbackList(a1, 1828, *(_SLIST_ENTRY **)(a2 + 304), 1);
      Next_high = HIDWORD(v35->Next);
      if ( (Next_high & 2) == 0 )
      {
        v35[2].Next = v30;
        HIDWORD(v35->Next) = Next_high | 2;
      }
      Entry = 0LL;
      v13 = v71;
    }
  }
  v37 = v57;
  if ( (v57 & 0x10) != 0 )
  {
    NtfsCheckpointCurrentTransaction(a1);
    v38 = v13[5];
    if ( v38 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v38 + 168) + 96LL) + 64LL)) )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v13[5] + 168LL), 0);
    if ( !IsResourceAcquiredSharedLite )
      NtfsReleaseExclusiveScbIfOwned(a1, v13[6]);
    if ( v50 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 288) + 80LL) + 168LL), 0);
      *MatchingLcbPair = 0;
      v50 = 0;
    }
    NtfsReleaseQuotaControlIfOwned(a1);
  }
  if ( (v37 & 8) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 160) & 0x10000000) != 0 )
    {
      v43 = *(_QWORD *)(a2 + 56);
      if ( v43 != a2 + 56 )
      {
        for ( i = v43 - 152; i != a2 - 96; i = *(_QWORD *)(i + 152) - 152LL )
        {
          if ( *(_DWORD *)(i + 240) == 160 && *(_WORD *)(i + 624) )
          {
            v45 = *(void **)(i + 632);
            *(_QWORD *)(i + 632) = 0LL;
            *(_DWORD *)(i + 624) = 0;
            ExFreePoolWithTag(v45, 0);
          }
        }
      }
    }
    MatchingLcbPair = (char *)NtfsFindMatchingLcbPair((_QWORD *)a3);
    NtfsRemovePrefix(v39);
    _InterlockedOr((volatile signed __int32 *)(a3 + 4), 2u);
    *(_DWORD *)(a3 + 180) = 0;
    *(_DWORD *)(a3 + 156) = 0;
    v40 = (__int64)MatchingLcbPair;
    if ( MatchingLcbPair )
    {
      NtfsRemovePrefix((__int64)MatchingLcbPair);
      _InterlockedOr((volatile signed __int32 *)(v40 + 4), 2u);
      v46 = (__int64)MatchingLcbPair;
      *((_DWORD *)MatchingLcbPair + 45) = 0;
      *(_DWORD *)(v46 + 156) = 0;
    }
    PoolWithTag = v64;
  }
  if ( Entry )
  {
    v47 = (PERESOURCE *)*((_QWORD *)Entry + 4);
    if ( v47 )
      TxfDereferenceTxfFcb(v47, 0);
    ExFreeToNPagedLookasideList(&TxfDeletedLinkLookasideList, Entry);
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v60 )
  {
    if ( *(_WORD *)v60 == 1794 )
      v48 = (struct _ERESOURCE *)(*(_QWORD *)(v60 + 96) + 64LL);
    else
      v48 = *(struct _ERESOURCE **)(v60 + 8);
    ExReleaseResourceLite(v48);
  }
  if ( v51 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v63 + 168), 0);
  if ( v52 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( !v72 )
  {
    v49 = (_QWORD *)v12[3];
    if ( v49 != v12 + 7 )
      ExFreePoolWithTag(v49, 0);
    v12[1] = v12 + 4;
    v12[3] = v12 + 7;
    *(_DWORD *)v12 = 1572864;
    *((_DWORD *)v12 + 4) = 3407872;
  }
  if ( v50 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 288) + 80LL) + 168LL), 0);
}
