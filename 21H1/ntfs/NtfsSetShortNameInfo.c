/*
 * XREFs of NtfsSetShortNameInfo @ 0x1C00CFF18
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C010DC70 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsPostRequest @ 0x1C00084BC (NtfsPostRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D10EC (NtfsUpdateFileNameFlags.c)
 *     NtfsFindNameViaFlags @ 0x1C00D15B4 (NtfsFindNameViaFlags.c)
 *     NtfsLookupLcbByFlags @ 0x1C00D3A00 (NtfsLookupLcbByFlags.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D4560 (NtfsUpdateNormalizedName.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D9B54 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9C30 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C01192F0 (NtfsReportDirNotify.c)
 *     NtfsAddIndexEntry @ 0x1C011ED3C (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C011F2D0 (NtfsCreateAttributeWithValue.c)
 *     NtfsFullDeleteLcb @ 0x1C01202C0 (NtfsFullDeleteLcb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsRenameLcb @ 0x1C0131CE4 (NtfsRenameLcb.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01430D0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0146224 (NtfsUpdateFcbTimestamps.c)
 *     NtfsLookupEntry @ 0x1C01467C8 (NtfsLookupEntry.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C01471E4 (NtfsRemoveLinkViaFlags.c)
 *     TxfCheckNamePair @ 0x1C0155A44 (TxfCheckNamePair.c)
 *     NtfsIsFatNameValid @ 0x1C0159ABC (NtfsIsFatNameValid.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0183D7C (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C019EC50 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsProcessTreeForRename @ 0x1C020FCDC (NtfsProcessTreeForRename.c)
 *     NtfsCombineLcbs @ 0x1C0254D80 (NtfsCombineLcbs.c)
 *     TxfSetShortNameInfo @ 0x1C025DD20 (TxfSetShortNameInfo.c)
 */

