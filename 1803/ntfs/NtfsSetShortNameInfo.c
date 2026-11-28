/*
 * XREFs of NtfsSetShortNameInfo @ 0x1C01B9328
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00BEB00 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPostRequest @ 0x1C001E6BC (NtfsPostRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0047E90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFcb @ 0x1C00A94F0 (NtfsUpdateFcb.c)
 *     NtfsLookupEntry @ 0x1C00A97C4 (NtfsLookupEntry.c)
 *     NtfsRenameLcb @ 0x1C00AA77C (NtfsRenameLcb.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00AABFC (NtfsRemoveLinkViaFlags.c)
 *     NtfsLookupLcbByFlags @ 0x1C00AAF9C (NtfsLookupLcbByFlags.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D9290 (NtfsUpdateNormalizedName.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00DA808 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsAddIndexEntry @ 0x1C00DDFC0 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00DF5F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsReportDirNotify @ 0x1C00E2090 (NtfsReportDirNotify.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsFullDeleteLcb @ 0x1C00FA610 (NtfsFullDeleteLcb.c)
 *     TxfCheckNamePair @ 0x1C0116BF8 (TxfCheckNamePair.c)
 *     NtfsIsFatNameValid @ 0x1C0117714 (NtfsIsFatNameValid.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C014DDC4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0158BB0 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsFindNameViaFlags @ 0x1C019B534 (NtfsFindNameViaFlags.c)
 *     NtfsUpdateFileNameFlags @ 0x1C019E6AC (NtfsUpdateFileNameFlags.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01A7188 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsProcessTreeForRename @ 0x1C01B8238 (NtfsProcessTreeForRename.c)
 *     NtfsCombineLcbs @ 0x1C01F6F08 (NtfsCombineLcbs.c)
 *     TxfSetShortNameInfo @ 0x1C01FEB10 (TxfSetShortNameInfo.c)
 */

