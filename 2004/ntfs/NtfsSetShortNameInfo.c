/*
 * XREFs of NtfsSetShortNameInfo @ 0x1C00CF3F8
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C013D8D0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsPostRequest @ 0x1C000C43C (NtfsPostRequest.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FAB0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D06CC (NtfsUpdateFileNameFlags.c)
 *     NtfsFindNameViaFlags @ 0x1C00D0B94 (NtfsFindNameViaFlags.c)
 *     NtfsLookupLcbByFlags @ 0x1C00D2FE0 (NtfsLookupLcbByFlags.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D3B40 (NtfsUpdateNormalizedName.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D9134 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9210 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     TxfCheckNamePair @ 0x1C0109948 (TxfCheckNamePair.c)
 *     NtfsIsFatNameValid @ 0x1C010D9BC (NtfsIsFatNameValid.c)
 *     NtfsRenameLcb @ 0x1C0116C6C (NtfsRenameLcb.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0117294 (NtfsRemoveLinkViaFlags.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C011A888 (NtfsUpdateFcbTimestamps.c)
 *     NtfsLookupEntry @ 0x1C011AE2C (NtfsLookupEntry.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C011BBF0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C0149020 (NtfsReportDirNotify.c)
 *     NtfsAddIndexEntry @ 0x1C014E99C (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C014EF30 (NtfsCreateAttributeWithValue.c)
 *     NtfsFullDeleteLcb @ 0x1C014FF20 (NtfsFullDeleteLcb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C015E000 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C017ED20 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C019EE50 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FCF44 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsProcessTreeForRename @ 0x1C020E31C (NtfsProcessTreeForRename.c)
 *     NtfsCombineLcbs @ 0x1C0253470 (NtfsCombineLcbs.c)
 *     TxfSetShortNameInfo @ 0x1C025C410 (TxfSetShortNameInfo.c)
 */

