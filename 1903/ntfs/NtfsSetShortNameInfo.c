/*
 * XREFs of NtfsSetShortNameInfo @ 0x1C01E95E4
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00E3C60 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPostRequest @ 0x1C000A8AC (NtfsPostRequest.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004C000 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRenameLcb @ 0x1C00CA268 (NtfsRenameLcb.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00CD13C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C00D00E4 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00D0DB8 (NtfsRemoveLinkViaFlags.c)
 *     NtfsLookupLcbByFlags @ 0x1C00D1A44 (NtfsLookupLcbByFlags.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C00D6308 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C00D8EA8 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFullDeleteLcb @ 0x1C00F1020 (NtfsFullDeleteLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupEntry @ 0x1C0100210 (NtfsLookupEntry.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0108A70 (NtfsCreateAttributeWithValue.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C01091B8 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsAddIndexEntry @ 0x1C010BA64 (NtfsAddIndexEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReportDirNotify @ 0x1C012BB90 (NtfsReportDirNotify.c)
 *     NtfsUpdateNormalizedName @ 0x1C0136220 (NtfsUpdateNormalizedName.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     TxfCheckNamePair @ 0x1C0143AF8 (TxfCheckNamePair.c)
 *     NtfsIsFatNameValid @ 0x1C0144E6C (NtfsIsFatNameValid.c)
 *     NtfsFindNameViaFlags @ 0x1C01CA478 (NtfsFindNameViaFlags.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01CD4DC (NtfsUpdateFileNameFlags.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D50F8 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsProcessTreeForRename @ 0x1C01E87B4 (NtfsProcessTreeForRename.c)
 *     NtfsCombineLcbs @ 0x1C022A088 (NtfsCombineLcbs.c)
 *     TxfSetShortNameInfo @ 0x1C0232450 (TxfSetShortNameInfo.c)
 */