__int64 __fastcall NtfsSetShortNameInfo(__int64 a1, __int64 a2, _IRP *a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // r13
  __int64 v9; // rsi
  void *v10; // rax
  __int64 v11; // rdx
  PVOID v12; // r15
  __int64 v13; // rbx
  __int64 v14; // rcx
  __int16 v15; // r12
  unsigned int v16; // r10d
  __int64 v17; // r11
  __int64 v18; // rax
  __int64 v19; // r15
  __int64 v20; // rdx
  int v21; // r8d
  int v22; // r9d
  unsigned int v23; // r13d
  __int64 v24; // r13
  char v25; // dl
  __int64 v26; // rax
  unsigned int v27; // ebx
  char v28; // bl
  int v29; // eax
  __int64 v30; // rdx
  unsigned __int16 v31; // cx
  __int64 v32; // rbx
  char *v33; // r9
  int v34; // r9d
  __int64 v35; // r8
  __int64 v36; // rbx
  char v37; // bl
  CLFS_LSN *v38; // rcx
  CLFS_LSN v39; // rax
  int v40; // r9d
  char v41; // al
  __int64 v42; // rcx
  int v43; // eax
  char v44; // al
  void **v45; // r8
  char v46; // al
  __int64 v47; // rax
  char *v48; // rbx
  int v49; // eax
  unsigned __int16 v50; // cx
  __int64 v51; // rbx
  char *v52; // rax
  __int64 v54; // r8
  char IsFatNameValid; // al
  __int64 v56; // r9
  __int64 v57; // rax
  int CompletionRoutine; // [rsp+20h] [rbp-1A8h]
  int v59; // [rsp+30h] [rbp-198h]
  size_t v60; // [rsp+38h] [rbp-190h]
  int v61; // [rsp+40h] [rbp-188h]
  char v62; // [rsp+70h] [rbp-158h]
  char v63; // [rsp+71h] [rbp-157h]
  __int64 v64; // [rsp+78h] [rbp-150h] BYREF
  PVOID v65; // [rsp+80h] [rbp-148h]
  PVOID P; // [rsp+88h] [rbp-140h] BYREF
  void *v67[2]; // [rsp+90h] [rbp-138h] BYREF
  char v68; // [rsp+A0h] [rbp-128h]
  __int16 v69; // [rsp+A4h] [rbp-124h] BYREF
  int v70; // [rsp+A8h] [rbp-120h]
  __int64 v71; // [rsp+B0h] [rbp-118h] BYREF
  __int64 v72; // [rsp+B8h] [rbp-110h] BYREF
  void *Src; // [rsp+C0h] [rbp-108h]
  __int64 v74; // [rsp+C8h] [rbp-100h]
  int v75; // [rsp+D0h] [rbp-F8h]
  __int64 v76; // [rsp+D8h] [rbp-F0h] BYREF
  PVOID v77; // [rsp+E0h] [rbp-E8h]
  __int64 v78; // [rsp+E8h] [rbp-E0h] BYREF
  PVOID PoolWithTag; // [rsp+F0h] [rbp-D8h]
  PVOID v80; // [rsp+F8h] [rbp-D0h] BYREF
  CLFS_LSN plsn; // [rsp+100h] [rbp-C8h] BYREF
  PVOID Bcb; // [rsp+108h] [rbp-C0h] BYREF
  __int64 v83; // [rsp+110h] [rbp-B8h]
  __int64 v84; // [rsp+118h] [rbp-B0h] BYREF
  __int64 v85; // [rsp+120h] [rbp-A8h]
  _QWORD v86[19]; // [rsp+130h] [rbp-98h] BYREF
  char v87; // [rsp+1D0h] [rbp+8h]

  v74 = *(_QWORD *)(a6 + 72);
  v8 = a5;
  v9 = *(_QWORD *)(a5 + 168);
  v71 = 0LL;
  v76 = 0LL;
  *(_OWORD *)v67 = 0LL;
  v72 = 0LL;
  v64 = 0LL;
  v10 = memset(v86, 0, 0x58uLL);
  v11 = 0LL;
  v63 = 0;
  v62 = 0;
  LOBYTE(v10) = 0;
  v70 = (int)v10;
  P = 0LL;
  v80 = 0LL;
  v69 = 0;
  v84 = 0LL;
  Bcb = 0LL;
  v87 = 0;
  v68 = 0;
  v78 = 0LL;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  v85 = *(_QWORD *)(a1 + 392);
  Src = 0LL;
  v12 = 0LL;
  v65 = 0LL;
  v77 = 0LL;
  PoolWithTag = 0LL;
  if ( (*(_DWORD *)(a6 + 4) & 2) == 0 || (v13 = v74) == 0 || (*(_DWORD *)(v9 + 4) & 0x100) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v54 = 996523LL;
      goto LABEL_182;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(a2 + 80) & 0x20000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v54 = 996532LL;
LABEL_182:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v54);
    }
    return 3221225485LL;
  }
  v14 = *(_QWORD *)(a1 + 104);
  v15 = **(_WORD **)(v14 + 24);
  LOWORD(v67[0]) = v15;
  WORD1(v67[0]) = v15;
  v67[1] = (void *)(*(_QWORD *)(v14 + 24) + 4LL);
  if ( v15 )
  {
    if ( (v15 & 1) != 0 || (IsFatNameValid = NtfsIsFatNameValid(a4, v67), v11 = 0LL, !IsFatNameValid) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v54 = 996559LL;
        goto LABEL_182;
      }
      return 3221225485LL;
    }
  }
  v16 = *(_DWORD *)(a4 + 780);
  v17 = *(_QWORD *)(a4 + 784);
  if ( LOWORD(v67[0]) >> 1 )
  {
    v56 = LOWORD(v67[0]) >> 1;
    do
    {
      v57 = *(unsigned __int16 *)((char *)v67[1] + v11);
      if ( (unsigned int)v57 < v16 )
      {
        v14 = *(unsigned __int16 *)(v17 + 2 * v57);
        *(_WORD *)((char *)v67[1] + v11) = v14;
      }
      v11 += 2LL;
      --v56;
    }
    while ( v56 );
  }
  if ( (*(_DWORD *)(v13 + 4) & 1) == 0 )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(v13 + 192) + 65LL) & 3) == 0
      || (v14 = *(unsigned int *)(*(_QWORD *)(v13 + 48) + 4LL), (v14 & 0x20) == 0) )
    {
      if ( (*(_DWORD *)(a1 + 8) & 1) == 0 )
        return NtfsPostRequest((_DWORD *)a1, (__int64)a3, 0, 0);
      v18 = *(_QWORD *)(v9 + 288);
      if ( v18 && *(_DWORD *)(v18 + 248) )
      {
        NtfsPostUsnChangeWithOverrideOption(a1, v9, 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
      }
      if ( (*(_DWORD *)(v9 + 176) & 0x10000000) != 0 )
      {
        v23 = NtfsProcessTreeForRename((PVOID)a1, a3, (__int64)&plsn);
        v75 = v23;
        if ( v23 )
          goto LABEL_148;
        if ( !ClfsLsnNull(&plsn) )
        {
          v38 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0, 5, 0, 1);
          v38[2].offset.idxRecord |= 0x8000u;
          v38[5] = plsn;
          v39 = *(CLFS_LSN *)(v9 + 312);
          v38[4] = v39;
          _InterlockedAdd((volatile signed __int32 *)(v39.ullOffset + 64), 1u);
          _InterlockedAdd((volatile signed __int32 *)(v38[4].ullOffset + 48), 1u);
          ExRaiseStatus(-1073741608);
        }
        v8 = a5;
      }
      v19 = *(_QWORD *)(v13 + 24);
      if ( *(int *)(*(_QWORD *)(v19 + 168) + 176LL) < 0 )
      {
        v23 = -1073741790;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 996683LL);
        v75 = -1073741790;
        goto LABEL_22;
      }
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v13 + 24), 0);
      v14 = 0LL;
      if ( !*(_WORD *)(v19 + 624) )
      {
        NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v19 + 168), v19, 0, 0LL, 0LL, v19 + 624);
        v14 = 0LL;
      }
      if ( (*(_DWORD *)(v9 + 176) & 0x10000000) != 0 && !*(_WORD *)(v8 + 624) )
        NtfsUpdateNormalizedName(a1, v19, v8, 0, 0);
      LODWORD(v74) = *(_DWORD *)(a4 + 2444);
      LOBYTE(v14) = *(_BYTE *)(*(_QWORD *)(v13 + 192) + 65LL);
      LOBYTE(v21) = v14 & 3;
      if ( (v14 & 3) != 0 )
      {
        if ( (_BYTE)v21 == 3 )
        {
          v43 = (unsigned __int8)v70;
          if ( !v15 )
            v43 = 1;
          v70 = v43;
        }
        else
        {
          v62 = 1;
        }
        if ( (v14 & 1) != 0 )
        {
          v24 = v13;
          v83 = v13;
        }
        else
        {
          LOBYTE(v20) = 1;
          v24 = NtfsLookupLcbByFlags(v9, v20);
          v83 = v24;
        }
        if ( (_BYTE)v21 == 2 )
        {
          v71 = v13;
        }
        else
        {
          LOBYTE(v20) = 2;
          v71 = NtfsLookupLcbByFlags(v9, v20);
        }
        v25 = 0;
      }
      else
      {
        if ( !v15 )
        {
          v23 = 0;
          v75 = 0;
          *((_QWORD *)a3 + 7) = 1LL;
LABEL_22:
          v12 = v65;
LABEL_148:
          if ( v63 )
            NtfsCleanupAttributeContext(v14, v86);
          if ( P )
            ExFreePoolWithTag(P, 0);
          if ( v80 )
            ExFreePoolWithTag(v80, 0);
          if ( Src )
            ExFreePoolWithTag(Src, 0);
          if ( v12 )
            ExFreePoolWithTag(v12, 0);
          if ( v77 )
            ExFreePoolWithTag(v77, 0);
          if ( PoolWithTag )
            ExFreePoolWithTag(PoolWithTag, 0);
          if ( Bcb )
            CcUnpinData(Bcb);
          return v23;
        }
        if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v9, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v86) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 996755, v40, v9 + 8, v9, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x7F000F3593LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 996755LL);
          NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, v9, 996755LL);
        }
        do
        {
          if ( (*(_BYTE *)(*(unsigned __int16 *)(v86[0] + 20LL) + v86[0] + 65LL) & 3) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225525LL, 996784LL);
            NtfsRaiseStatusInternal(a1, -1073741771, 0, 0, 996784LL);
          }
          if ( v86[5] )
          {
            LODWORD(v60) = 0;
            v41 = NtfsLookupExternalAttribute(a1, v9, 48, 0LL, 0LL, 0, 0LL, v60, (__int64)v86);
          }
          else
          {
            v41 = NtfsLookupInFileRecord(a1, v9, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v86);
          }
        }
        while ( v41 );
        v24 = v13;
        v83 = v13;
        NtfsCleanupAttributeContext(v42, v86);
        v25 = 0;
        v63 = 0;
      }
      if ( v15 )
      {
        v44 = NtfsLookupEntry(a1, v19, (__int64)&P, (__int64)&v69, 0LL, (__int64)&v84, (__int64)&Bcb, 0LL);
        v25 = 0;
        if ( v44 )
        {
          v14 = *(unsigned int *)(*(_QWORD *)(a5 + 168) + 8LL);
          if ( *(_DWORD *)v84 != (_DWORD)v14 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225525LL, 996893LL);
            NtfsRaiseStatusInternal(a1, -1073741771, 0, 0, 996893LL);
          }
          goto LABEL_71;
        }
        *((_BYTE *)P + 65) = 2;
      }
      if ( v24 )
      {
        v26 = *(_QWORD *)(v24 + 192);
        v87 = *(_BYTE *)(v26 + 65);
        v27 = (unsigned __int16)(2 * *(unsigned __int8 *)(v26 + 64));
        WORD1(v78) = v27;
        LOWORD(v78) = v27;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v27, 0x4646744Eu);
        memmove(PoolWithTag, (const void *)(*(_QWORD *)(v24 + 192) + 66LL), v27);
        v28 = v62;
      }
      else
      {
        v28 = 1;
        v62 = 1;
        if ( v15 && !v85 && !*(_QWORD *)(v19 + 512) && (*(_DWORD *)(v9 + 4) & 0x20) == 0 )
        {
LABEL_34:
          if ( (*(_DWORD *)(a4 + 4) & 0x80000) != 0 )
          {
            if ( !v15 )
              goto LABEL_36;
            if ( v28 )
            {
              if ( (*(_DWORD *)(a1 + 8) & 0x10000000) == 0 )
              {
                LOBYTE(v22) = 2;
                NtfsFindNameViaFlags(a1, v9, v21, v22, (__int64)&v80, 0LL);
                v25 = 0;
                if ( v80 )
                {
                  NtfsPostUsnChangeWithOverrideOption(a1, v9, -2147418112, 0, 0LL, 0LL, (__int64)v80);
                  v25 = 0;
                  if ( *(_QWORD *)(a1 + 232) )
                  {
                    NtfsCheckpointCurrentTransaction(a1);
                    *(_DWORD *)(a1 + 8) |= 0x10000000u;
                    v25 = 0;
                  }
                }
              }
            }
          }
          if ( v15 )
          {
            v29 = v71;
            if ( !v71 )
              goto LABEL_37;
            v45 = v67;
            goto LABEL_120;
          }
LABEL_36:
          v29 = v71;
          if ( !v71 )
          {
LABEL_37:
            if ( v15 )
            {
              v46 = TxfCheckNamePair(a1, v19, (unsigned int)&v78, (unsigned int)v67, 1);
              v25 = 0;
              if ( !v46 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225525LL, 997055LL);
                NtfsRaiseStatusInternal(a1, -1073741771, 0, v9, 997055LL);
              }
            }
            if ( !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
            {
              if ( (*(_DWORD *)(v9 + 4) & 0x100000) != 0 )
                TxfUpdateTxfDataAttributeMembers(
                  a1,
                  v9,
                  v21,
                  v22,
                  CompletionRoutine,
                  1,
                  0,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              v30 = *(_QWORD *)(v19 + 168);
              if ( (*(_DWORD *)(v30 + 4) & 0x200000) != 0 )
                TxfUpdateTxfDataAttributeMembers(
                  a1,
                  v30,
                  v21,
                  v22,
                  CompletionRoutine,
                  2,
                  0,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              v25 = 0;
            }
            if ( v15 )
            {
              if ( v24 )
              {
                v47 = *(_QWORD *)(v24 + 192);
                if ( *(_BYTE *)(v47 + 65) != 1 )
                {
                  NtfsUpdateFileNameFlags(a1, v47, 0);
                  v25 = 0;
                }
              }
            }
            else
            {
              LOBYTE(v22) = 2;
              if ( !v28 )
                LOBYTE(v22) = 3;
              NtfsFindNameViaFlags(a1, v9, v21, v22, (__int64)&P, 0LL);
              NtfsUpdateFileNameFlags(a1, 0LL, 1);
              v25 = 0;
            }
            if ( v28 )
            {
              NtfsRemoveLinkViaFlags(a1, 0LL, (__int64)&v72);
              v25 = 0;
              if ( (_DWORD)v74 )
              {
                v31 = *(_WORD *)(v19 + 624) + v72;
                LOWORD(v64) = v31;
                if ( v19 != *(_QWORD *)(a4 + 32) )
                {
                  v31 += 2;
                  LOWORD(v64) = v31;
                }
                WORD1(v64) = v64;
                v32 = v31;
                v65 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v31, 0x4646744Eu);
                memmove(v65, *(const void **)(v19 + 632), *(unsigned __int16 *)(v19 + 624));
                v33 = (char *)v65;
                *((_WORD *)v65 + ((unsigned __int64)*(unsigned __int16 *)(v19 + 624) >> 1)) = 92;
                memmove(&v33[v32 - (unsigned __int16)v72], Src, (unsigned __int16)v72);
                v25 = 0;
              }
            }
            if ( v15 )
            {
              v48 = (char *)P;
              *(_OWORD *)((char *)P + 8) = *(_OWORD *)(v9 + 128);
              *(_OWORD *)(v48 + 24) = *(_OWORD *)(v9 + 144);
              *(_OWORD *)(v48 + 40) = *(_OWORD *)(v9 + 160);
              *((_QWORD *)v48 + 7) = *(_QWORD *)(v9 + 176);
              memset(v86, 0, 0x58uLL);
              v63 = 1;
              LOBYTE(v61) = 1;
              LOWORD(v59) = 0;
              NtfsCreateAttributeWithValue(
                a1,
                v9,
                48LL,
                0LL,
                v48,
                2 * (unsigned __int8)v48[64] + 66,
                v59,
                *(_QWORD *)(v19 + 168) + 8LL,
                v61,
                v86);
              NtfsAddIndexEntry(a1, v19, (int)v48, v9 + 8, 0LL, 0LL);
              v25 = 0;
            }
            if ( v85 )
            {
              v49 = *(_DWORD *)(a6 + 4);
              if ( (v49 & 1) != 0
                && ((v49 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v19 + 168) + 16LL) & 0x400) == 0) )
              {
                v25 = 1;
              }
              TxfSetShortNameInfo(
                a1,
                v19,
                (unsigned int)&v78,
                (unsigned __int64)v67 & -(__int64)(v15 != 0),
                (unsigned __int64)&v72 & -(__int64)(Src != 0LL),
                v87,
                v25,
                v9);
            }
            if ( (_DWORD)v74 && v15 )
            {
              v50 = *(_WORD *)(v19 + 624) + LOWORD(v67[0]);
              LOWORD(v76) = v50;
              if ( v19 != *(_QWORD *)(a4 + 32) )
              {
                v50 += 2;
                LOWORD(v76) = v50;
              }
              WORD1(v76) = v76;
              v51 = v50;
              v77 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v50, 0x4646744Eu);
              memmove(v77, *(const void **)(v19 + 632), *(unsigned __int16 *)(v19 + 624));
              v52 = (char *)v77;
              *((_WORD *)v77 + ((unsigned __int64)*(unsigned __int16 *)(v19 + 624) >> 1)) = 92;
              memmove(&v52[v51 - LOWORD(v67[0])], v67[1], LOWORD(v67[0]));
            }
            NtfsPostUsnChangeWithOverrideOption(a1, v9, -2147418112, 0, 0LL, 0LL, (__int64)P);
            NtfsCheckpointCurrentTransaction(a1);
            *(_DWORD *)(v9 + 4) &= ~0x4000u;
            *(_DWORD *)(a1 + 8) |= 0x2000000u;
            FsRtlCheckOplockEx((POPLOCK)(v19 + 88), a3, 0x10u, 0LL, 0LL, 0LL);
            v35 = 0LL;
            if ( v15 )
            {
              if ( v24 )
                *(_BYTE *)(*(_QWORD *)(v24 + 192) + 65LL) = 1;
              if ( v71 )
              {
                LOBYTE(v34) = 2;
                NtfsRenameLcb(a1, v71, (unsigned int)v67, v34, 0);
                v35 = 0LL;
              }
            }
            else
            {
              if ( v24 )
                *(_BYTE *)(*(_QWORD *)(v24 + 192) + 65LL) = 0;
              v36 = v71;
              if ( v71 )
              {
                NtfsRenameLcb(a1, v71, (unsigned int)&v78, 0, 0);
                v35 = 0LL;
                if ( v24 )
                {
                  NtfsCombineLcbs(a1, v24, v36, 0LL);
                  NtfsFullDeleteLcb(0LL, *(_QWORD *)(v36 + 24), &v71);
                  v35 = 0LL;
                }
              }
            }
            *(_DWORD *)(v9 + 4) &= ~0x20u;
            if ( (_DWORD)v74 )
            {
              if ( v15 )
              {
                v37 = v62;
                if ( v62 )
                  NtfsReportDirNotify(
                    a1,
                    v19,
                    a4,
                    (unsigned int)&v64,
                    (unsigned __int16)v64 - (unsigned __int16)v72,
                    0LL,
                    ((*(_DWORD *)(v9 + 176) & 0x10000000) != 0) + 1,
                    4,
                    *(_QWORD *)(v19 + 168),
                    v9);
                NtfsReportDirNotify(
                  a1,
                  v19,
                  a4,
                  (unsigned int)&v76,
                  (unsigned __int16)v76 - LOWORD(v67[0]),
                  0LL,
                  ((*(_DWORD *)(v9 + 176) & 0x10000000) != 0) + 1,
                  5,
                  *(_QWORD *)(v19 + 168),
                  v9);
                goto LABEL_68;
              }
              if ( !(_BYTE)v70 )
                NtfsReportDirNotify(
                  a1,
                  v19,
                  a4,
                  (unsigned int)&v64,
                  (unsigned __int16)v64 - (unsigned __int16)v72,
                  0LL,
                  ((*(_DWORD *)(v9 + 176) & 0x10000000) != 0) + 1,
                  2,
                  *(_QWORD *)(v19 + 168),
                  v9);
            }
            v37 = v62;
LABEL_68:
            NtfsUpdateFcbTimestamps(*(_QWORD *)(v19 + 168), 2684354576LL, v35);
            NtfsUpdateFileTimestampsForChange(v9, a6, ~(*(_DWORD *)(v9 + 176) >> 6) & 0x400000);
            if ( !v15 )
            {
              if ( v37 )
                *((_QWORD *)a3 + 7) = 2LL;
              else
                *((_QWORD *)a3 + 7) = 1LL;
            }
LABEL_71:
            v23 = 0;
            goto LABEL_22;
          }
          v45 = (void **)&v78;
LABEL_120:
          LOBYTE(v22) = 2;
          NtfsRenameLcb(a1, v29, (_DWORD)v45, v22, 1);
          v25 = 0;
          goto LABEL_37;
        }
        v87 = 1;
        LOBYTE(v22) = 1;
        NtfsFindNameViaFlags(a1, v9, v21, v22, 0LL, (__int64)&v78);
      }
      v25 = 0;
      goto LABEL_34;
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 996574LL);
  return 3221225506LL;
}
