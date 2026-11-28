/*
 * XREFs of NtfsSetShortNameInfo @ 0x1C01E8764
 * Callers:
 *     NtfsCommonSetInformation @ 0x1C00F43A0 (NtfsCommonSetInformation.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPostRequest @ 0x1C0019BBC (NtfsPostRequest.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002F840 (memmove.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BA40 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsFullDeleteLcb @ 0x1C00CBD50 (NtfsFullDeleteLcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupEntry @ 0x1C00DB1E0 (NtfsLookupEntry.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E3920 (NtfsCreateAttributeWithValue.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E4068 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsAddIndexEntry @ 0x1C00E6914 (NtfsAddIndexEntry.c)
 *     NtfsReportDirNotify @ 0x1C00FA084 (NtfsReportDirNotify.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C01038BC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0106934 (NtfsUpdateFcbTimestamps.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C0106B30 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsRenameLcb @ 0x1C0107B3C (NtfsRenameLcb.c)
 *     NtfsLookupLcbByFlags @ 0x1C01096E0 (NtfsLookupLcbByFlags.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C010EEF8 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateNormalizedName @ 0x1C0134150 (NtfsUpdateNormalizedName.c)
 *     NtfsLookupExternalAttribute @ 0x1C0137B20 (NtfsLookupExternalAttribute.c)
 *     TxfCheckNamePair @ 0x1C0145698 (TxfCheckNamePair.c)
 *     NtfsIsFatNameValid @ 0x1C0146C7C (NtfsIsFatNameValid.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C014813C (NtfsRemoveLinkViaFlags.c)
 *     NtfsFindNameViaFlags @ 0x1C01C95B8 (NtfsFindNameViaFlags.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01CC61C (NtfsUpdateFileNameFlags.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01D4238 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsProcessTreeForRename @ 0x1C01E7934 (NtfsProcessTreeForRename.c)
 *     NtfsCombineLcbs @ 0x1C0229918 (NtfsCombineLcbs.c)
 *     TxfSetShortNameInfo @ 0x1C0231CE0 (TxfSetShortNameInfo.c)
 */