__int64 __fastcall NtfsSetShortNameInfo(_QWORD *Context, __int64 a2, _IRP *a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v8; // r13
  __int64 v9; // rsi
  void *v10; // rax
  char Buffer; // r9
  __int64 v12; // rdx
  void *v13; // r15
  __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // rcx
  USHORT v17; // r12
  bool IsFatNameValid; // al
  unsigned int v19; // r10d
  __int64 v20; // r11
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v24; // rax
  unsigned int v25; // r13d
  CLFS_LSN *v26; // rcx
  CLFS_LSN v27; // rax
  __int64 v28; // r15
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // r9
  char v32; // al
  __int64 v33; // rcx
  _QWORD *v34; // r13
  char v35; // dl
  int v36; // eax
  char v37; // al
  __int64 v38; // rcx
  unsigned __int16 v39; // ax
  unsigned int v40; // ebx
  char v41; // bl
  __int64 v42; // rax
  __int64 *v43; // r8
  char v44; // al
  __int64 v45; // rdx
  __int64 v46; // rax
  char v47; // r9
  unsigned __int16 v48; // cx
  __int64 v49; // rbx
  char *v50; // r9
  char *v51; // rbx
  unsigned __int16 v52; // dx
  __int64 v53; // rbx
  char *v54; // rax
  _QWORD *v55; // rbx
  char v56; // bl
  int CompletionRoutine; // [rsp+20h] [rbp-198h]
  size_t Size; // [rsp+38h] [rbp-180h]
  char v59; // [rsp+70h] [rbp-148h]
  char v60; // [rsp+71h] [rbp-147h]
  __int64 v61; // [rsp+78h] [rbp-140h] BYREF
  char *v62; // [rsp+80h] [rbp-138h]
  PVOID P; // [rsp+88h] [rbp-130h] BYREF
  UNICODE_STRING v64; // [rsp+90h] [rbp-128h] BYREF
  int v65; // [rsp+A0h] [rbp-118h]
  _QWORD *v66; // [rsp+A8h] [rbp-110h] BYREF
  __int64 v67; // [rsp+B0h] [rbp-108h] BYREF
  void *Src; // [rsp+B8h] [rbp-100h]
  __int64 v69; // [rsp+C0h] [rbp-F8h]
  int v70; // [rsp+C8h] [rbp-F0h]
  __int64 v71; // [rsp+D0h] [rbp-E8h] BYREF
  PVOID v72; // [rsp+D8h] [rbp-E0h]
  __int64 v73; // [rsp+E0h] [rbp-D8h] BYREF
  PVOID PoolWithTag; // [rsp+E8h] [rbp-D0h]
  PVOID v75; // [rsp+F0h] [rbp-C8h] BYREF
  CLFS_LSN plsn; // [rsp+F8h] [rbp-C0h] BYREF
  PVOID Bcb; // [rsp+100h] [rbp-B8h] BYREF
  _QWORD *v78; // [rsp+108h] [rbp-B0h]
  __int64 v79; // [rsp+110h] [rbp-A8h]
  _DWORD *v80; // [rsp+118h] [rbp-A0h] BYREF
  __int64 v81[19]; // [rsp+120h] [rbp-98h] BYREF
  __int16 v82; // [rsp+1C0h] [rbp+8h] BYREF
  PIRP Irp; // [rsp+1D0h] [rbp+18h]
  __int64 v84; // [rsp+1D8h] [rbp+20h]

  v84 = a4;
  Irp = a3;
  v69 = *(_QWORD *)(a6 + 72);
  v8 = a5;
  v9 = *(_QWORD *)(a5 + 168);
  v66 = 0LL;
  v71 = 0LL;
  *(_QWORD *)&v64.Length = 0LL;
  v64.Buffer = 0LL;
  v67 = 0LL;
  v61 = 0LL;
  v10 = memset(v81, 0, 0x58uLL);
  v12 = 0LL;
  v60 = 0;
  v59 = 0;
  LOBYTE(v10) = 0;
  v65 = (int)v10;
  P = 0LL;
  v75 = 0LL;
  v82 = 0;
  Bcb = 0LL;
  v73 = 0LL;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  v79 = Context[49];
  Src = 0LL;
  v13 = 0LL;
  v62 = 0LL;
  v72 = 0LL;
  PoolWithTag = 0LL;
  if ( (*(_DWORD *)(a6 + 4) & 2) == 0 || (v14 = v69) == 0 || (*(_DWORD *)(v9 + 4) & 0x100) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v15 = 996105LL;
      goto LABEL_182;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(a2 + 80) & 0x20000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v15 = 996114LL;
LABEL_182:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v15);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  v16 = Context[13];
  v17 = **(_WORD **)(v16 + 24);
  v64.Length = v17;
  v64.MaximumLength = v17;
  v64.Buffer = (PWCH)(*(_QWORD *)(v16 + 24) + 4LL);
  if ( v17 )
  {
    if ( (v17 & 1) != 0 || (IsFatNameValid = NtfsIsFatNameValid(v84, &v64), v12 = 0LL, !IsFatNameValid) )
    {
      if ( NtfsStatusDebugFlags )
      {
        v15 = 996141LL;
        goto LABEL_182;
      }
      return 3221225485LL;
    }
  }
  v19 = *(_DWORD *)(v84 + 772);
  v20 = *(_QWORD *)(v84 + 776);
  if ( v64.Length >> 1 )
  {
    v21 = v64.Length >> 1;
    do
    {
      Buffer = (char)v64.Buffer;
      v22 = (unsigned __int16)v64.Buffer[v12];
      if ( (unsigned int)v22 < v19 )
      {
        v16 = *(unsigned __int16 *)(v20 + 2 * v22);
        v64.Buffer[v12] = v16;
      }
      ++v12;
      --v21;
    }
    while ( v21 );
  }
  if ( (*(_DWORD *)(v14 + 4) & 1) == 0 )
  {
    if ( (*(_BYTE *)(*(_QWORD *)(v14 + 192) + 65LL) & 3) == 0
      || (v16 = *(unsigned int *)(*(_QWORD *)(v14 + 48) + 4LL), (v16 & 0x20) == 0) )
    {
      if ( (Context[1] & 1) == 0 )
        return NtfsPostRequest(Context, (__int64)Irp, 0, 0);
      v24 = *(_QWORD *)(v9 + 288);
      if ( v24 && *(_DWORD *)(v24 + 248) )
      {
        NtfsPostUsnChangeWithOverrideOption((__int64)Context, v9, 0x80000000, 0, 0LL, 0LL, 0LL);
        NtfsCheckpointCurrentTransaction((__int64)Context);
      }
      if ( (*(_DWORD *)(v9 + 176) & 0x10000000) != 0 )
      {
        v25 = NtfsProcessTreeForRename(Context, Irp, v8, Buffer, &plsn);
        v70 = v25;
        if ( v25 )
        {
LABEL_160:
          if ( v60 )
            NtfsCleanupAttributeContext(v16, v81);
          if ( P )
            ExFreePoolWithTag(P, 0);
          if ( v75 )
            ExFreePoolWithTag(v75, 0);
          if ( Src )
            ExFreePoolWithTag(Src, 0);
          if ( v13 )
            ExFreePoolWithTag(v13, 0);
          if ( v72 )
            ExFreePoolWithTag(v72, 0);
          if ( PoolWithTag )
            ExFreePoolWithTag(PoolWithTag, 0);
          if ( Bcb )
            CcUnpinData(Bcb);
          return v25;
        }
        if ( !ClfsLsnNull(&plsn) )
        {
          v26 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(Context[17], 0LL, 5, 0, 1);
          v26[2].offset.idxRecord |= 0x8000u;
          v26[5] = plsn;
          v27 = *(CLFS_LSN *)(v9 + 312);
          v26[4] = v27;
          _InterlockedAdd((volatile signed __int32 *)(v27.ullOffset + 64), 1u);
          _InterlockedAdd((volatile signed __int32 *)(v26[4].ullOffset + 48), 1u);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 996247LL);
          ExRaiseStatus(-1073741608);
        }
        v8 = a5;
      }
      v28 = *(_QWORD *)(v14 + 24);
      if ( *(int *)(*(_QWORD *)(v28 + 168) + 176LL) < 0 )
      {
        v25 = -1073741790;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 996265LL);
        v70 = -1073741790;
        goto LABEL_159;
      }
      NtfsAcquireExclusiveScbEx((__int64)Context, *(_QWORD *)(v14 + 24), 0);
      v16 = 0LL;
      if ( !*(_WORD *)(v28 + 624) )
      {
        NtfsBuildNormalizedNameWithTxfIsolation(
          (__int64)Context,
          *(_QWORD *)(v28 + 168),
          v28,
          0,
          0LL,
          0LL,
          (_OWORD *)(v28 + 624));
        v16 = 0LL;
      }
      if ( (*(_DWORD *)(v9 + 176) & 0x10000000) != 0 && !*(_WORD *)(v8 + 624) )
        NtfsUpdateNormalizedName((__int64)Context, v28, v8, 0LL, 0);
      LODWORD(v69) = *(_DWORD *)(v84 + 2372);
      LOBYTE(v16) = *(_BYTE *)(*(_QWORD *)(v14 + 192) + 65LL);
      LOBYTE(v29) = v16 & 3;
      if ( (v16 & 3) != 0 )
      {
        if ( (_BYTE)v29 == 3 )
        {
          v36 = (unsigned __int8)v65;
          if ( !v17 )
            v36 = 1;
          v65 = v36;
        }
        else
        {
          v59 = 1;
        }
        if ( (v16 & 1) != 0 )
        {
          v34 = (_QWORD *)v14;
          v78 = (_QWORD *)v14;
        }
        else
        {
          v34 = NtfsLookupLcbByFlags(v9, 1);
          v78 = v34;
        }
        if ( (_BYTE)v29 == 2 )
          v66 = (_QWORD *)v14;
        else
          v66 = NtfsLookupLcbByFlags(v9, 2);
        v35 = 0;
      }
      else
      {
        if ( !v17 )
        {
          v25 = 0;
          v70 = 0;
          *((_QWORD *)Irp + 7) = 1LL;
LABEL_159:
          v13 = v62;
          goto LABEL_160;
        }
        if ( !NtfsLookupInFileRecord((__int64)Context, v9, (_DWORD *)(v9 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v81) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)Context, 2u, 996337, v31, (int *)(v9 + 8), v9, 0);
          NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x7F000F33F1LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 996337LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741566, v9 + 8, v9, 996337LL);
        }
        do
        {
          if ( (*(_BYTE *)(*(unsigned __int16 *)(v81[0] + 20) + v81[0] + 65) & 3) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225525LL, 996366LL);
            NtfsRaiseStatusInternal((__int64)Context, -1073741771, 0, 0, 996366LL);
          }
          if ( v81[5] )
          {
            LODWORD(Size) = 0;
            v32 = NtfsLookupExternalAttribute((__int64)Context, v9, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v81);
          }
          else
          {
            v32 = NtfsLookupInFileRecord((__int64)Context, v9, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v81);
          }
        }
        while ( v32 );
        v34 = (_QWORD *)v14;
        v78 = (_QWORD *)v14;
        NtfsCleanupAttributeContext(v33, v81);
        v35 = 0;
        v60 = 0;
      }
      if ( v17 )
      {
        LOBYTE(v29) = 1;
        v37 = NtfsLookupEntry((int)Context, v28, v29, &v64.Length, &P, &v82, 0LL, (__int64)&v80, (__int64)&Bcb, 0LL);
        v35 = 0;
        if ( v37 )
        {
          v16 = *(unsigned int *)(*(_QWORD *)(a5 + 168) + 8LL);
          if ( *v80 != (_DWORD)v16 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225525LL, 996475LL);
            NtfsRaiseStatusInternal((__int64)Context, -1073741771, 0, 0, 996475LL);
          }
LABEL_158:
          v25 = 0;
          goto LABEL_159;
        }
        *((_BYTE *)P + 65) = 2;
      }
      if ( v34 )
      {
        v38 = v34[24];
        LOBYTE(a5) = *(_BYTE *)(v38 + 65);
        v39 = 2 * *(unsigned __int8 *)(v38 + 64);
        v40 = v39;
        WORD1(v73) = v39;
        LOWORD(v73) = v39;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v39, 0x4646744Eu);
        memmove(PoolWithTag, (const void *)(v34[24] + 66LL), v40);
        v41 = v59;
      }
      else
      {
        v41 = 1;
        v59 = 1;
        if ( v17 && !v79 && !*(_QWORD *)(v28 + 512) && (*(_DWORD *)(v9 + 4) & 0x20) == 0 )
        {
LABEL_85:
          if ( (*(_DWORD *)(v84 + 4) & 0x80000) != 0 )
          {
            if ( !v17 )
              goto LABEL_95;
            if ( v41 )
            {
              if ( (Context[1] & 0x10000000) == 0 )
              {
                NtfsFindNameViaFlags((__int64)Context, v9, v29, 2, &v75, 0LL);
                v35 = 0;
                if ( v75 )
                {
                  NtfsPostUsnChangeWithOverrideOption((__int64)Context, v9, 0x80010000, 0, 0LL, 0LL, v75);
                  v35 = 0;
                  if ( Context[29] )
                  {
                    NtfsCheckpointCurrentTransaction((__int64)Context);
                    *((_DWORD *)Context + 2) |= 0x10000000u;
                    v35 = 0;
                  }
                }
              }
            }
          }
          if ( v17 )
          {
            v42 = (__int64)v66;
            if ( v66 )
            {
              v43 = (__int64 *)&v64;
LABEL_97:
              NtfsRenameLcb((__int64)Context, v42, (const void **)v43, 2u, 1);
              v35 = 0;
              goto LABEL_98;
            }
            goto LABEL_98;
          }
LABEL_95:
          v42 = (__int64)v66;
          if ( v66 )
          {
            v43 = &v73;
            goto LABEL_97;
          }
LABEL_98:
          if ( v17 )
          {
            v44 = TxfCheckNamePair((__int64)Context, v28, (__int64)&v73, (__int64)&v64, 1);
            v35 = 0;
            if ( !v44 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225525LL, 996637LL);
              NtfsRaiseStatusInternal((__int64)Context, -1073741771, 0, v9, 996637LL);
            }
          }
          if ( !Context[49] && (*((_DWORD *)Context + 107) & 0x80008) == 0 )
          {
            if ( (*(_DWORD *)(v9 + 4) & 0x100000) != 0 )
              TxfUpdateTxfDataAttributeMembers(
                (__int64)Context,
                v9,
                v29,
                v30,
                CompletionRoutine,
                1,
                0,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL);
            v45 = *(_QWORD *)(v28 + 168);
            if ( (*(_DWORD *)(v45 + 4) & 0x200000) != 0 )
              TxfUpdateTxfDataAttributeMembers(
                (__int64)Context,
                v45,
                v29,
                v30,
                CompletionRoutine,
                2,
                0,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL);
            v35 = 0;
          }
          if ( v17 )
          {
            if ( v34 )
            {
              v46 = v34[24];
              if ( *(_BYTE *)(v46 + 65) != 1 )
              {
                NtfsUpdateFileNameFlags((__int64)Context, v9, v28, 1, v46, 0);
                v35 = 0;
              }
            }
          }
          else
          {
            v47 = 2;
            if ( !v41 )
              v47 = 3;
            NtfsFindNameViaFlags((__int64)Context, v9, v29, v47, &P, 0LL);
            NtfsUpdateFileNameFlags((__int64)Context, v9, v28, 0, 0LL, 1);
            v35 = 0;
          }
          if ( v41 )
          {
            NtfsRemoveLinkViaFlags((__int64)Context, v9, v28, 2, 0LL, (__int64)&v67);
            v35 = 0;
            if ( (_DWORD)v69 )
            {
              v48 = *(_WORD *)(v28 + 624) + v67;
              LOWORD(v61) = v48;
              if ( v28 != *(_QWORD *)(v84 + 32) )
              {
                v48 += 2;
                LOWORD(v61) = v48;
              }
              WORD1(v61) = v61;
              v49 = v48;
              v62 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v48, 0x4646744Eu);
              memmove(v62, *(const void **)(v28 + 632), *(unsigned __int16 *)(v28 + 624));
              v50 = v62;
              *(_WORD *)&v62[2 * ((unsigned __int64)*(unsigned __int16 *)(v28 + 624) >> 1)] = 92;
              memmove(&v50[v49 - (unsigned __int16)v67], Src, (unsigned __int16)v67);
              v35 = 0;
            }
          }
          if ( v17 )
          {
            v51 = (char *)P;
            *(_OWORD *)((char *)P + 8) = *(_OWORD *)(v9 + 128);
            *(_OWORD *)(v51 + 24) = *(_OWORD *)(v9 + 144);
            *(_OWORD *)(v51 + 40) = *(_OWORD *)(v9 + 160);
            *((_QWORD *)v51 + 7) = *(_QWORD *)(v9 + 176);
            memset(v81, 0, 0x58uLL);
            v60 = 1;
            NtfsCreateAttributeWithValue(
              (__int64)Context,
              v9,
              48,
              0LL,
              v51,
              2 * (unsigned __int8)v51[64] + 66,
              0,
              *(_QWORD *)(v28 + 168) + 8LL,
              1,
              (PVOID *)v81);
            NtfsAddIndexEntry(
              (__int64)Context,
              v28,
              (__int64)v51,
              2 * (unsigned __int8)v51[64] + 66,
              (_QWORD *)(v9 + 8),
              0LL,
              0LL);
            v35 = 0;
          }
          if ( v79 )
          {
            if ( (*(_DWORD *)(a6 + 4) & 1) != 0 && (*(_DWORD *)(*(_QWORD *)(v28 + 168) + 16LL) & 0x400) == 0 )
              v35 = 1;
            TxfSetShortNameInfo(
              (_DWORD)Context,
              v28,
              (unsigned int)&v73,
              (unsigned __int64)&v64 & -(__int64)(v17 != 0),
              (unsigned __int64)&v67 & -(__int64)(Src != 0LL),
              a5,
              v35,
              v9);
          }
          if ( (_DWORD)v69 && v17 )
          {
            v52 = *(_WORD *)(v28 + 624) + v64.Length;
            LOWORD(v71) = v52;
            if ( v28 != *(_QWORD *)(v84 + 32) )
            {
              v52 += 2;
              LOWORD(v71) = v52;
            }
            WORD1(v71) = v71;
            v53 = v52;
            v72 = ExAllocatePoolWithTag((POOL_TYPE)17, v52, 0x4646744Eu);
            memmove(v72, *(const void **)(v28 + 632), *(unsigned __int16 *)(v28 + 624));
            v54 = (char *)v72;
            *((_WORD *)v72 + ((unsigned __int64)*(unsigned __int16 *)(v28 + 624) >> 1)) = 92;
            memmove(&v54[v53 - v64.Length], v64.Buffer, v64.Length);
          }
          NtfsPostUsnChangeWithOverrideOption((__int64)Context, v9, 0x80010000, 0, 0LL, 0LL, P);
          NtfsCheckpointCurrentTransaction((__int64)Context);
          *(_DWORD *)(v9 + 4) &= ~0x4000u;
          *((_DWORD *)Context + 2) |= 0x2000000u;
          FsRtlCheckOplockEx((POPLOCK)(v28 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
          if ( v17 )
          {
            if ( v34 )
              *(_BYTE *)(v34[24] + 65LL) = 1;
            if ( v66 )
              NtfsRenameLcb((__int64)Context, (__int64)v66, (const void **)&v64, 2u, 0);
          }
          else
          {
            if ( v34 )
              *(_BYTE *)(v34[24] + 65LL) = 0;
            v55 = v66;
            if ( v66 )
            {
              NtfsRenameLcb((__int64)Context, (__int64)v66, (const void **)&v73, 0, 0);
              if ( v34 )
              {
                NtfsCombineLcbs(Context, v34, v55, 0LL);
                NtfsFullDeleteLcb(0LL, v55[3], (PVOID *)&v66);
              }
            }
          }
          *(_DWORD *)(v9 + 4) &= ~0x20u;
          if ( (_DWORD)v69 )
          {
            if ( v17 )
            {
              v56 = v59;
              if ( v59 )
                NtfsReportDirNotify(
                  (__int64)Context,
                  v28,
                  v84,
                  (unsigned __int16 *)&v61,
                  (unsigned __int16)v61 - (unsigned __int16)v67,
                  0LL,
                  ((*(_DWORD *)(v9 + 176) & 0x10000000) != 0) + 1,
                  4,
                  *(_QWORD *)(v28 + 168),
                  v9);
              NtfsReportDirNotify(
                (__int64)Context,
                v28,
                v84,
                (unsigned __int16 *)&v71,
                (unsigned __int16)v71 - v64.Length,
                0LL,
                ((*(_DWORD *)(v9 + 176) & 0x10000000) != 0) + 1,
                5,
                *(_QWORD *)(v28 + 168),
                v9);
              goto LABEL_150;
            }
            if ( !(_BYTE)v65 )
              NtfsReportDirNotify(
                (__int64)Context,
                v28,
                v84,
                (unsigned __int16 *)&v61,
                (unsigned __int16)v61 - (unsigned __int16)v67,
                0LL,
                ((*(_DWORD *)(v9 + 176) & 0x10000000) != 0) + 1,
                2,
                *(_QWORD *)(v28 + 168),
                v9);
          }
          v56 = v59;
LABEL_150:
          NtfsUpdateFcbTimestamps(*(_QWORD *)(v28 + 168), -1610612720);
          NtfsUpdateFileTimestampsForChange(v9, a6);
          if ( !v17 )
          {
            if ( v56 )
              *((_QWORD *)Irp + 7) = 2LL;
            else
              *((_QWORD *)Irp + 7) = 1LL;
          }
          goto LABEL_158;
        }
        LOBYTE(a5) = 1;
        NtfsFindNameViaFlags((__int64)Context, v9, v29, 1, 0LL, (unsigned __int16 *)&v73);
      }
      v35 = 0;
      goto LABEL_85;
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 996156LL);
  return 3221225506LL;
}