__int64 __fastcall NtfsSetShortNameInfo(_QWORD *Context, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // rbx
  __int64 v9; // r13
  __int64 v10; // rsi
  char Buffer; // r9
  __int16 v12; // ax
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // rcx
  USHORT v17; // r12
  bool IsFatNameValid; // al
  unsigned int v19; // r10d
  __int64 v20; // r11
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rcx
  BOOLEAN v25; // al
  CLFS_LSN *v26; // rcx
  CLFS_LSN v27; // rax
  __int64 v28; // r15
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // r9
  char v32; // r8
  __int64 v33; // r9
  char v34; // al
  __int64 v35; // rcx
  _QWORD *v36; // r13
  char v37; // dl
  int v38; // eax
  __int64 v39; // rcx
  unsigned __int16 v40; // ax
  unsigned int v41; // ebx
  char v42; // cl
  __int64 v43; // rax
  const void **v44; // r8
  char v45; // al
  __int64 v46; // rdx
  char v47; // dl
  __int64 v48; // rax
  char v49; // r9
  unsigned __int16 v50; // cx
  char *v51; // rbx
  char *v52; // rbx
  unsigned __int16 v53; // cx
  char *v54; // rbx
  PIRP v55; // rbx
  _QWORD *v56; // rbx
  __int64 v57; // rcx
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-1A8h]
  size_t v59; // [rsp+38h] [rbp-190h]
  char v60; // [rsp+70h] [rbp-158h]
  char v61; // [rsp+71h] [rbp-157h]
  unsigned __int16 v62; // [rsp+72h] [rbp-156h]
  unsigned __int16 v63; // [rsp+72h] [rbp-156h]
  unsigned int v64; // [rsp+78h] [rbp-150h]
  PVOID P; // [rsp+80h] [rbp-148h] BYREF
  _WORD v66[2]; // [rsp+88h] [rbp-140h] BYREF
  int v67; // [rsp+8Ch] [rbp-13Ch]
  int v68; // [rsp+90h] [rbp-138h]
  _QWORD *v69; // [rsp+98h] [rbp-130h] BYREF
  UNICODE_STRING v70; // [rsp+A0h] [rbp-128h] BYREF
  unsigned __int16 v71; // [rsp+B0h] [rbp-118h] BYREF
  void *Src; // [rsp+B8h] [rbp-110h]
  unsigned __int16 v73[4]; // [rsp+C0h] [rbp-108h] BYREF
  PVOID v74; // [rsp+C8h] [rbp-100h]
  const void *v75; // [rsp+D0h] [rbp-F8h] BYREF
  PVOID PoolWithTag; // [rsp+D8h] [rbp-F0h]
  PVOID v77; // [rsp+E0h] [rbp-E8h] BYREF
  unsigned __int16 v78[4]; // [rsp+E8h] [rbp-E0h] BYREF
  PVOID v79; // [rsp+F0h] [rbp-D8h]
  CLFS_LSN plsn; // [rsp+F8h] [rbp-D0h] BYREF
  PVOID Bcb; // [rsp+100h] [rbp-C8h] BYREF
  _QWORD *v82; // [rsp+108h] [rbp-C0h]
  __int64 v83; // [rsp+110h] [rbp-B8h]
  _QWORD v84[2]; // [rsp+118h] [rbp-B0h] BYREF
  char *v85; // [rsp+128h] [rbp-A0h]
  unsigned int *v86[19]; // [rsp+130h] [rbp-98h] BYREF
  char v87; // [rsp+1D0h] [rbp+8h]
  PIRP Irp; // [rsp+1E0h] [rbp+18h]

  Irp = (PIRP)a3;
  v8 = *(_QWORD *)(a6 + 72);
  v9 = a5;
  v10 = *(_QWORD *)(a5 + 168);
  LOBYTE(a3) = 0;
  v69 = 0LL;
  v64 = 0;
  v61 = 0;
  v60 = 0;
  v68 = 0;
  P = 0LL;
  v77 = 0LL;
  v66[0] = 0;
  Bcb = 0LL;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  v83 = Context[45];
  Src = 0LL;
  v74 = 0LL;
  v79 = 0LL;
  PoolWithTag = 0LL;
  Buffer = 2;
  if ( (*(_DWORD *)(a6 + 4) & 2) == 0 || !v8 || (*(_DWORD *)(v10 + 4) & 0x100) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v15 = 995002LL;
      goto LABEL_185;
    }
    return 3221225485LL;
  }
  v12 = *(_WORD *)(a6 + 104);
  if ( (v12 & 0x10) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225569LL, 995011LL);
    return 3221225569LL;
  }
  if ( (v12 & 0x102) == 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v14 = 995016LL;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v14);
    return 3221225506LL;
  }
  if ( (*(_DWORD *)(a2 + 80) & 0x20000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v15 = 995025LL;
LABEL_185:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v15);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  v16 = Context[9];
  v17 = **(_WORD **)(v16 + 24);
  v70.Length = v17;
  v70.MaximumLength = v17;
  v70.Buffer = (PWCH)(*(_QWORD *)(v16 + 24) + 4LL);
  if ( v17 )
  {
    if ( (v17 & 1) != 0 || (IsFatNameValid = NtfsIsFatNameValid(a4, &v70), LOBYTE(a3) = 0, !IsFatNameValid) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v15 = 995052LL;
        goto LABEL_185;
      }
      return 3221225485LL;
    }
  }
  v19 = *(_DWORD *)(a4 + 764);
  v20 = *(_QWORD *)(a4 + 768);
  if ( v70.Length >> 1 )
  {
    v21 = 0LL;
    a3 = v70.Length >> 1;
    do
    {
      Buffer = (char)v70.Buffer;
      v22 = (unsigned __int16)v70.Buffer[v21];
      if ( (unsigned int)v22 < v19 )
        v70.Buffer[v21] = *(_WORD *)(v20 + 2 * v22);
      ++v21;
      --a3;
    }
    while ( a3 );
    v9 = a5;
  }
  if ( (*(_DWORD *)(v8 + 4) & 1) != 0
    || (*(_BYTE *)(*(_QWORD *)(v8 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v8 + 48) + 4LL) & 0x20) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v14 = 995067LL;
    goto LABEL_11;
  }
  if ( (Context[1] & 1) == 0 )
    return NtfsPostRequest(Context, (__int64)Irp, 0, 0);
  v23 = *(_QWORD *)(v10 + 272);
  if ( v23 && *(_DWORD *)(v23 + 248) )
  {
    NtfsPostUsnChangeWithOverrideOption((__int64)Context, v10, 0x80000000, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)Context);
    LOBYTE(a3) = 0;
  }
  if ( (*(_DWORD *)(v10 + 160) & 0x10000000) == 0 )
  {
LABEL_41:
    v28 = *(_QWORD *)(v8 + 24);
    v84[1] = v28;
    v29 = *(_QWORD *)(v28 + 168);
    v24 = *(_DWORD *)(v29 + 160) >> 31;
    if ( *(int *)(v29 + 160) < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 995176LL);
        LOBYTE(a3) = 0;
      }
      v64 = -1073741790;
      goto LABEL_164;
    }
    NtfsAcquireExclusiveScbEx((__int64)Context, v28, 0);
    v24 = 0LL;
    if ( !*(_WORD *)(v28 + 624) )
    {
      NtfsBuildNormalizedNameWithTxfIsolation(
        (__int64)Context,
        *(_QWORD *)(v28 + 168),
        v30,
        0,
        0LL,
        0LL,
        (_OWORD *)(v28 + 624));
      v24 = 0LL;
    }
    if ( (*(_DWORD *)(v10 + 160) & 0x10000000) != 0 && !*(_WORD *)(v9 + 624) )
      NtfsUpdateNormalizedName((__int64)Context, v28, v9, 0LL, 0);
    v67 = *(_DWORD *)(a4 + 2364);
    LOBYTE(v24) = *(_BYTE *)(*(_QWORD *)(v8 + 192) + 65LL);
    v32 = v24 & 3;
    if ( (v24 & 3) != 0 )
    {
      if ( v32 == 3 )
      {
        v38 = (unsigned __int8)v68;
        if ( !v17 )
          v38 = 1;
        v68 = v38;
      }
      else
      {
        v60 = 1;
      }
      if ( (v24 & 1) != 0 )
      {
        v36 = (_QWORD *)v8;
        v82 = (_QWORD *)v8;
      }
      else
      {
        v36 = NtfsLookupLcbByFlags(v10, 1);
        v82 = v36;
      }
      v37 = 2;
      if ( v32 == 2 )
        v69 = (_QWORD *)v8;
      else
        v69 = NtfsLookupLcbByFlags(v10, 2);
      a3 = 0LL;
    }
    else
    {
      LOBYTE(a3) = 0;
      if ( !v17 )
      {
        v64 = 0;
        *((_QWORD *)Irp + 7) = 1LL;
        goto LABEL_164;
      }
      memset(v86, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord((__int64)Context, v10, (_DWORD *)(v10 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v86) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)Context, 2u, 995248, v33, (int *)(v10 + 8), v10, 0);
        NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x7F000F2FB0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 995248LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741566, v10 + 8, v10, 995248LL);
      }
      do
      {
        v85 = (char *)v86[0] + *((unsigned __int16 *)v86[0] + 10);
        if ( (v85[65] & 3) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225525LL, 995277LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741771, 0, 0, 995277LL);
        }
        if ( v86[5] )
        {
          LODWORD(v59) = 0;
          v34 = NtfsLookupExternalAttribute((__int64)Context, v10, 0x30u, 0LL, 0LL, 0, 0LL, v59, (__int64)v86);
        }
        else
        {
          v34 = NtfsLookupInFileRecord((__int64)Context, v10, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (__int64)v86);
        }
      }
      while ( v34 );
      v36 = (_QWORD *)v8;
      v82 = (_QWORD *)v8;
      NtfsCleanupAttributeContext(v35, v86);
      a3 = 0LL;
      v61 = 0;
      v37 = 2;
    }
    if ( v17 )
    {
      LOBYTE(a3) = 1;
      v87 = NtfsLookupEntry((int)Context, v28, a3, &v70.Length, &P, v66, 0LL, (__int64)v84, (__int64)&Bcb, 0LL);
      a3 = 0LL;
      if ( v87 )
      {
        v24 = *(unsigned int *)(*(_QWORD *)(a5 + 168) + 8LL);
        if ( *(_DWORD *)v84[0] != (_DWORD)v24 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225525LL, 995386LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741771, 0, 0, 995386LL);
        }
        goto LABEL_164;
      }
      v37 = 2;
      *((_BYTE *)P + 65) = 2;
    }
    if ( v36 )
    {
      v39 = v36[24];
      LOBYTE(a5) = *(_BYTE *)(v39 + 65);
      v40 = 2 * *(unsigned __int8 *)(v39 + 64);
      v41 = v40;
      WORD1(v75) = v40;
      LOWORD(v75) = v40;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v40, 0x4646744Eu);
      memmove(PoolWithTag, (const void *)(v36[24] + 66LL), v41);
    }
    else
    {
      v42 = 1;
      v60 = 1;
      if ( v17 && !v83 && !*(_QWORD *)(v28 + 512) && (*(_DWORD *)(v10 + 4) & 0x20) == 0 )
      {
LABEL_91:
        if ( (*(_DWORD *)(a4 + 4) & 0x80000) != 0 )
        {
          if ( !v17 )
            goto LABEL_101;
          if ( v42 )
          {
            if ( (Context[1] & 0x10000000) == 0 )
            {
              NtfsFindNameViaFlags((__int64)Context, v10, 0LL, v37, &v77, 0LL);
              a3 = 0LL;
              if ( v77 )
              {
                NtfsPostUsnChangeWithOverrideOption((__int64)Context, v10, 0x80010000, 0, 0LL, 0LL, v77);
                a3 = 0LL;
                if ( Context[25] )
                {
                  NtfsCheckpointCurrentTransaction((__int64)Context);
                  *((_DWORD *)Context + 2) |= 0x10000000u;
                  a3 = 0LL;
                }
              }
            }
          }
        }
        if ( v17 )
        {
          v43 = (__int64)v69;
          if ( !v69 )
            goto LABEL_104;
          v44 = (const void **)&v70;
          goto LABEL_103;
        }
LABEL_101:
        v43 = (__int64)v69;
        if ( !v69 )
          goto LABEL_104;
        v44 = &v75;
LABEL_103:
        NtfsRenameLcb((__int64)Context, v43, v44, 2u, 1);
        a3 = 0LL;
LABEL_104:
        if ( v17 )
        {
          v45 = TxfCheckNamePair((__int64)Context, v28, (__int64)&v75, (__int64)&v70, 1);
          a3 = 0LL;
          if ( !v45 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225525LL, 995548LL);
            NtfsRaiseStatusInternal((__int64)Context, -1073741771, 0, v10, 995548LL);
          }
        }
        if ( !Context[45] && (*((_DWORD *)Context + 99) & 0x80008) == 0 )
        {
          if ( (*(_DWORD *)(v10 + 4) & 0x100000) != 0 )
          {
            TxfUpdateTxfDataAttributeMembers(
              (__int64)Context,
              v10,
              0LL,
              v31,
              (__int64)CompletionRoutine,
              1,
              0,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
            a3 = 0LL;
          }
          v46 = *(_QWORD *)(v28 + 168);
          if ( (*(_DWORD *)(v46 + 4) & 0x200000) != 0 )
            TxfUpdateTxfDataAttributeMembers(
              (__int64)Context,
              v46,
              0LL,
              v31,
              (__int64)CompletionRoutine,
              2,
              0,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
        }
        v47 = 0;
        if ( v17 )
        {
          if ( v36 )
          {
            v48 = v36[24];
            if ( *(_BYTE *)(v48 + 65) != 1 )
            {
              NtfsUpdateFileNameFlags((__int64)Context, v10, v28, 1, v48, 0);
              v47 = 0;
            }
          }
        }
        else
        {
          v49 = 2;
          if ( !v60 )
            v49 = 3;
          NtfsFindNameViaFlags((__int64)Context, v10, a3, v49, &P, 0LL);
          NtfsUpdateFileNameFlags((__int64)Context, v10, v28, 0, 0LL, 1);
          v47 = 0;
        }
        if ( v60 )
        {
          NtfsRemoveLinkViaFlags((__int64)Context, v10, v28, 2, 0LL, (__int64)&v71);
          v47 = 0;
          if ( v67 )
          {
            v50 = v71 + *(_WORD *)(v28 + 624);
            v62 = v50;
            v73[0] = v50;
            if ( v28 != *(_QWORD *)(a4 + 32) )
            {
              v50 += 2;
              v62 = v50;
              v73[0] = v50;
            }
            v73[1] = v73[0];
            v51 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v50, 0x4646744Eu);
            v74 = v51;
            memmove(v51, *(const void **)(v28 + 632), *(unsigned __int16 *)(v28 + 624));
            *(_WORD *)&v51[2 * ((unsigned __int64)*(unsigned __int16 *)(v28 + 624) >> 1)] = 92;
            memmove(&v51[v62 - v71], Src, v71);
            v47 = 0;
          }
        }
        if ( v17 )
        {
          v52 = (char *)P;
          *(_OWORD *)((char *)P + 8) = *(_OWORD *)(v10 + 112);
          *(_OWORD *)(v52 + 24) = *(_OWORD *)(v10 + 128);
          *(_OWORD *)(v52 + 40) = *(_OWORD *)(v10 + 144);
          *((_QWORD *)v52 + 7) = *(_QWORD *)(v10 + 160);
          memset(v86, 0, 0x58uLL);
          v61 = 1;
          NtfsCreateAttributeWithValue(
            (__int64)Context,
            v10,
            0x30u,
            0LL,
            v52,
            2 * (unsigned __int8)v52[64] + 66,
            0,
            *(_QWORD *)(v28 + 168) + 8LL,
            1,
            v86);
          NtfsAddIndexEntry(
            (__int64)Context,
            v28,
            (__int64)v52,
            2 * (unsigned int)(unsigned __int8)v52[64] + 66,
            v10 + 8,
            0LL,
            0LL);
          v47 = 0;
        }
        if ( v83 )
        {
          if ( (*(_DWORD *)(a6 + 4) & 1) != 0 && (*(_DWORD *)(*(_QWORD *)(v28 + 168) + 16LL) & 0x400) == 0 )
            v47 = 1;
          TxfSetShortNameInfo(
            (_DWORD)Context,
            v28,
            (unsigned int)&v75,
            (unsigned __int64)&v70 & -(__int64)(v17 != 0),
            (unsigned __int64)&v71 & -(__int64)(Src != 0LL),
            a5,
            v47,
            v10);
        }
        if ( v67 && v17 )
        {
          v53 = v70.Length + *(_WORD *)(v28 + 624);
          v63 = v53;
          v78[0] = v53;
          if ( v28 != *(_QWORD *)(a4 + 32) )
          {
            v53 += 2;
            v63 = v53;
            v78[0] = v53;
          }
          v78[1] = v78[0];
          v54 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v53, 0x4646744Eu);
          v79 = v54;
          memmove(v54, *(const void **)(v28 + 632), *(unsigned __int16 *)(v28 + 624));
          *(_WORD *)&v54[2 * ((unsigned __int64)*(unsigned __int16 *)(v28 + 624) >> 1)] = 92;
          memmove(&v54[v63 - v70.Length], v70.Buffer, v70.Length);
        }
        NtfsPostUsnChangeWithOverrideOption((__int64)Context, v10, 0x80010000, 0, 0LL, 0LL, P);
        NtfsCheckpointCurrentTransaction((__int64)Context);
        *(_DWORD *)(v10 + 4) &= ~0x4000u;
        *((_DWORD *)Context + 2) |= 0x2000000u;
        v55 = Irp;
        FsRtlCheckOplockEx((POPLOCK)(v28 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
        if ( v17 )
        {
          if ( v36 )
            *(_BYTE *)(v36[24] + 65LL) = 1;
          if ( v69 )
            NtfsRenameLcb((__int64)Context, (__int64)v69, (const void **)&v70, 2u, 0);
        }
        else
        {
          if ( v36 )
            *(_BYTE *)(v36[24] + 65LL) = 0;
          v56 = v69;
          if ( v69 )
          {
            NtfsRenameLcb((__int64)Context, (__int64)v69, &v75, 0, 0);
            if ( v36 )
            {
              NtfsCombineLcbs(v36, v56);
              NtfsFullDeleteLcb(v57, v56[3], (PVOID *)&v69);
            }
          }
          v55 = Irp;
        }
        *(_DWORD *)(v10 + 4) &= ~0x20u;
        if ( v67 )
        {
          if ( v17 )
          {
            if ( v60 )
              NtfsReportDirNotify(
                (__int64)Context,
                v28,
                a4,
                v73,
                v73[0] - v71,
                0LL,
                ((*(_DWORD *)(v10 + 160) & 0x10000000) != 0) + 1,
                4,
                *(_QWORD *)(v28 + 168),
                v10);
            NtfsReportDirNotify(
              (__int64)Context,
              v28,
              a4,
              v78,
              v78[0] - v70.Length,
              0LL,
              ((*(_DWORD *)(v10 + 160) & 0x10000000) != 0) + 1,
              5,
              *(_QWORD *)(v28 + 168),
              v10);
          }
          else if ( !(_BYTE)v68 )
          {
            NtfsReportDirNotify(
              (__int64)Context,
              v28,
              a4,
              v73,
              v73[0] - v71,
              0LL,
              ((*(_DWORD *)(v10 + 160) & 0x10000000) != 0) + 1,
              2,
              *(_QWORD *)(v28 + 168),
              v10);
          }
        }
        NtfsUpdateFcb(*(_QWORD *)(v28 + 168), -1610612720);
        v24 = a6;
        _InterlockedOr((volatile signed __int32 *)(a6 + 4), 0x200000u);
        if ( (*(_DWORD *)(v10 + 160) & 0x10000000) == 0 )
          _InterlockedOr((volatile signed __int32 *)(a6 + 4), 0x400000u);
        LOBYTE(a3) = 0;
        if ( !v17 )
        {
          if ( v60 )
            *((_QWORD *)v55 + 7) = 2LL;
          else
            *((_QWORD *)v55 + 7) = 1LL;
        }
        goto LABEL_164;
      }
      LOBYTE(a5) = 1;
      NtfsFindNameViaFlags((__int64)Context, v10, 0LL, 1, 0LL, (unsigned __int16 *)&v75);
    }
    v37 = 2;
    a3 = 0LL;
    v42 = v60;
    goto LABEL_91;
  }
  v64 = NtfsProcessTreeForRename(Context, Irp, v9, Buffer, &plsn);
  LOBYTE(a3) = 0;
  if ( !v64 )
  {
    v25 = ClfsLsnNull(&plsn);
    LOBYTE(a3) = 0;
    if ( !v25 )
    {
      v26 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(Context[13], 0LL, 5, 0, 1);
      v26[2].offset.idxRecord |= 0x8000u;
      v26[5] = plsn;
      v27 = *(CLFS_LSN *)(v10 + 288);
      v26[4] = v27;
      _InterlockedAdd((volatile signed __int32 *)(v27.ullOffset + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(v26[4].ullOffset + 48), 1u);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 995158LL);
      ExRaiseStatus(-1073741608);
    }
    goto LABEL_41;
  }
LABEL_164:
  if ( v61 != (_BYTE)a3 )
    NtfsCleanupAttributeContext(v24, v86);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v77 )
    ExFreePoolWithTag(v77, 0);
  if ( Src )
    ExFreePoolWithTag(Src, 0);
  if ( v74 )
    ExFreePoolWithTag(v74, 0);
  if ( v79 )
    ExFreePoolWithTag(v79, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  return v64;
}