__int64 __fastcall NtfsSetShortNameInfo(_QWORD *Context, __int64 a2, _IRP *a3, __int64 a4, __int64 a5, __int64 a6)
{
  _QWORD *v8; // rbx
  __int64 v9; // rsi
  unsigned int v10; // r14d
  void *v11; // rax
  void *v12; // r13
  __int64 v13; // r8
  __int64 v14; // rcx
  USHORT v15; // r12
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
  __int64 v27; // r8
  unsigned int v28; // eax
  __int64 v29; // r9
  char v30; // al
  __int64 v31; // rcx
  int v32; // eax
  _QWORD *v33; // rax
  __int64 v34; // rcx
  unsigned __int16 v35; // ax
  unsigned int v36; // ebx
  char v37; // cl
  __int64 v38; // rax
  __int64 *v39; // r8
  __int64 v40; // rdx
  __int64 v41; // rax
  char v42; // r9
  unsigned int v43; // eax
  char *v44; // rax
  char *v45; // rax
  char v46; // dl
  char *v47; // rax
  char v48; // bl
  int CompletionRoutine; // [rsp+20h] [rbp-198h]
  size_t Size; // [rsp+38h] [rbp-180h]
  char v51; // [rsp+70h] [rbp-148h]
  char v52; // [rsp+71h] [rbp-147h]
  PVOID P; // [rsp+78h] [rbp-140h] BYREF
  unsigned int v54; // [rsp+80h] [rbp-138h]
  int v55; // [rsp+84h] [rbp-134h]
  _QWORD *v56; // [rsp+88h] [rbp-130h] BYREF
  UNICODE_STRING v57; // [rsp+90h] [rbp-128h] BYREF
  __int64 v58; // [rsp+A0h] [rbp-118h] BYREF
  char *v59; // [rsp+A8h] [rbp-110h]
  int v60; // [rsp+B0h] [rbp-108h]
  int v61; // [rsp+B4h] [rbp-104h]
  __int64 v62; // [rsp+B8h] [rbp-100h] BYREF
  void *Src; // [rsp+C0h] [rbp-F8h]
  __int64 v64; // [rsp+C8h] [rbp-F0h] BYREF
  PVOID v65; // [rsp+D0h] [rbp-E8h]
  __int64 v66; // [rsp+D8h] [rbp-E0h] BYREF
  PVOID PoolWithTag; // [rsp+E0h] [rbp-D8h]
  _QWORD *v68; // [rsp+E8h] [rbp-D0h]
  PVOID v69; // [rsp+F0h] [rbp-C8h] BYREF
  _DWORD *v70; // [rsp+F8h] [rbp-C0h] BYREF
  CLFS_LSN plsn; // [rsp+100h] [rbp-B8h] BYREF
  PVOID Bcb; // [rsp+108h] [rbp-B0h] BYREF
  __int64 v73; // [rsp+110h] [rbp-A8h]
  __int64 v74[19]; // [rsp+120h] [rbp-98h] BYREF
  int v75; // [rsp+1C0h] [rbp+8h] BYREF
  PIRP Irp; // [rsp+1D0h] [rbp+18h]
  __int64 v77; // [rsp+1D8h] [rbp+20h]

  v77 = a4;
  Irp = a3;
  v8 = *(_QWORD **)(a6 + 72);
  v70 = v8;
  v9 = *(_QWORD *)(a5 + 168);
  v56 = 0LL;
  v58 = 0LL;
  *(_QWORD *)&v57.Length = 0LL;
  v57.Buffer = 0LL;
  v10 = 0;
  v55 = 0;
  v62 = 0LL;
  v64 = 0LL;
  v11 = memset(v74, 0, 0x58uLL);
  v52 = 0;
  v51 = 0;
  LOBYTE(v11) = 0;
  v61 = (int)v11;
  P = 0LL;
  v69 = 0LL;
  LOWORD(v75) = 0;
  Bcb = 0LL;
  v66 = 0LL;
  plsn.ullOffset = CLFS_LSN_NULL_EXT;
  v73 = Context[49];
  Src = 0LL;
  v65 = 0LL;
  v12 = 0LL;
  v59 = 0LL;
  PoolWithTag = 0LL;
  if ( (*(_DWORD *)(a6 + 4) & 2) == 0 || !v8 || (*(_DWORD *)(v9 + 4) & 0x100) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v13 = 996174LL;
      goto LABEL_176;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(a2 + 80) & 0x20000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v13 = 996183LL;
LABEL_176:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v13);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  v14 = Context[13];
  v15 = **(_WORD **)(v14 + 24);
  v57.Length = v15;
  v57.MaximumLength = v15;
  v57.Buffer = (PWCH)(*(_QWORD *)(v14 + 24) + 4LL);
  if ( !v15 || (v15 & 1) == 0 && NtfsIsFatNameValid(v77, &v57) )
  {
    v16 = *(_DWORD *)(v77 + 772);
    v17 = *(_QWORD *)(v77 + 776);
    if ( v57.Length >> 1 )
    {
      v18 = 0LL;
      v19 = v57.Length >> 1;
      do
      {
        v20 = (unsigned __int16)v57.Buffer[v18];
        if ( (unsigned int)v20 < v16 )
        {
          v14 = *(unsigned __int16 *)(v17 + 2 * v20);
          v57.Buffer[v18] = v14;
        }
        ++v18;
        --v19;
      }
      while ( v19 );
    }
    if ( (*((_DWORD *)v8 + 1) & 1) != 0
      || (*(_BYTE *)(v8[24] + 65LL) & 3) != 0 && (v14 = *(unsigned int *)(v8[6] + 4LL), (v14 & 0x20) != 0) )
    {
      v10 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 996225LL);
      return v10;
    }
    if ( (*((_DWORD *)Context + 3) & 1) == 0 )
      return NtfsPostRequest(Context, Irp, 0, 0);
    v22 = *(_QWORD *)(v9 + 288);
    if ( v22 && *(_DWORD *)(v22 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption((__int64)Context, v9, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction((__int64)Context);
    }
    if ( (*(_DWORD *)(v9 + 176) & 0x10000000) != 0 )
    {
      v10 = NtfsProcessTreeForRename(Context, Irp, a5, 0, &plsn);
      v54 = v10;
      if ( v10 )
      {
LABEL_155:
        if ( v52 )
          NtfsCleanupAttributeContext(v14, v74);
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( v69 )
          ExFreePoolWithTag(v69, 0);
        if ( Src )
          ExFreePoolWithTag(Src, 0);
        if ( v65 )
          ExFreePoolWithTag(v65, 0);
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
        v23 = (CLFS_LSN *)TxfSearchAddTxfFcbCleanupList(Context[17], 0LL, 5, 0, 1);
        v23[2].offset.idxRecord |= 0x8000u;
        v23[5] = plsn;
        v24 = *(CLFS_LSN *)(v9 + 312);
        v23[4] = v24;
        _InterlockedAdd((volatile signed __int32 *)(v24.ullOffset + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(v23[4].ullOffset + 48), 1u);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225688LL, 996316LL);
        ExRaiseStatus(-1073741608);
      }
    }
    v25 = v8[3];
    if ( *(int *)(*(_QWORD *)(v25 + 168) + 176LL) < 0 )
    {
      v10 = -1073741790;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_35:
        v54 = v10;
LABEL_154:
        v12 = v59;
        goto LABEL_155;
      }
      v26 = 996334LL;
LABEL_34:
      NtfsStatusTraceAndDebugInternal(0LL, v10, v26);
      goto LABEL_35;
    }
    NtfsAcquireExclusiveScbEx((__int64)Context, v8[3], 0);
    v14 = 0LL;
    if ( !*(_WORD *)(v25 + 624) )
    {
      NtfsBuildNormalizedNameWithTxfIsolation(
        (__int64)Context,
        *(_QWORD *)(v25 + 168),
        v25,
        0,
        0LL,
        0LL,
        (_OWORD *)(v25 + 624));
      v14 = 0LL;
    }
    if ( (*(_DWORD *)(v9 + 176) & 0x10000000) != 0 && !*(_WORD *)(a5 + 624) )
      NtfsUpdateNormalizedName((__int64)Context, v25, a5, 0LL, 0);
    if ( v15 )
    {
      v14 = v57.Length + (unsigned int)*(unsigned __int16 *)(v25 + 624);
      v55 = v14;
      v28 = v14;
      if ( v25 != *(_QWORD *)(v77 + 32) )
      {
        v28 = v14 + 2;
        v14 = (unsigned int)(v14 + 2);
        v55 = v28;
      }
      if ( v28 > 0xFFFE )
      {
        v10 = -1073741562;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_35;
        v26 = 996378LL;
        goto LABEL_34;
      }
      NtfsCheckIndexForAddOrDelete(
        (__int64)Context,
        (__int64)Irp,
        *(_QWORD **)(v25 + 168),
        (*(_DWORD *)(v9 + 176) & 0x10000000) != 0 ? 4 : 2,
        a6);
    }
    v60 = *(_DWORD *)(v77 + 2372);
    LOBYTE(v14) = *(_BYTE *)(v8[24] + 65LL);
    LOBYTE(v27) = v14 & 3;
    if ( (v14 & 3) != 0 )
    {
      if ( (_BYTE)v27 == 3 )
      {
        v32 = (unsigned __int8)v61;
        if ( !v15 )
          v32 = 1;
        v61 = v32;
      }
      else
      {
        v51 = 1;
      }
      if ( (v14 & 1) == 0 )
        v8 = NtfsLookupLcbByFlags(v9, 1);
      v68 = v8;
      if ( (_BYTE)v27 == 2 )
        v33 = v70;
      else
        v33 = NtfsLookupLcbByFlags(v9, 2);
      v56 = v33;
    }
    else
    {
      if ( !v15 )
      {
        v10 = 0;
        v54 = 0;
        goto LABEL_153;
      }
      if ( !NtfsLookupInFileRecord((__int64)Context, v9, (_DWORD *)(v9 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v74) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)Context, 2u, 996441, v29, (int *)(v9 + 8), v9, 0);
        NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x7F000F3459LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 996441LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741566, v9 + 8, v9, 996441LL);
      }
      do
      {
        if ( (*(_BYTE *)(*(unsigned __int16 *)(v74[0] + 20) + v74[0] + 65) & 3) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225525LL, 996470LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741771, 0, 0, 996470LL);
        }
        if ( v74[5] )
        {
          LODWORD(Size) = 0;
          v30 = NtfsLookupExternalAttribute((__int64)Context, v9, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v74);
        }
        else
        {
          v30 = NtfsLookupInFileRecord((__int64)Context, v9, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v74);
        }
      }
      while ( v30 );
      v8 = v70;
      v68 = v70;
      NtfsCleanupAttributeContext(v31, v74);
      v52 = 0;
    }
    if ( v15 )
    {
      LOBYTE(v27) = 1;
      if ( NtfsLookupEntry((int)Context, v25, v27, &v57.Length, &P, &v75, 0LL, (__int64)&v70, (__int64)&Bcb, 0LL) )
      {
        v14 = *(unsigned int *)(*(_QWORD *)(a5 + 168) + 8LL);
        if ( *v70 != (_DWORD)v14 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225525LL, 996579LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741771, 0, 0, 996579LL);
        }
        goto LABEL_154;
      }
      *((_BYTE *)P + 65) = 2;
    }
    if ( v8 )
    {
      v34 = v8[24];
      LOBYTE(a5) = *(_BYTE *)(v34 + 65);
      v35 = 2 * *(unsigned __int8 *)(v34 + 64);
      v36 = v35;
      WORD1(v66) = v35;
      LOWORD(v66) = v35;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v35, 0x4646744Eu);
      memmove(PoolWithTag, (const void *)(v68[24] + 66LL), v36);
      v8 = v68;
    }
    else
    {
      v37 = 1;
      v51 = 1;
      if ( v15 && !v73 && !*(_QWORD *)(v25 + 512) && (*(_DWORD *)(v9 + 4) & 0x20) == 0 )
      {
LABEL_83:
        if ( (*(_DWORD *)(v77 + 4) & 0x80000) != 0 )
        {
          if ( !v15 )
            goto LABEL_93;
          if ( v37 )
          {
            if ( (*((_DWORD *)Context + 3) & 0x10000000) == 0 )
            {
              NtfsFindNameViaFlags((__int64)Context, v9, v27, 2, &v69, 0LL);
              if ( v69 )
              {
                NtfsPostUsnChangeWithOverrideOption((__int64)Context, v9, 0x80010000, 0, 0LL, 0LL, v69);
                if ( Context[29] )
                {
                  NtfsCheckpointCurrentTransaction((__int64)Context);
                  *((_DWORD *)Context + 3) |= 0x10000000u;
                }
              }
            }
          }
        }
        if ( v15 )
        {
          v38 = (__int64)v56;
          if ( v56 )
          {
            v39 = (__int64 *)&v57;
LABEL_95:
            NtfsRenameLcb((__int64)Context, v38, (const void **)v39, 2u, 1);
            goto LABEL_96;
          }
          goto LABEL_96;
        }
LABEL_93:
        v38 = (__int64)v56;
        if ( v56 )
        {
          v39 = &v66;
          goto LABEL_95;
        }
LABEL_96:
        if ( v15 && !TxfCheckNamePair((__int64)Context, v25, (__int64)&v66, (__int64)&v57, 1) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225525LL, 996741LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741771, 0, v9, 996741LL);
        }
        if ( !Context[49] && (*((_DWORD *)Context + 107) & 0x80008) == 0 )
        {
          if ( (*(_DWORD *)(v9 + 4) & 0x100000) != 0 )
            TxfUpdateTxfDataAttributeMembers(
              (__int64)Context,
              v9,
              v27,
              0LL,
              CompletionRoutine,
              1,
              0,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
          v40 = *(_QWORD *)(v25 + 168);
          if ( (*(_DWORD *)(v40 + 4) & 0x200000) != 0 )
            TxfUpdateTxfDataAttributeMembers(
              (__int64)Context,
              v40,
              v27,
              0LL,
              CompletionRoutine,
              2,
              0,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL,
              0LL);
        }
        if ( v15 )
        {
          if ( v8 )
          {
            v41 = v8[24];
            if ( *(_BYTE *)(v41 + 65) != 1 )
              NtfsUpdateFileNameFlags((__int64)Context, v9, v25, 1, v41, 0);
          }
        }
        else
        {
          v42 = 2;
          if ( !v51 )
            v42 = 3;
          NtfsFindNameViaFlags((__int64)Context, v9, v27, v42, &P, 0LL);
          NtfsUpdateFileNameFlags((__int64)Context, v9, v25, 0, 0LL, 1);
        }
        if ( v51 )
        {
          NtfsRemoveLinkViaFlags((__int64)Context, v9, v25, 2, 0LL, (__int64)&v62);
          if ( v60 )
          {
            v43 = (unsigned __int16)v62 + *(unsigned __int16 *)(v25 + 624);
            v75 = v43;
            v14 = v43;
            if ( v25 != *(_QWORD *)(v77 + 32) )
            {
              v14 = v43 + 2;
              LOWORD(v43) = v43 + 2;
              v75 = v14;
            }
            if ( (unsigned int)v14 > 0xFFFE )
            {
              v10 = -1073741562;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_35;
              v26 = 996839LL;
              goto LABEL_34;
            }
            LOWORD(v64) = v43;
            WORD1(v64) = v43;
            v65 = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v43, 0x4646744Eu);
            memmove(v65, *(const void **)(v25 + 632), *(unsigned __int16 *)(v25 + 624));
            v44 = (char *)v65;
            *((_WORD *)v65 + ((unsigned __int64)*(unsigned __int16 *)(v25 + 624) >> 1)) = 92;
            memmove(&v44[(unsigned __int16)v75 - (unsigned __int64)(unsigned __int16)v62], Src, (unsigned __int16)v62);
          }
        }
        if ( v15 )
        {
          v45 = (char *)P;
          *(_OWORD *)((char *)P + 8) = *(_OWORD *)(v9 + 128);
          *(_OWORD *)(v45 + 24) = *(_OWORD *)(v9 + 144);
          *(_OWORD *)(v45 + 40) = *(_OWORD *)(v9 + 160);
          *((_QWORD *)v45 + 7) = *(_QWORD *)(v9 + 176);
          memset(v74, 0, 0x58uLL);
          v52 = 1;
          NtfsCreateAttributeWithValue(
            (__int64)Context,
            v9,
            48,
            0LL,
            (char *)P,
            2 * *((unsigned __int8 *)P + 64) + 66,
            0,
            *(_QWORD *)(v25 + 168) + 8LL,
            1,
            (PVOID *)v74);
          NtfsAddIndexEntry(
            (__int64)Context,
            v25,
            (__int64)P,
            2 * *((unsigned __int8 *)P + 64) + 66,
            (_QWORD *)(v9 + 8),
            0LL,
            0LL);
        }
        if ( v73 )
        {
          if ( (*(_DWORD *)(a6 + 4) & 1) == 0 || (v46 = 1, (*(_DWORD *)(*(_QWORD *)(v25 + 168) + 16LL) & 0x400) != 0) )
            v46 = 0;
          TxfSetShortNameInfo(
            (_DWORD)Context,
            v25,
            (unsigned int)&v66,
            (unsigned __int64)&v57 & -(__int64)(v15 != 0),
            (unsigned __int64)&v62 & -(__int64)(Src != 0LL),
            a5,
            v46,
            v9);
        }
        if ( v60 && v15 )
        {
          LOWORD(v58) = v55;
          WORD1(v58) = v55;
          v59 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned __int16)v55, 0x4646744Eu);
          memmove(v59, *(const void **)(v25 + 632), *(unsigned __int16 *)(v25 + 624));
          v47 = v59;
          *(_WORD *)&v59[2 * ((unsigned __int64)*(unsigned __int16 *)(v25 + 624) >> 1)] = 92;
          memmove(&v47[(unsigned __int16)v55 - (unsigned __int64)v57.Length], v57.Buffer, v57.Length);
        }
        NtfsPostUsnChangeWithOverrideOption((__int64)Context, v9, 0x80010000, 0, 0LL, 0LL, P);
        NtfsCheckpointCurrentTransaction((__int64)Context);
        *(_DWORD *)(v9 + 4) &= ~0x4000u;
        *((_DWORD *)Context + 3) |= 0x2000000u;
        FsRtlCheckOplockEx((POPLOCK)(v25 + 88), Irp, 0x10u, 0LL, 0LL, 0LL);
        if ( v15 )
        {
          if ( v8 )
            *(_BYTE *)(v8[24] + 65LL) = 1;
          if ( v56 )
            NtfsRenameLcb((__int64)Context, (__int64)v56, (const void **)&v57, 2u, 0);
        }
        else
        {
          if ( v8 )
            *(_BYTE *)(v8[24] + 65LL) = 0;
          if ( v56 )
          {
            NtfsRenameLcb((__int64)Context, (__int64)v56, (const void **)&v66, 0, 0);
            if ( v56 )
            {
              if ( v8 )
              {
                NtfsCombineLcbs(Context, v8, v56, 0LL);
                NtfsFullDeleteLcb(0LL, v56[3], (PVOID *)&v56);
              }
            }
          }
        }
        *(_DWORD *)(v9 + 4) &= ~0x20u;
        if ( v60 )
        {
          if ( v15 )
          {
            v48 = v51;
            if ( v51 )
              NtfsReportDirNotify(
                (__int64)Context,
                v25,
                v77,
                (unsigned __int16 *)&v64,
                (unsigned __int16)v64 - (unsigned __int16)v62,
                0LL,
                ((*(_DWORD *)(v9 + 176) & 0x10000000) != 0) + 1,
                4,
                *(_QWORD *)(v25 + 168),
                v9);
            NtfsReportDirNotify(
              (__int64)Context,
              v25,
              v77,
              (unsigned __int16 *)&v58,
              (unsigned __int16)v58 - v57.Length,
              0LL,
              ((*(_DWORD *)(v9 + 176) & 0x10000000) != 0) + 1,
              5,
              *(_QWORD *)(v25 + 168),
              v9);
            goto LABEL_146;
          }
          if ( !(_BYTE)v61 )
            NtfsReportDirNotify(
              (__int64)Context,
              v25,
              v77,
              (unsigned __int16 *)&v64,
              (unsigned __int16)v64 - (unsigned __int16)v62,
              0LL,
              ((*(_DWORD *)(v9 + 176) & 0x10000000) != 0) + 1,
              2,
              *(_QWORD *)(v25 + 168),
              v9);
        }
        v48 = v51;
LABEL_146:
        NtfsUpdateFcbTimestamps(*(_QWORD *)(v25 + 168), -1610612720);
        NtfsUpdateFileTimestampsForChange(v9, a6);
        if ( v15 )
          goto LABEL_154;
        if ( v48 )
        {
          *((_QWORD *)Irp + 7) = 2LL;
          goto LABEL_154;
        }
LABEL_153:
        *((_QWORD *)Irp + 7) = 1LL;
        goto LABEL_154;
      }
      LOBYTE(a5) = 1;
      NtfsFindNameViaFlags((__int64)Context, v9, v27, 1, 0LL, (unsigned __int16 *)&v66);
    }
    v37 = v51;
    goto LABEL_83;
  }
  if ( NtfsStatusDebugFlags )
  {
    v13 = 996210LL;
    goto LABEL_176;
  }
  return 3221225485LL;
}
