/*
 * XREFs of NtfsSetShortNameInfo @ 0x1C01D6058
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00DB750 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsPostRequest @ 0x1C001B298 (NtfsPostRequest.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupLcbByFlags @ 0x1C00B2C34 (NtfsLookupLcbByFlags.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupEntry @ 0x1C00BB510 (NtfsLookupEntry.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsRenameLcb @ 0x1C00EA8EC (NtfsRenameLcb.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00EDD7C (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00EF058 (NtfsRemoveLinkViaFlags.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00F7630 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsFullDeleteLcb @ 0x1C00F7D30 (NtfsFullDeleteLcb.c)
 *     NtfsAddIndexEntry @ 0x1C01186C4 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0119DD0 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C011A564 (NtfsUpdateFcbTimestamps.c)
 *     NtfsReportDirNotify @ 0x1C011CDD0 (NtfsReportDirNotify.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateNormalizedName @ 0x1C011FC2C (NtfsUpdateNormalizedName.c)
 *     TxfCheckNamePair @ 0x1C01278D8 (TxfCheckNamePair.c)
 *     NtfsIsFatNameValid @ 0x1C0128D00 (NtfsIsFatNameValid.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0171320 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsFindNameViaFlags @ 0x1C01B6654 (NtfsFindNameViaFlags.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01B9A80 (NtfsUpdateFileNameFlags.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsProcessTreeForRename @ 0x1C01D4F00 (NtfsProcessTreeForRename.c)
 *     NtfsCombineLcbs @ 0x1C021F120 (NtfsCombineLcbs.c)
 *     TxfSetShortNameInfo @ 0x1C0226FC8 (TxfSetShortNameInfo.c)
 */