__int64 __fastcall NtfsSetShortNameInfo(__int64 a1, __int64 a2, _IRP *a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // rbx
  __int64 v9; // rsi
  unsigned int v10; // r14d
  void *v11; // rax
  void *v12; // r13
  __int64 v13; // r8
  __int64 v14; // rcx
  __int16 v15; // r12
  unsigned int v16; // r10d
  __int64 v17; // r11
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v22; // rax
  CLFS_LSN *v23; // rcx
  CLFS_LSN v24; // rax
  __int64 v25; // r13
  __int64 v26; // r8
  __int64 v27; // rdx
  int v28; // r9d
  unsigned int v29; // eax
  __int64 v30; // r8
  int v31; // r9d
  char v32; // al
  __int64 v33; // rcx
  int v34; // eax
  __int64 v35; // rax
  char v36; // al
  __int64 v37; // rax
  unsigned int v38; // ebx
  char v39; // cl
  int v40; // eax
  void **v41; // r8
  char v42; // al
  __int64 v43; // rdx
  __int64 v44; // rax
  unsigned int v45; // eax
  char *v46; // rax
  char *v47; // rax
  int v48; // eax
  char v49; // dl
  char *v50; // rax
  int v51; // r9d
  __int64 v52; // r8
  char v53; // bl
  int CompletionRoutine; // [rsp+20h] [rbp-1A8h]
  int v55; // [rsp+30h] [rbp-198h]
  size_t v56; // [rsp+38h] [rbp-190h]
  int v57; // [rsp+40h] [rbp-188h]
  char v58; // [rsp+70h] [rbp-158h]
  char v59; // [rsp+71h] [rbp-157h]
  PVOID P; // [rsp+78h] [rbp-150h] BYREF
  unsigned int v61; // [rsp+80h] [rbp-148h]
  int v62; // [rsp+84h] [rbp-144h]
  __int64 v63; // [rsp+88h] [rbp-140h] BYREF
  void *v64[2]; // [rsp+90h] [rbp-138h] BYREF
  __int64 v65; // [rsp+A0h] [rbp-128h] BYREF
  char *v66; // [rsp+A8h] [rbp-120h]
  char v67; // [rsp+B0h] [rbp-118h]
  __int16 v68; // [rsp+B4h] [rbp-114h] BYREF
  int v69; // [rsp+B8h] [rbp-110h]
  int v70; // [rsp+BCh] [rbp-10Ch]
  __int64 v71; // [rsp+C0h] [rbp-108h] BYREF
  void *Src; // [rsp+C8h] [rbp-100h]
  __int64 v73; // [rsp+D0h] [rbp-F8h] BYREF
  PVOID v74; // [rsp+D8h] [rbp-F0h]
  __int64 v75; // [rsp+E0h] [rbp-E8h] BYREF
  PVOID PoolWithTag; // [rsp+E8h] [rbp-E0h]
  __int64 v77; // [rsp+F0h] [rbp-D8h]
  PVOID v78; // [rsp+F8h] [rbp-D0h] BYREF
  CLFS_LSN plsn; // [rsp+100h] [rbp-C8h] BYREF
  PVOID Bcb; // [rsp+108h] [rbp-C0h] BYREF
  __int64 v81; // [rsp+110h] [rbp-B8h]
  __int64 v82; // [rsp+118h] [rbp-B0h] BYREF
  __int64 v83; // [rsp+120h] [rbp-A8h]
  _QWORD v84[19]; // [rsp+130h] [rbp-98h] BYREF
  char v85; // [rsp+1D0h] [rbp+8h]
  unsigned __int16 v88; // [rsp+1F0h] [rbp+28h]

  v8 = *(_QWORD *)(a6 + 72);
  v81 = v8;
  v9 = *(_QWORD *)(a5 + 168);
  v63 = 0LL;
  v65 = 0LL;
  *(_OWORD *)v64 = 0LL;
  v10 = 0;
  v62 = 0;
  v71 = 0LL;
  v73 = 0LL;
  v11 = memset(v84, 0, 0x58uLL);
  v59 = 0;
  v58 = 0;
  LOBYTE(v11) = 0;
  v70 = (int)v11;
  P = 0LL;
  v78 = 0LL;
  v68 = 0;
  v82 = 0LL;
  Bcb = 0LL;
  v85 = 0;
  v67 = 0;
  v75 = 0LL;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  v83 = *(_QWORD *)(a1 + 392);
  Src = 0LL;
  v74 = 0LL;
  v12 = 0LL;
  v66 = 0LL;
  PoolWithTag = 0LL;
  if ( (*(_DWORD *)(a6 + 4) & 2) == 0 || !v8 || (*(_DWORD *)(v9 + 4) & 0x100) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v13 = 996383LL;
      goto LABEL_178;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(a2 + 80) & 0x20000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v13 = 996392LL;
LABEL_178:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v13);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  v14 = *(_QWORD *)(a1 + 104);
  v15 = **(_WORD **)(v14 + 24);
  LOWORD(v64[0]) = v15;
  WORD1(v64[0]) = v15;
  v64[1] = (void *)(*(_QWORD *)(v14 + 24) + 4LL);
  if ( !v15 || (v15 & 1) == 0 && (unsigned __int8)NtfsIsFatNameValid(a4, v64) )
  {
    v16 = *(_DWORD *)(a4 + 780);
    v17 = *(_QWORD *)(a4 + 784);
    if ( LOWORD(v64[0]) >> 1 )
    {
      v18 = 0LL;
      v19 = LOWORD(v64[0]) >> 1;
      do
      {
        v20 = *(unsigned __int16 *)((char *)v64[1] + v18);
        if ( (unsigned int)v20 < v16 )
        {
          v14 = *(unsigned __int16 *)(v17 + 2 * v20);
          *(_WORD *)((char *)v64[1] + v18) = v14;
        }
        v18 += 2LL;
        --v19;
      }
      while ( v19 );
    }
    if ( (*(_DWORD *)(v8 + 4) & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v8 + 192) + 65LL) & 3) != 0
      && (v14 = *(unsigned int *)(*(_QWORD *)(v8 + 48) + 4LL), (v14 & 0x20) != 0) )
    {
      v10 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 996434LL);
      return v10;
    }
    if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
      return NtfsPostRequest((_DWORD *)a1, (__int64)a3, 0, 0);
    v22 = *(_QWORD *)(v9 + 288);
    if ( v22 && *(_DWORD *)(v22 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v9, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    if ( (*(_DWORD *)(v9 + 176) & 0x10000000) != 0 )
    {
      v10 = NtfsProcessTreeForRename((PVOID)a1, a3, (__int64)&plsn);
      v61 = v10;
      if ( v10 )
      {
LABEL_157:
        if ( v59 )
          NtfsCleanupAttributeContext(v14, v84);
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v78 )
          ExFreePoolWithTag(v78, 0);
        if ( Src )
          ExFreePoolWithTag(Src, 0);
        if ( v74 )
          ExFreePoolWithTag(v74, 0);
        if ( v12 )
          ExFreePoolWithTag(v12, 0);
        if ( PoolWithTag )
          ExFreePoolWithTag(PoolWithTag, 0);
        if ( Bcb )
          CcUnpinData(Bcb);
        return v10;
      }
      if ( !ClfsLsnNull(&plsn) )
      {
        v23 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, v10 + 5, 0, 1);
        v23[2].offset.idxRecord |= 0x8000u;
        v23[5] = plsn;
        v24 = *(CLFS_LSN *)(v9 + 312);
        v23[4] = v24;
        _InterlockedAdd((volatile signed __int32 *)(v24.ullOffset + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(v23[4].ullOffset + 48), 1u);
        ExRaiseStatus(-1073741608);
      }
    }
    v25 = *(_QWORD *)(v8 + 24);
    if ( *(int *)(*(_QWORD *)(v25 + 168) + 176LL) < 0 )
    {
      v10 = -1073741790;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_33:
        v61 = v10;
LABEL_156:
        v12 = v66;
        goto LABEL_157;
      }
      v26 = 996543LL;
LABEL_32:
      NtfsStatusTraceAndDebugInternal(0LL, v10, v26);
      goto LABEL_33;
    }
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v8 + 24), 0);
    v14 = 0LL;
    if ( !*(_WORD *)(v25 + 624) )
    {
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v25 + 168), v25, 0, 0LL, 0LL, v25 + 624);
      v14 = 0LL;
    }
    if ( (*(_DWORD *)(v9 + 176) & 0x10000000) != 0 && !*(_WORD *)(a5 + 624) )
      NtfsUpdateNormalizedName(a1, v25, a5, 0, 0);
    v28 = 0;
    if ( v15 )
    {
      v14 = *(unsigned __int16 *)(v25 + 624) + (unsigned int)LOWORD(v64[0]);
      v62 = v14;
      v29 = v14;
      v30 = a4;
      if ( v25 != *(_QWORD *)(a4 + 32) )
      {
        v29 = v14 + 2;
        v62 = v14 + 2;
      }
      if ( v29 > 0xFFFE )
      {
        v10 = -1073741562;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_33;
        v26 = 996587LL;
        goto LABEL_32;
      }
    }
    else
    {
      v30 = a4;
    }
    v69 = *(_DWORD *)(v30 + 2444);
    LOBYTE(v14) = *(_BYTE *)(*(_QWORD *)(v8 + 192) + 65LL);
    LOBYTE(v30) = v14 & 3;
    if ( (v14 & 3) != 0 )
    {
      if ( (_BYTE)v30 == 3 )
      {
        v34 = (unsigned __int8)v70;
        if ( !v15 )
          v34 = 1;
        v70 = v34;
      }
      else
      {
        v58 = 1;
      }
      if ( (v14 & 1) != 0 )
      {
        v77 = v8;
      }
      else
      {
        LOBYTE(v27) = 1;
        v8 = NtfsLookupLcbByFlags(v9, v27, v30, 0LL);
        v77 = v8;
        v28 = 0;
      }
      if ( (_BYTE)v30 == 2 )
      {
        v35 = v81;
      }
      else
      {
        LOBYTE(v27) = 2;
        v35 = NtfsLookupLcbByFlags(v9, v27, v30, 0LL);
        v28 = 0;
      }
      v63 = v35;
    }
    else
    {
      if ( !v15 )
      {
        v10 = 0;
        v61 = 0;
        goto LABEL_155;
      }
      if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v9, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v84) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 996635, v31, v9 + 8, v9, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x7F000F351BLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 996635LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, v9, 996635LL);
      }
      do
      {
        if ( (*(_BYTE *)(*(unsigned __int16 *)(v84[0] + 20LL) + v84[0] + 65LL) & 3) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225525LL, 996664LL);
          NtfsRaiseStatusInternal(a1, -1073741771, 0, 0, 996664LL);
        }
        if ( v84[5] )
        {
          LODWORD(v56) = 0;
          v32 = NtfsLookupExternalAttribute(a1, v9, 48, 0LL, 0LL, 0, 0LL, v56, (__int64)v84);
        }
        else
        {
          v32 = NtfsLookupInFileRecord(a1, v9, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v84);
        }
      }
      while ( v32 );
      v8 = v81;
      v77 = v81;
      NtfsCleanupAttributeContext(v33, v84);
      v28 = 0;
      v59 = 0;
    }
    if ( v15 )
    {
      v36 = NtfsLookupEntry(a1, v25, (__int64)&P, (__int64)&v68, 0LL, (__int64)&v82, (__int64)&Bcb, 0LL);
      v28 = 0;
      if ( v36 )
      {
        v14 = *(unsigned int *)(*(_QWORD *)(a5 + 168) + 8LL);
        if ( *(_DWORD *)v82 != (_DWORD)v14 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225525LL, 996773LL);
          NtfsRaiseStatusInternal(a1, -1073741771, 0, 0, 996773LL);
        }
        goto LABEL_156;
      }
      *((_BYTE *)P + 65) = 2;
    }
    if ( v8 )
    {
      v37 = *(_QWORD *)(v8 + 192);
      v85 = *(_BYTE *)(v37 + 65);
      v38 = (unsigned __int16)(2 * *(unsigned __int8 *)(v37 + 64));
      WORD1(v75) = v38;
      LOWORD(v75) = v38;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v38, 0x4646744Eu);
      memmove(PoolWithTag, (const void *)(*(_QWORD *)(v77 + 192) + 66LL), v38);
      v8 = v77;
    }
    else
    {
      v39 = 1;
      v58 = 1;
      if ( v15 && !v83 && !*(_QWORD *)(v25 + 512) && (*(_DWORD *)(v9 + 4) & 0x20) == 0 )
      {
LABEL_82:
        if ( (*(_DWORD *)(a4 + 4) & 0x80000) != 0 )
        {
          if ( !v15 )
            goto LABEL_92;
          if ( v39 )
          {
            if ( (*(_DWORD *)(a1 + 12) & 0x10000000) == 0 )
            {
              LOBYTE(v28) = 2;
              NtfsFindNameViaFlags(a1, v9, v30, v28, (__int64)&v78, 0LL);
              v28 = 0;
              if ( v78 )
              {
                NtfsPostUsnChangeWithOverrideOption(a1, v9, -2147418112, 0, 0LL, 0LL, (__int64)v78);
                v28 = 0;
                if ( *(_QWORD *)(a1 + 232) )
                {
                  NtfsCheckpointCurrentTransaction(a1);
                  *(_DWORD *)(a1 + 12) |= 0x10000000u;
                  v28 = 0;
                }
              }
            }
          }
        }
        if ( v15 )
        {
          v40 = v63;
          if ( v63 )
          {
            v41 = v64;
LABEL_94:
            LOBYTE(v28) = 2;
            NtfsRenameLcb(a1, v40, (_DWORD)v41, v28, 1);
            v28 = 0;
            goto LABEL_95;
          }
          goto LABEL_95;
        }
LABEL_92:
        v40 = v63;
        if ( v63 )
        {
          v41 = (void **)&v75;
          goto LABEL_94;
        }
LABEL_95:
        if ( v15 )
        {
          v42 = TxfCheckNamePair(a1, v25, (unsigned int)&v75, (unsigned int)v64, 1);
          v28 = 0;
          if ( !v42 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225525LL, 996935LL);
            NtfsRaiseStatusInternal(a1, -1073741771, 0, v9, 996935LL);
          }
        }
        if ( !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
        {
          if ( (*(_DWORD *)(v9 + 4) & 0x100000) != 0 )
          {
            TxfUpdateTxfDataAttributeMembers(a1, v9, v30, 0, CompletionRoutine, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
            v28 = 0;
          }
          v43 = *(_QWORD *)(v25 + 168);
          if ( (*(_DWORD *)(v43 + 4) & 0x200000) != 0 )
          {
            TxfUpdateTxfDataAttributeMembers(a1, v43, v30, 0, CompletionRoutine, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
            v28 = 0;
          }
        }
        if ( v15 )
        {
          if ( v8 )
          {
            v44 = *(_QWORD *)(v8 + 192);
            if ( *(_BYTE *)(v44 + 65) != 1 )
              NtfsUpdateFileNameFlags(a1, v44, 0);
          }
        }
        else
        {
          LOBYTE(v28) = 2;
          if ( !v58 )
            LOBYTE(v28) = 3;
          NtfsFindNameViaFlags(a1, v9, v30, v28, (__int64)&P, 0LL);
          NtfsUpdateFileNameFlags(a1, 0LL, 1);
        }
        if ( v58 )
        {
          NtfsRemoveLinkViaFlags(a1, 0LL, (__int64)&v71);
          if ( v69 )
          {
            v45 = (unsigned __int16)v71 + *(unsigned __int16 *)(v25 + 624);
            v88 = v71 + *(_WORD *)(v25 + 624);
            v14 = v45;
            if ( v25 != *(_QWORD *)(a4 + 32) )
            {
              v14 = v45 + 2;
              LOWORD(v45) = v45 + 2;
              v88 = v14;
            }
            if ( (unsigned int)v14 > 0xFFFE )
            {
              v10 = -1073741562;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_33;
              v26 = 997033LL;
              goto LABEL_32;
            }
            LOWORD(v73) = v45;
            WORD1(v73) = v45;
            v74 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v45, 0x4646744Eu);
            memmove(v74, *(const void **)(v25 + 632), *(unsigned __int16 *)(v25 + 624));
            v46 = (char *)v74;
            *((_WORD *)v74 + ((unsigned __int64)*(unsigned __int16 *)(v25 + 624) >> 1)) = 92;
            memmove(&v46[v88 - (unsigned __int64)(unsigned __int16)v71], Src, (unsigned __int16)v71);
          }
        }
        if ( v15 )
        {
          v47 = (char *)P;
          *(_OWORD *)((char *)P + 8) = *(_OWORD *)(v9 + 128);
          *(_OWORD *)(v47 + 24) = *(_OWORD *)(v9 + 144);
          *(_OWORD *)(v47 + 40) = *(_OWORD *)(v9 + 160);
          *((_QWORD *)v47 + 7) = *(_QWORD *)(v9 + 176);
          memset(v84, 0, 0x58uLL);
          v59 = 1;
          LOBYTE(v57) = 1;
          LOWORD(v55) = 0;
          NtfsCreateAttributeWithValue(
            a1,
            v9,
            48LL,
            0LL,
            P,
            2 * *((unsigned __int8 *)P + 64) + 66,
            v55,
            *(_QWORD *)(v25 + 168) + 8LL,
            v57,
            v84);
          NtfsAddIndexEntry(a1, v25, (int)P, v9 + 8, 0LL, 0LL);
        }
        if ( v83 )
        {
          v48 = *(_DWORD *)(a6 + 4);
          v49 = (v48 & 1) != 0 && ((v48 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v25 + 168) + 16LL) & 0x400) == 0);
          TxfSetShortNameInfo(
            a1,
            v25,
            (unsigned int)&v75,
            (unsigned __int64)v64 & -(__int64)(v15 != 0),
            (unsigned __int64)&v71 & -(__int64)(Src != 0LL),
            v85,
            v49,
            v9);
        }
        if ( v69 && v15 )
        {
          LOWORD(v65) = v62;
          WORD1(v65) = v62;
          v66 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v62, 0x4646744Eu);
          memmove(v66, *(const void **)(v25 + 632), *(unsigned __int16 *)(v25 + 624));
          v50 = v66;
          *(_WORD *)&v66[2 * ((unsigned __int64)*(unsigned __int16 *)(v25 + 624) >> 1)] = 92;
          memmove(&v50[(unsigned __int16)v62 - (unsigned __int64)LOWORD(v64[0])], v64[1], LOWORD(v64[0]));
        }
        NtfsPostUsnChangeWithOverrideOption(a1, v9, -2147418112, 0, 0LL, 0LL, (__int64)P);
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(v9 + 4) &= ~0x4000u;
        *(_DWORD *)(a1 + 12) |= 0x2000000u;
        FsRtlCheckOplockEx((POPLOCK)(v25 + 88), a3, 0x10u, 0LL, 0LL, 0LL);
        v52 = 0LL;
        if ( v15 )
        {
          if ( v8 )
            *(_BYTE *)(*(_QWORD *)(v8 + 192) + 65LL) = 1;
          if ( v63 )
          {
            LOBYTE(v51) = 2;
            NtfsRenameLcb(a1, v63, (unsigned int)v64, v51, 0);
LABEL_142:
            v52 = 0LL;
          }
        }
        else
        {
          if ( v8 )
            *(_BYTE *)(*(_QWORD *)(v8 + 192) + 65LL) = 0;
          if ( v63 )
          {
            NtfsRenameLcb(a1, v63, (unsigned int)&v75, 0, 0);
            v52 = 0LL;
            if ( v63 )
            {
              if ( v8 )
              {
                NtfsCombineLcbs(a1, v8, v63, 0LL);
                NtfsFullDeleteLcb(0LL, *(_QWORD *)(v63 + 24), &v63);
                goto LABEL_142;
              }
            }
          }
        }
        *(_DWORD *)(v9 + 4) &= ~0x20u;
        if ( v69 )
        {
          if ( v15 )
          {
            v53 = v58;
            if ( v58 )
              NtfsReportDirNotify(
                a1,
                v25,
                a4,
                (unsigned int)&v73,
                (unsigned __int16)v73 - (unsigned __int16)v71,
                0LL,
                ((*(_DWORD *)(v9 + 176) & 0x10000000) != 0) + 1,
                4,
                *(_QWORD *)(v25 + 168),
                v9);
            NtfsReportDirNotify(
              a1,
              v25,
              a4,
              (unsigned int)&v65,
              (unsigned __int16)v65 - LOWORD(v64[0]),
              0LL,
              ((*(_DWORD *)(v9 + 176) & 0x10000000) != 0) + 1,
              5,
              *(_QWORD *)(v25 + 168),
              v9);
            goto LABEL_148;
          }
          if ( !(_BYTE)v70 )
            NtfsReportDirNotify(
              a1,
              v25,
              a4,
              (unsigned int)&v73,
              (unsigned __int16)v73 - (unsigned __int16)v71,
              0LL,
              ((*(_DWORD *)(v9 + 176) & 0x10000000) != 0) + 1,
              2,
              *(_QWORD *)(v25 + 168),
              v9);
        }
        v53 = v58;
LABEL_148:
        NtfsUpdateFcbTimestamps(*(_QWORD *)(v25 + 168), 2684354576LL, v52);
        NtfsUpdateFileTimestampsForChange(v9, a6, ~(*(_DWORD *)(v9 + 176) >> 6) & 0x400000);
        if ( v15 )
          goto LABEL_156;
        if ( v53 )
        {
          *((_QWORD *)a3 + 7) = 2LL;
          goto LABEL_156;
        }
LABEL_155:
        *((_QWORD *)a3 + 7) = 1LL;
        goto LABEL_156;
      }
      v85 = 1;
      LOBYTE(v28) = 1;
      NtfsFindNameViaFlags(a1, v9, v30, v28, 0LL, (__int64)&v75);
    }
    v28 = 0;
    v39 = v58;
    goto LABEL_82;
  }
  if ( NtfsStatusDebugFlags )
  {
    v13 = 996419LL;
    goto LABEL_178;
  }
  return 3221225485LL;
}
