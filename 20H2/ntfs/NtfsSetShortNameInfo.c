/*
 * XREFs of NtfsSetShortNameInfo @ 0x1C00D0468
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C01245F0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPostRequest @ 0x1C002238C (NtfsPostRequest.c)
 *     memmove @ 0x1C00337C0 (memmove.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004FC40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFileNameFlags @ 0x1C00D1780 (NtfsUpdateFileNameFlags.c)
 *     NtfsFindNameViaFlags @ 0x1C00D1C48 (NtfsFindNameViaFlags.c)
 *     NtfsLookupLcbByFlags @ 0x1C00D40B0 (NtfsLookupLcbByFlags.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D40F0 (NtfsUpdateNormalizedName.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D96E4 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D97C0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCFD0 (NtfsLookupInFileRecord.c)
 *     NtfsRenameLcb @ 0x1C00FDA64 (NtfsRenameLcb.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00FE08C (NtfsRemoveLinkViaFlags.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0101680 (NtfsUpdateFcbTimestamps.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C0101878 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsLookupEntry @ 0x1C0101C24 (NtfsLookupEntry.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01029E0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsCleanupAttributeContext @ 0x1C011FCCC (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C012FE00 (NtfsReportDirNotify.c)
 *     NtfsAddIndexEntry @ 0x1C0135764 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0135D00 (NtfsCreateAttributeWithValue.c)
 *     NtfsFullDeleteLcb @ 0x1C0136CF0 (NtfsFullDeleteLcb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0144D10 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfCheckNamePair @ 0x1C0154D98 (TxfCheckNamePair.c)
 *     NtfsIsFatNameValid @ 0x1C0158B24 (NtfsIsFatNameValid.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196264 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01A0450 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE004 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsProcessTreeForRename @ 0x1C020F3DC (NtfsProcessTreeForRename.c)
 *     NtfsCombineLcbs @ 0x1C02546F0 (NtfsCombineLcbs.c)
 *     TxfSetShortNameInfo @ 0x1C025D690 (TxfSetShortNameInfo.c)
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
  __int64 v28; // r8
  __int64 v29; // r9
  unsigned int v30; // eax
  int v31; // r9d
  char v32; // al
  __int64 v33; // rcx
  int v34; // r9d
  int v35; // eax
  __int64 v36; // rax
  char v37; // al
  __int64 v38; // rax
  unsigned int v39; // ebx
  char v40; // cl
  int v41; // eax
  void **v42; // r8
  char v43; // al
  __int64 v44; // rdx
  __int64 v45; // rax
  unsigned int v46; // eax
  char *v47; // rax
  char *v48; // rax
  int v49; // eax
  char v50; // dl
  char *v51; // rax
  int v52; // r9d
  __int64 v53; // r8
  char v54; // bl
  int CompletionRoutine; // [rsp+20h] [rbp-1A8h]
  int v56; // [rsp+30h] [rbp-198h]
  size_t v57; // [rsp+38h] [rbp-190h]
  int v58; // [rsp+40h] [rbp-188h]
  char v59; // [rsp+70h] [rbp-158h]
  char v60; // [rsp+71h] [rbp-157h]
  PVOID P; // [rsp+78h] [rbp-150h] BYREF
  unsigned int v62; // [rsp+80h] [rbp-148h]
  int v63; // [rsp+84h] [rbp-144h]
  __int64 v64; // [rsp+88h] [rbp-140h] BYREF
  void *v65[2]; // [rsp+90h] [rbp-138h] BYREF
  __int64 v66; // [rsp+A0h] [rbp-128h] BYREF
  char *v67; // [rsp+A8h] [rbp-120h]
  char v68; // [rsp+B0h] [rbp-118h]
  __int16 v69; // [rsp+B4h] [rbp-114h] BYREF
  int v70; // [rsp+B8h] [rbp-110h]
  int v71; // [rsp+BCh] [rbp-10Ch]
  __int64 v72; // [rsp+C0h] [rbp-108h] BYREF
  void *Src; // [rsp+C8h] [rbp-100h]
  __int64 v74; // [rsp+D0h] [rbp-F8h] BYREF
  PVOID v75; // [rsp+D8h] [rbp-F0h]
  __int64 v76; // [rsp+E0h] [rbp-E8h] BYREF
  PVOID PoolWithTag; // [rsp+E8h] [rbp-E0h]
  __int64 v78; // [rsp+F0h] [rbp-D8h]
  PVOID v79; // [rsp+F8h] [rbp-D0h] BYREF
  CLFS_LSN plsn; // [rsp+100h] [rbp-C8h] BYREF
  PVOID Bcb; // [rsp+108h] [rbp-C0h] BYREF
  __int64 v82; // [rsp+110h] [rbp-B8h]
  __int64 v83; // [rsp+118h] [rbp-B0h] BYREF
  __int64 v84; // [rsp+120h] [rbp-A8h]
  _QWORD v85[19]; // [rsp+130h] [rbp-98h] BYREF
  char v86; // [rsp+1D0h] [rbp+8h]
  unsigned __int16 v89; // [rsp+1F0h] [rbp+28h]

  v8 = *(_QWORD *)(a6 + 72);
  v82 = v8;
  v9 = *(_QWORD *)(a5 + 168);
  v64 = 0LL;
  v66 = 0LL;
  *(_OWORD *)v65 = 0LL;
  v10 = 0;
  v63 = 0;
  v72 = 0LL;
  v74 = 0LL;
  v11 = memset(v85, 0, 0x58uLL);
  v60 = 0;
  v59 = 0;
  LOBYTE(v11) = 0;
  v71 = (int)v11;
  P = 0LL;
  v79 = 0LL;
  v69 = 0;
  v83 = 0LL;
  Bcb = 0LL;
  v86 = 0;
  v68 = 0;
  v76 = 0LL;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  v84 = *(_QWORD *)(a1 + 392);
  Src = 0LL;
  v75 = 0LL;
  v12 = 0LL;
  v67 = 0LL;
  PoolWithTag = 0LL;
  if ( (*(_DWORD *)(a6 + 4) & 2) == 0 || !v8 || (*(_DWORD *)(v9 + 4) & 0x100) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v13 = 996380LL;
      goto LABEL_177;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(a2 + 80) & 0x20000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v13 = 996389LL;
LABEL_177:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v13);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  v14 = *(_QWORD *)(a1 + 104);
  v15 = **(_WORD **)(v14 + 24);
  LOWORD(v65[0]) = v15;
  WORD1(v65[0]) = v15;
  v65[1] = (void *)(*(_QWORD *)(v14 + 24) + 4LL);
  if ( !v15 || (v15 & 1) == 0 && (unsigned __int8)NtfsIsFatNameValid(a4, v65) )
  {
    v16 = *(_DWORD *)(a4 + 780);
    v17 = *(_QWORD *)(a4 + 784);
    if ( LOWORD(v65[0]) >> 1 )
    {
      v18 = 0LL;
      v19 = LOWORD(v65[0]) >> 1;
      do
      {
        v20 = *(unsigned __int16 *)((char *)v65[1] + v18);
        if ( (unsigned int)v20 < v16 )
        {
          v14 = *(unsigned __int16 *)(v17 + 2 * v20);
          *(_WORD *)((char *)v65[1] + v18) = v14;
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
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 996431LL);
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
      v62 = v10;
      if ( v10 )
      {
LABEL_156:
        if ( v60 )
          NtfsCleanupAttributeContext(v14, v85);
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v79 )
          ExFreePoolWithTag(v79, 0);
        if ( Src )
          ExFreePoolWithTag(Src, 0);
        if ( v75 )
          ExFreePoolWithTag(v75, 0);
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
        v62 = v10;
LABEL_155:
        v12 = v67;
        goto LABEL_156;
      }
      v26 = 996540LL;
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
    v29 = 0LL;
    if ( v15 )
    {
      v14 = *(unsigned __int16 *)(v25 + 624) + (unsigned int)LOWORD(v65[0]);
      v63 = v14;
      v30 = v14;
      if ( v25 != *(_QWORD *)(a4 + 32) )
      {
        v30 = v14 + 2;
        v63 = v14 + 2;
      }
      if ( v30 > 0xFFFE )
      {
        v10 = -1073741562;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_33;
        v26 = 996584LL;
        goto LABEL_32;
      }
      NtfsCheckIndexForAddOrDelete(
        a1,
        (_DWORD)a3,
        *(_QWORD *)(v25 + 168),
        (*(_DWORD *)(v9 + 176) & 0x10000000) != 0 ? 4 : 2,
        a6);
      v29 = 0LL;
    }
    v70 = *(_DWORD *)(a4 + 2444);
    LOBYTE(v14) = *(_BYTE *)(*(_QWORD *)(v8 + 192) + 65LL);
    LOBYTE(v28) = v14 & 3;
    if ( (v14 & 3) != 0 )
    {
      if ( (_BYTE)v28 == 3 )
      {
        v35 = (unsigned __int8)v71;
        if ( !v15 )
          v35 = 1;
        v71 = v35;
      }
      else
      {
        v59 = 1;
      }
      if ( (v14 & 1) == 0 )
      {
        LOBYTE(v27) = 1;
        v8 = NtfsLookupLcbByFlags(v9, v27, v28, 0LL);
      }
      v78 = v8;
      if ( (_BYTE)v28 == 2 )
      {
        v36 = v82;
      }
      else
      {
        LOBYTE(v27) = 2;
        v36 = NtfsLookupLcbByFlags(v9, v27, v28, v29);
      }
      v34 = 0;
      v64 = v36;
    }
    else
    {
      if ( !v15 )
      {
        v10 = 0;
        v62 = 0;
        goto LABEL_154;
      }
      if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, v9, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v85) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 996647, v31, v9 + 8, v9, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x7F000F3527LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 996647LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v9 + 8, v9, 996647LL);
      }
      do
      {
        if ( (*(_BYTE *)(*(unsigned __int16 *)(v85[0] + 20LL) + v85[0] + 65LL) & 3) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225525LL, 996676LL);
          NtfsRaiseStatusInternal(a1, -1073741771, 0, 0, 996676LL);
        }
        if ( v85[5] )
        {
          LODWORD(v57) = 0;
          v32 = NtfsLookupExternalAttribute(a1, v9, 48, 0LL, 0LL, 0, 0LL, v57, (__int64)v85);
        }
        else
        {
          v32 = NtfsLookupInFileRecord(a1, v9, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v85);
        }
      }
      while ( v32 );
      v8 = v82;
      v78 = v82;
      NtfsCleanupAttributeContext(v33, v85);
      v34 = 0;
      v60 = 0;
    }
    if ( v15 )
    {
      v37 = NtfsLookupEntry(a1, v25, (__int64)&P, (__int64)&v69, 0LL, (__int64)&v83, (__int64)&Bcb, 0LL);
      v34 = 0;
      if ( v37 )
      {
        v14 = *(unsigned int *)(*(_QWORD *)(a5 + 168) + 8LL);
        if ( *(_DWORD *)v83 != (_DWORD)v14 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225525LL, 996785LL);
          NtfsRaiseStatusInternal(a1, -1073741771, 0, 0, 996785LL);
        }
        goto LABEL_155;
      }
      *((_BYTE *)P + 65) = 2;
    }
    if ( v8 )
    {
      v38 = *(_QWORD *)(v8 + 192);
      v86 = *(_BYTE *)(v38 + 65);
      v39 = (unsigned __int16)(2 * *(unsigned __int8 *)(v38 + 64));
      WORD1(v76) = v39;
      LOWORD(v76) = v39;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v39, 0x4646744Eu);
      memmove(PoolWithTag, (const void *)(*(_QWORD *)(v78 + 192) + 66LL), v39);
      v8 = v78;
    }
    else
    {
      v40 = 1;
      v59 = 1;
      if ( v15 && !v84 && !*(_QWORD *)(v25 + 512) && (*(_DWORD *)(v9 + 4) & 0x20) == 0 )
      {
LABEL_81:
        if ( (*(_DWORD *)(a4 + 4) & 0x80000) != 0 )
        {
          if ( !v15 )
            goto LABEL_91;
          if ( v40 )
          {
            if ( (*(_DWORD *)(a1 + 12) & 0x10000000) == 0 )
            {
              LOBYTE(v34) = 2;
              NtfsFindNameViaFlags(a1, v9, v28, v34, (__int64)&v79, 0LL);
              v34 = 0;
              if ( v79 )
              {
                NtfsPostUsnChangeWithOverrideOption(a1, v9, -2147418112, 0, 0LL, 0LL, (__int64)v79);
                v34 = 0;
                if ( *(_QWORD *)(a1 + 232) )
                {
                  NtfsCheckpointCurrentTransaction(a1);
                  *(_DWORD *)(a1 + 12) |= 0x10000000u;
                  v34 = 0;
                }
              }
            }
          }
        }
        if ( v15 )
        {
          v41 = v64;
          if ( v64 )
          {
            v42 = v65;
LABEL_93:
            LOBYTE(v34) = 2;
            NtfsRenameLcb(a1, v41, (_DWORD)v42, v34, 1);
            v34 = 0;
            goto LABEL_94;
          }
          goto LABEL_94;
        }
LABEL_91:
        v41 = v64;
        if ( v64 )
        {
          v42 = (void **)&v76;
          goto LABEL_93;
        }
LABEL_94:
        if ( v15 )
        {
          v43 = TxfCheckNamePair(a1, v25, (unsigned int)&v76, (unsigned int)v65, 1);
          v34 = 0;
          if ( !v43 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225525LL, 996947LL);
            NtfsRaiseStatusInternal(a1, -1073741771, 0, v9, 996947LL);
          }
        }
        if ( !*(_QWORD *)(a1 + 392) && (*(_DWORD *)(a1 + 428) & 0x80008) == 0 )
        {
          if ( (*(_DWORD *)(v9 + 4) & 0x100000) != 0 )
          {
            TxfUpdateTxfDataAttributeMembers(a1, v9, v28, 0, CompletionRoutine, 1, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
            v34 = 0;
          }
          v44 = *(_QWORD *)(v25 + 168);
          if ( (*(_DWORD *)(v44 + 4) & 0x200000) != 0 )
          {
            TxfUpdateTxfDataAttributeMembers(a1, v44, v28, 0, CompletionRoutine, 2, 0, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
            v34 = 0;
          }
        }
        if ( v15 )
        {
          if ( v8 )
          {
            v45 = *(_QWORD *)(v8 + 192);
            if ( *(_BYTE *)(v45 + 65) != 1 )
              NtfsUpdateFileNameFlags(a1, v45, 0);
          }
        }
        else
        {
          LOBYTE(v34) = 2;
          if ( !v59 )
            LOBYTE(v34) = 3;
          NtfsFindNameViaFlags(a1, v9, v28, v34, (__int64)&P, 0LL);
          NtfsUpdateFileNameFlags(a1, 0LL, 1);
        }
        if ( v59 )
        {
          NtfsRemoveLinkViaFlags(a1, 0LL, (__int64)&v72);
          if ( v70 )
          {
            v46 = (unsigned __int16)v72 + *(unsigned __int16 *)(v25 + 624);
            v89 = v72 + *(_WORD *)(v25 + 624);
            v14 = v46;
            if ( v25 != *(_QWORD *)(a4 + 32) )
            {
              v14 = v46 + 2;
              LOWORD(v46) = v46 + 2;
              v89 = v14;
            }
            if ( (unsigned int)v14 > 0xFFFE )
            {
              v10 = -1073741562;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_33;
              v26 = 997045LL;
              goto LABEL_32;
            }
            LOWORD(v74) = v46;
            WORD1(v74) = v46;
            v75 = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v46, 0x4646744Eu);
            memmove(v75, *(const void **)(v25 + 632), *(unsigned __int16 *)(v25 + 624));
            v47 = (char *)v75;
            *((_WORD *)v75 + ((unsigned __int64)*(unsigned __int16 *)(v25 + 624) >> 1)) = 92;
            memmove(&v47[v89 - (unsigned __int64)(unsigned __int16)v72], Src, (unsigned __int16)v72);
          }
        }
        if ( v15 )
        {
          v48 = (char *)P;
          *(_OWORD *)((char *)P + 8) = *(_OWORD *)(v9 + 128);
          *(_OWORD *)(v48 + 24) = *(_OWORD *)(v9 + 144);
          *(_OWORD *)(v48 + 40) = *(_OWORD *)(v9 + 160);
          *((_QWORD *)v48 + 7) = *(_QWORD *)(v9 + 176);
          memset(v85, 0, 0x58uLL);
          v60 = 1;
          LOBYTE(v58) = 1;
          LOWORD(v56) = 0;
          NtfsCreateAttributeWithValue(
            a1,
            v9,
            48LL,
            0LL,
            P,
            2 * *((unsigned __int8 *)P + 64) + 66,
            v56,
            *(_QWORD *)(v25 + 168) + 8LL,
            v58,
            v85);
          NtfsAddIndexEntry(a1, v25, (int)P, v9 + 8, 0LL, 0LL);
        }
        if ( v84 )
        {
          v49 = *(_DWORD *)(a6 + 4);
          v50 = (v49 & 1) != 0 && ((v49 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v25 + 168) + 16LL) & 0x400) == 0);
          TxfSetShortNameInfo(
            a1,
            v25,
            (unsigned int)&v76,
            (unsigned __int64)v65 & -(__int64)(v15 != 0),
            (unsigned __int64)&v72 & -(__int64)(Src != 0LL),
            v86,
            v50,
            v9);
        }
        if ( v70 && v15 )
        {
          LOWORD(v66) = v63;
          WORD1(v66) = v63;
          v67 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v63, 0x4646744Eu);
          memmove(v67, *(const void **)(v25 + 632), *(unsigned __int16 *)(v25 + 624));
          v51 = v67;
          *(_WORD *)&v67[2 * ((unsigned __int64)*(unsigned __int16 *)(v25 + 624) >> 1)] = 92;
          memmove(&v51[(unsigned __int16)v63 - (unsigned __int64)LOWORD(v65[0])], v65[1], LOWORD(v65[0]));
        }
        NtfsPostUsnChangeWithOverrideOption(a1, v9, -2147418112, 0, 0LL, 0LL, (__int64)P);
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(v9 + 4) &= ~0x4000u;
        *(_DWORD *)(a1 + 12) |= 0x2000000u;
        FsRtlCheckOplockEx((POPLOCK)(v25 + 88), a3, 0x10u, 0LL, 0LL, 0LL);
        v53 = 0LL;
        if ( v15 )
        {
          if ( v8 )
            *(_BYTE *)(*(_QWORD *)(v8 + 192) + 65LL) = 1;
          if ( v64 )
          {
            LOBYTE(v52) = 2;
            NtfsRenameLcb(a1, v64, (unsigned int)v65, v52, 0);
LABEL_141:
            v53 = 0LL;
          }
        }
        else
        {
          if ( v8 )
            *(_BYTE *)(*(_QWORD *)(v8 + 192) + 65LL) = 0;
          if ( v64 )
          {
            NtfsRenameLcb(a1, v64, (unsigned int)&v76, 0, 0);
            v53 = 0LL;
            if ( v64 )
            {
              if ( v8 )
              {
                NtfsCombineLcbs(a1, v8, v64, 0LL);
                NtfsFullDeleteLcb(0LL, *(_QWORD *)(v64 + 24), &v64);
                goto LABEL_141;
              }
            }
          }
        }
        *(_DWORD *)(v9 + 4) &= ~0x20u;
        if ( v70 )
        {
          if ( v15 )
          {
            v54 = v59;
            if ( v59 )
              NtfsReportDirNotify(
                a1,
                v25,
                a4,
                (unsigned int)&v74,
                (unsigned __int16)v74 - (unsigned __int16)v72,
                0LL,
                ((*(_DWORD *)(v9 + 176) & 0x10000000) != 0) + 1,
                4,
                *(_QWORD *)(v25 + 168),
                v9);
            NtfsReportDirNotify(
              a1,
              v25,
              a4,
              (unsigned int)&v66,
              (unsigned __int16)v66 - LOWORD(v65[0]),
              0LL,
              ((*(_DWORD *)(v9 + 176) & 0x10000000) != 0) + 1,
              5,
              *(_QWORD *)(v25 + 168),
              v9);
            goto LABEL_147;
          }
          if ( !(_BYTE)v71 )
            NtfsReportDirNotify(
              a1,
              v25,
              a4,
              (unsigned int)&v74,
              (unsigned __int16)v74 - (unsigned __int16)v72,
              0LL,
              ((*(_DWORD *)(v9 + 176) & 0x10000000) != 0) + 1,
              2,
              *(_QWORD *)(v25 + 168),
              v9);
        }
        v54 = v59;
LABEL_147:
        NtfsUpdateFcbTimestamps(*(_QWORD *)(v25 + 168), 2684354576LL, v53);
        NtfsUpdateFileTimestampsForChange(v9, a6, ~(*(_DWORD *)(v9 + 176) >> 6) & 0x400000);
        if ( v15 )
          goto LABEL_155;
        if ( v54 )
        {
          *((_QWORD *)a3 + 7) = 2LL;
          goto LABEL_155;
        }
LABEL_154:
        *((_QWORD *)a3 + 7) = 1LL;
        goto LABEL_155;
      }
      v86 = 1;
      LOBYTE(v34) = 1;
      NtfsFindNameViaFlags(a1, v9, v28, v34, 0LL, (__int64)&v76);
    }
    v34 = 0;
    v40 = v59;
    goto LABEL_81;
  }
  if ( NtfsStatusDebugFlags )
  {
    v13 = 996416LL;
    goto LABEL_177;
  }
  return 3221225485LL;
}