__int64 __fastcall NtfsSetShortNameInfo(_QWORD *Context, __int64 a2, _IRP *a3, __int64 a4, __int64 a5, __int64 a6)
{
  _QWORD *v7; // rbx
  __int64 v8; // rsi
  unsigned int v9; // r14d
  void *v10; // r13
  __int16 v11; // ax
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // rcx
  USHORT v16; // r12
  unsigned int v17; // r10d
  __int64 v18; // r11
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rcx
  CLFS_LSN *v24; // rcx
  CLFS_LSN v25; // rax
  __int64 v26; // r13
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  unsigned __int16 *v30; // r11
  unsigned int v31; // eax
  __int64 v32; // r8
  __int64 v33; // r9
  char v34; // al
  __int64 v35; // rcx
  int v36; // eax
  _QWORD *v37; // rax
  char v38; // al
  __int64 v39; // rcx
  unsigned __int16 v40; // ax
  unsigned int v41; // ebx
  char v42; // cl
  __int64 v43; // rax
  const void **v44; // r8
  char v45; // al
  __int64 v46; // rdx
  __int64 v47; // rax
  char v48; // r9
  unsigned int v49; // eax
  unsigned __int16 v50; // dx
  char *v51; // rax
  char *v52; // rax
  char v53; // dl
  char *v54; // rax
  __int64 v55; // rcx
  char v56; // bl
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-198h]
  size_t Size; // [rsp+38h] [rbp-180h]
  char v59; // [rsp+70h] [rbp-148h]
  char v60; // [rsp+71h] [rbp-147h]
  PVOID P; // [rsp+78h] [rbp-140h] BYREF
  unsigned int v62; // [rsp+80h] [rbp-138h]
  int v63; // [rsp+84h] [rbp-134h]
  _QWORD *v64; // [rsp+88h] [rbp-130h] BYREF
  int v65; // [rsp+90h] [rbp-128h]
  int v66; // [rsp+94h] [rbp-124h]
  UNICODE_STRING v67; // [rsp+98h] [rbp-120h] BYREF
  unsigned __int16 v68[4]; // [rsp+A8h] [rbp-110h] BYREF
  char *v69; // [rsp+B0h] [rbp-108h]
  __int64 v70; // [rsp+B8h] [rbp-100h] BYREF
  void *Src; // [rsp+C0h] [rbp-F8h]
  unsigned __int16 v72[4]; // [rsp+C8h] [rbp-F0h] BYREF
  PVOID v73; // [rsp+D0h] [rbp-E8h]
  __int64 v74; // [rsp+D8h] [rbp-E0h] BYREF
  PVOID PoolWithTag; // [rsp+E0h] [rbp-D8h]
  _QWORD *v76; // [rsp+E8h] [rbp-D0h]
  PVOID v77; // [rsp+F0h] [rbp-C8h] BYREF
  CLFS_LSN plsn; // [rsp+F8h] [rbp-C0h] BYREF
  PVOID Bcb; // [rsp+100h] [rbp-B8h] BYREF
  _DWORD *v80; // [rsp+108h] [rbp-B0h] BYREF
  unsigned __int16 *v81; // [rsp+110h] [rbp-A8h]
  __int64 v82[19]; // [rsp+120h] [rbp-98h] BYREF
  unsigned int v83; // [rsp+1C0h] [rbp+8h] BYREF
  PIRP Irp; // [rsp+1D0h] [rbp+18h]
  __int64 v85; // [rsp+1D8h] [rbp+20h]

  v85 = a4;
  Irp = a3;
  v7 = *(_QWORD **)(a6 + 72);
  v80 = v7;
  v8 = *(_QWORD *)(a5 + 168);
  v64 = 0LL;
  v9 = 0;
  v63 = 0;
  v60 = 0;
  v59 = 0;
  v66 = 0;
  P = 0LL;
  v77 = 0LL;
  LOWORD(v83) = 0;
  Bcb = 0LL;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  v81 = (unsigned __int16 *)Context[45];
  Src = 0LL;
  v73 = 0LL;
  v10 = 0LL;
  v69 = 0LL;
  PoolWithTag = 0LL;
  if ( (*(_DWORD *)(a6 + 4) & 2) == 0 || !v7 || (*(_DWORD *)(v8 + 4) & 0x100) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v14 = 995872LL;
      goto LABEL_186;
    }
    return 3221225485LL;
  }
  v11 = *(_WORD *)(a6 + 104);
  if ( (v11 & 0x10) != 0 )
  {
    if ( (v11 & 0x102) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v13 = 995886LL;
LABEL_11:
        v9 = -1073741790;
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v13);
        return v9;
      }
      return (unsigned int)-1073741790;
    }
    if ( (*(_DWORD *)(a2 + 80) & 0x20000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v14 = 995895LL;
LABEL_186:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v14);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    v15 = Context[9];
    v16 = **(_WORD **)(v15 + 24);
    v67.Length = v16;
    v67.MaximumLength = v16;
    v67.Buffer = (PWCH)(*(_QWORD *)(v15 + 24) + 4LL);
    if ( v16 )
    {
      if ( (v16 & 1) != 0 || !NtfsIsFatNameValid(a4, &v67) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v14 = 995922LL;
          goto LABEL_186;
        }
        return 3221225485LL;
      }
      a4 = v85;
    }
    v17 = *(_DWORD *)(a4 + 764);
    v18 = *(_QWORD *)(a4 + 768);
    if ( v67.Length >> 1 )
    {
      v19 = 0LL;
      v20 = v67.Length >> 1;
      do
      {
        LOBYTE(a4) = v67.Buffer;
        v21 = (unsigned __int16)v67.Buffer[v19];
        if ( (unsigned int)v21 < v17 )
          v67.Buffer[v19] = *(_WORD *)(v18 + 2 * v21);
        ++v19;
        --v20;
      }
      while ( v20 );
    }
    if ( (*((_DWORD *)v7 + 1) & 1) != 0
      || (*(_BYTE *)(v7[24] + 65LL) & 3) != 0 && (*(_DWORD *)(v7[6] + 4LL) & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v13 = 995937LL;
        goto LABEL_11;
      }
      return (unsigned int)-1073741790;
    }
    if ( (Context[1] & 1) == 0 )
      return NtfsPostRequest(Context, (__int64)Irp, 0, 0);
    v22 = *(_QWORD *)(v8 + 288);
    if ( v22 && *(_DWORD *)(v22 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption((__int64)Context, v8, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction((__int64)Context);
    }
    if ( (*(_DWORD *)(v8 + 176) & 0x10000000) != 0 )
    {
      v9 = NtfsProcessTreeForRename(Context, Irp, a5, a4, &plsn);
      v62 = v9;
      if ( v9 )
      {
LABEL_164:
        if ( v60 )
          NtfsCleanupAttributeContext(v23, v82);
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v77 )
          ExFreePoolWithTag(v77, 0);
        if ( Src )
          ExFreePoolWithTag(Src, 0);
        if ( v73 )
          ExFreePoolWithTag(v73, 0);
        if ( v10 )
          ExFreePoolWithTag(v10, 0);
        if ( PoolWithTag )
          ExFreePoolWithTag(PoolWithTag, 0);
        if ( Bcb )
          CcUnpinData(Bcb);
        return v9;
      }
      if ( !ClfsLsnNull(&plsn) )
      {
        v24 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(Context[13], 0LL, 5, 0, 1);
        v24[2].offset.idxRecord |= 0x8000u;
        v24[5] = plsn;
        v25 = *(CLFS_LSN *)(v8 + 312);
        v24[4] = v25;
        _InterlockedAdd((volatile signed __int32 *)(v25.ullOffset + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(v24[4].ullOffset + 48), 1u);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 996028LL);
        ExRaiseStatus(-1073741608);
      }
    }
    v26 = v7[3];
    v27 = *(_QWORD *)(v26 + 168);
    v23 = *(_DWORD *)(v27 + 176) >> 31;
    if ( *(int *)(v27 + 176) < 0 )
    {
      v9 = -1073741790;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_44:
        v62 = v9;
LABEL_163:
        v10 = v69;
        goto LABEL_164;
      }
      v28 = 996046LL;
LABEL_43:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v28);
      goto LABEL_44;
    }
    NtfsAcquireExclusiveScbEx(Context, v7[3], 0);
    v23 = 0LL;
    if ( !*(_WORD *)(v26 + 624) )
    {
      NtfsBuildNormalizedNameWithTxfIsolation(
        (__int64)Context,
        *(_QWORD *)(v26 + 168),
        v26,
        0,
        0LL,
        0LL,
        (_OWORD *)(v26 + 624));
      v23 = 0LL;
    }
    if ( (*(_DWORD *)(v8 + 176) & 0x10000000) != 0 && !*(_WORD *)(a5 + 624) )
      NtfsUpdateNormalizedName((__int64)Context, v26, a5, 0LL, 0);
    v30 = 0LL;
    if ( v16 )
    {
      v23 = v67.Length + (unsigned int)*(unsigned __int16 *)(v26 + 624);
      v63 = v23;
      v31 = v23;
      v32 = v85;
      if ( v26 != *(_QWORD *)(v85 + 32) )
      {
        v31 = v23 + 2;
        v23 = (unsigned int)(v23 + 2);
        v63 = v31;
      }
      if ( v31 > 0xFFFE )
      {
        v9 = -1073741562;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_44;
        v28 = 996090LL;
        goto LABEL_43;
      }
    }
    else
    {
      v32 = v85;
    }
    v65 = *(_DWORD *)(v32 + 2364);
    LOBYTE(v23) = *(_BYTE *)(v7[24] + 65LL);
    LOBYTE(v32) = v23 & 3;
    if ( (v23 & 3) != 0 )
    {
      if ( (_BYTE)v32 == 3 )
      {
        v36 = (unsigned __int8)v66;
        if ( !v16 )
          v36 = 1;
        v66 = v36;
      }
      else
      {
        v59 = 1;
      }
      if ( (v23 & 1) == 0 )
        v7 = NtfsLookupLcbByFlags(v8, 1);
      v76 = v7;
      if ( (_BYTE)v32 == 2 )
        v37 = v80;
      else
        v37 = NtfsLookupLcbByFlags(v8, 2);
      v64 = v37;
    }
    else
    {
      if ( !v16 )
      {
        v9 = 0;
        v62 = 0;
        goto LABEL_162;
      }
      memset(v82, 0, 0x58uLL);
      if ( !NtfsLookupInFileRecord((__int64)Context, v8, (_DWORD *)(v8 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v82) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)Context, 2u, 996138, v33, (int *)(v8 + 8), v8, 0);
        NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x7F000F332ALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 996138LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741566, v8 + 8, v8, 996138LL);
      }
      do
      {
        if ( (*(_BYTE *)(*(unsigned __int16 *)(v82[0] + 20) + v82[0] + 65) & 3) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225525LL, 996167LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741771, 0, 0, 996167LL);
        }
        if ( v82[5] )
        {
          LODWORD(Size) = 0;
          v34 = NtfsLookupExternalAttribute((__int64)Context, v8, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v82);
        }
        else
        {
          v34 = NtfsLookupInFileRecord((__int64)Context, v8, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v82);
        }
      }
      while ( v34 );
      v76 = v7;
      NtfsCleanupAttributeContext(v35, v82);
      v30 = 0LL;
      v60 = 0;
    }
    if ( v16 )
    {
      LOBYTE(v32) = 1;
      v38 = NtfsLookupEntry(
              (int)Context,
              v26,
              v32,
              &v67.Length,
              &P,
              &v83,
              (__int64)v30,
              (__int64)&v80,
              (__int64)&Bcb,
              (__int64)v30);
      v30 = 0LL;
      if ( v38 )
      {
        v23 = *(unsigned int *)(*(_QWORD *)(a5 + 168) + 8LL);
        if ( *v80 != (_DWORD)v23 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225525LL, 996276LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741771, 0, 0, 996276LL);
        }
        goto LABEL_163;
      }
      *((_BYTE *)P + 65) = 2;
    }
    if ( v7 )
    {
      v39 = v7[24];
      LOBYTE(a5) = *(_BYTE *)(v39 + 65);
      v40 = 2 * *(unsigned __int8 *)(v39 + 64);
      v41 = v40;
      WORD1(v74) = v40;
      LOWORD(v74) = v40;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v40, 0x4646744Eu);
      memmove(PoolWithTag, (const void *)(v76[24] + 66LL), v41);
      v7 = v76;
    }
    else
    {
      v42 = 1;
      v59 = 1;
      if ( v16 && v81 == v30 && *(unsigned __int16 **)(v26 + 512) == v30 && (*(_DWORD *)(v8 + 4) & 0x20) == 0 )
      {
LABEL_92:
        if ( (*(_DWORD *)(v85 + 4) & 0x80000) != 0 )
        {
          if ( !v16 )
            goto LABEL_102;
          if ( v42 )
          {
            if ( (Context[1] & 0x10000000) == 0 )
            {
              NtfsFindNameViaFlags((__int64)Context, v8, v32, 2, &v77, v30);
              v30 = 0LL;
              if ( v77 )
              {
                NtfsPostUsnChangeWithOverrideOption((__int64)Context, v8, 0x80010000, 0, 0LL, 0LL, v77);
                v30 = 0LL;
                if ( Context[25] )
                {
                  NtfsCheckpointCurrentTransaction((__int64)Context);
                  *((_DWORD *)Context + 2) |= 0x10000000u;
                  v30 = 0LL;
                }
              }
            }
          }
        }
        if ( v16 )
        {
          v43 = (__int64)v64;
          if ( v64 )
          {
            v44 = (const void **)&v67;
LABEL_104:
            NtfsRenameLcb((__int64)Context, v43, v44, 2u, 1);
            v30 = 0LL;
            goto LABEL_105;
          }
          goto LABEL_105;
        }
LABEL_102:
        v43 = (__int64)v64;
        if ( v64 )
        {
          v44 = (const void **)&v74;
          goto LABEL_104;
        }
LABEL_105:
        if ( v16 )
        {
          v45 = TxfCheckNamePair((__int64)Context, v26, (__int64)&v74, (__int64)&v67, 1);
          v30 = 0LL;
          if ( !v45 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225525LL, 996438LL);
            NtfsRaiseStatusInternal((__int64)Context, -1073741771, 0, v8, 996438LL);
          }
        }
        if ( (unsigned __int16 *)Context[45] == v30 && (*((_DWORD *)Context + 99) & 0x80008) == 0 )
        {
          if ( (*(_DWORD *)(v8 + 4) & 0x100000) != 0 )
          {
            TxfUpdateTxfDataAttributeMembers(
              (__int64)Context,
              v8,
              v32,
              v29,
              (__int64)CompletionRoutine,
              1,
              (int)v30,
              (__int64 *)v30,
              (__int64 *)v30,
              (__int64 *)v30,
              v30,
              (CLFS_CONTAINER_ID *)v30,
              v30);
            v30 = 0LL;
          }
          v46 = *(_QWORD *)(v26 + 168);
          if ( (*(_DWORD *)(v46 + 4) & 0x200000) != 0 )
          {
            TxfUpdateTxfDataAttributeMembers(
              (__int64)Context,
              v46,
              v32,
              v29,
              (__int64)CompletionRoutine,
              2,
              (int)v30,
              (__int64 *)v30,
              (__int64 *)v30,
              (__int64 *)v30,
              v30,
              (CLFS_CONTAINER_ID *)v30,
              v30);
            v30 = 0LL;
          }
        }
        if ( v16 )
        {
          if ( v7 )
          {
            v47 = v7[24];
            if ( *(_BYTE *)(v47 + 65) != 1 )
            {
              NtfsUpdateFileNameFlags((__int64)Context, v8, v26, 1, v47, (char)v30);
              v30 = 0LL;
            }
          }
        }
        else
        {
          v48 = 2;
          if ( v59 == (_BYTE)v30 )
            v48 = 3;
          NtfsFindNameViaFlags((__int64)Context, v8, v32, v48, &P, v30);
          NtfsUpdateFileNameFlags((__int64)Context, v8, v26, 0, 0LL, 1);
          v30 = 0LL;
        }
        if ( v59 != (_BYTE)v30 )
        {
          NtfsRemoveLinkViaFlags((__int64)Context, v8, v26, 2, (__int64)v30, (__int64)&v70);
          v30 = 0LL;
          if ( v65 )
          {
            v23 = *(unsigned __int16 *)(v26 + 624) + (unsigned int)(unsigned __int16)v70;
            HIWORD(v83) = (*(unsigned __int16 *)(v26 + 624) + (unsigned int)(unsigned __int16)v70) >> 16;
            v49 = v23;
            v50 = v23;
            LOWORD(v83) = v23;
            if ( v26 != *(_QWORD *)(v85 + 32) )
            {
              v49 = v23 + 2;
              v23 = (unsigned int)(v23 + 2);
              v50 = v49;
              v83 = v49;
            }
            if ( v49 > 0xFFFE )
            {
              v9 = -1073741562;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_44;
              v28 = 996536LL;
              goto LABEL_43;
            }
            v72[0] = v23;
            v72[1] = v23;
            v73 = ExAllocatePoolWithTag((POOL_TYPE)17, v50, 0x4646744Eu);
            memmove(v73, *(const void **)(v26 + 632), *(unsigned __int16 *)(v26 + 624));
            v51 = (char *)v73;
            *((_WORD *)v73 + ((unsigned __int64)*(unsigned __int16 *)(v26 + 624) >> 1)) = 92;
            memmove(&v51[(unsigned __int16)v83 - (unsigned __int64)(unsigned __int16)v70], Src, (unsigned __int16)v70);
            v30 = 0LL;
          }
        }
        if ( v16 )
        {
          v52 = (char *)P;
          *(_OWORD *)((char *)P + 8) = *(_OWORD *)(v8 + 128);
          *(_OWORD *)(v52 + 24) = *(_OWORD *)(v8 + 144);
          *(_OWORD *)(v52 + 40) = *(_OWORD *)(v8 + 160);
          *((_QWORD *)v52 + 7) = *(_QWORD *)(v8 + 176);
          memset(v82, 0, 0x58uLL);
          v60 = 1;
          NtfsCreateAttributeWithValue(
            (__int64)Context,
            v8,
            48,
            0LL,
            (char *)P,
            2 * *((unsigned __int8 *)P + 64) + 66,
            0,
            *(_QWORD *)(v26 + 168) + 8LL,
            1,
            (PVOID *)v82);
          NtfsAddIndexEntry(
            (__int64)Context,
            v26,
            (__int64)P,
            2 * (unsigned int)*((unsigned __int8 *)P + 64) + 66,
            v8 + 8,
            0LL,
            0LL);
          v30 = 0LL;
        }
        if ( v81 != v30 )
        {
          if ( (*(_DWORD *)(a6 + 4) & 1) == 0 || (v53 = 1, (*(_DWORD *)(*(_QWORD *)(v26 + 168) + 16LL) & 0x400) != 0) )
            v53 = (char)v30;
          TxfSetShortNameInfo(
            (_DWORD)Context,
            v26,
            (unsigned int)&v74,
            (unsigned __int64)&v67 & -(__int64)(v16 != 0),
            (unsigned __int64)&v70 & -(__int64)(Src != 0LL),
            a5,
            v53,
            v8);
          v30 = 0LL;
        }
        if ( v65 != (_DWORD)v30 && v16 )
        {
          v68[0] = v63;
          v68[1] = v63;
          v69 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v63, 0x4646744Eu);
          memmove(v69, *(const void **)(v26 + 632), *(unsigned __int16 *)(v26 + 624));
          v54 = v69;
          *(_WORD *)&v69[2 * ((unsigned __int64)*(unsigned __int16 *)(v26 + 624) >> 1)] = 92;
          memmove(&v54[(unsigned __int16)v63 - (unsigned __int64)v67.Length], v67.Buffer, v67.Length);
          v30 = 0LL;
        }
        NtfsPostUsnChangeWithOverrideOption((__int64)Context, v8, 0x80010000, 0, (__int64)v30, (__int64)v30, P);
        NtfsCheckpointCurrentTransaction((__int64)Context);
        *(_DWORD *)(v8 + 4) &= ~0x4000u;
        *((_DWORD *)Context + 2) |= 0x2000000u;
        FsRtlCheckOplockEx((POPLOCK)(v26 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
        if ( v16 )
        {
          if ( v7 )
            *(_BYTE *)(v7[24] + 65LL) = 1;
          if ( v64 )
            NtfsRenameLcb((__int64)Context, (__int64)v64, (const void **)&v67, 2u, 0);
        }
        else
        {
          if ( v7 )
            *(_BYTE *)(v7[24] + 65LL) = 0;
          if ( v64 )
          {
            NtfsRenameLcb((__int64)Context, (__int64)v64, (const void **)&v74, 0, 0);
            if ( v64 )
            {
              if ( v7 )
              {
                NtfsCombineLcbs(v7, v64);
                NtfsFullDeleteLcb(v55, v64[3], (__int64 *)&v64);
              }
            }
          }
        }
        *(_DWORD *)(v8 + 4) &= ~0x20u;
        if ( v65 )
        {
          if ( v16 )
          {
            v56 = v59;
            if ( v59 )
              NtfsReportDirNotify(
                (__int64)Context,
                v26,
                v85,
                v72,
                v72[0] - (unsigned __int16)v70,
                0LL,
                ((*(_DWORD *)(v8 + 176) & 0x10000000) != 0) + 1,
                4,
                *(_QWORD *)(v26 + 168),
                v8);
            NtfsReportDirNotify(
              (__int64)Context,
              v26,
              v85,
              v68,
              v68[0] - v67.Length,
              0LL,
              ((*(_DWORD *)(v8 + 176) & 0x10000000) != 0) + 1,
              5,
              *(_QWORD *)(v26 + 168),
              v8);
            goto LABEL_155;
          }
          if ( !(_BYTE)v66 )
            NtfsReportDirNotify(
              (__int64)Context,
              v26,
              v85,
              v72,
              v72[0] - (unsigned __int16)v70,
              0LL,
              ((*(_DWORD *)(v8 + 176) & 0x10000000) != 0) + 1,
              2,
              *(_QWORD *)(v26 + 168),
              v8);
        }
        v56 = v59;
LABEL_155:
        NtfsUpdateFcbTimestamps(*(_QWORD *)(v26 + 168), -1610612720);
        NtfsUpdateFileTimestampsForChange(v8, a6);
        if ( v16 )
          goto LABEL_163;
        if ( v56 )
        {
          *((_QWORD *)Irp + 7) = 2LL;
          goto LABEL_163;
        }
LABEL_162:
        *((_QWORD *)Irp + 7) = 1LL;
        goto LABEL_163;
      }
      LOBYTE(a5) = 1;
      NtfsFindNameViaFlags((__int64)Context, v8, v32, 1, v30, (unsigned __int16 *)&v74);
    }
    v30 = 0LL;
    v42 = v59;
    goto LABEL_92;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225569LL, 995881LL);
  return 3221225569LL;
}
