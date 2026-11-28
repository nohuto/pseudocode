/*
 * XREFs of NtfsRemoveSupersededTarget @ 0x1C00D2D78
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00F561C (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C014364C (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003CB0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseSharedResources @ 0x1C00091C8 (NtfsReleaseSharedResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BD30 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C00157C0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsGetNextChildScb @ 0x1C001BCF0 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00D2C44 (NtfsAddPagingIoToFcb.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00D2CD4 (NtfsCleanupLinkForRemoval.c)
 *     NtfsLookupLcbByFlags @ 0x1C00D3A00 (NtfsLookupLcbByFlags.c)
 *     NtfsCreateLcb @ 0x1C00D8DF0 (NtfsCreateLcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBE80 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsDeleteFile @ 0x1C01136F0 (NtfsDeleteFile.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsRemoveHashEntry @ 0x1C0120160 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C01204C0 (NtfsRemovePrefix.c)
 *     NtfsCreateFcb @ 0x1C01229B0 (NtfsCreateFcb.c)
 *     TxfCheckForLockConflict @ 0x1C0128470 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C012A870 (TxfOpenFileProcessing.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C012E0C0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCheckFileForDelete @ 0x1C01308D4 (NtfsCheckFileForDelete.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0146224 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRemoveLink @ 0x1C0146ACC (NtfsRemoveLink.c)
 *     NtfsRenameToPrivateDir @ 0x1C0147894 (NtfsRenameToPrivateDir.c)
 *     TxfDeleteFile @ 0x1C01766E8 (TxfDeleteFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C017B894 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsIsPosixRenameAllowed @ 0x1C020FBD0 (NtfsIsPosixRenameAllowed.c)
 *     NtfsFixupQuota @ 0x1C0239238 (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsRemoveSupersededTarget(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6,
        PIRP Irp,
        __int64 a8,
        char a9,
        char a10,
        __int64 a11,
        __int64 a12)
{
  _QWORD *v12; // r15
  __int64 v13; // r9
  __int64 v15; // rbx
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r14
  __int64 Fcb; // rax
  __int64 v21; // rdx
  unsigned int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  char v25; // al
  __int64 v26; // rsi
  __int64 v27; // rdx
  __int64 v28; // r9
  __int64 v29; // rcx
  _QWORD *NextChildScb; // r13
  int v31; // eax
  char v32; // r12
  int v33; // r14d
  __int64 Lcb; // rsi
  __int64 v35; // rdx
  __int64 result; // rax
  __int64 v37; // r8
  __int64 v38; // rdx
  char v39; // r8
  __int64 v40; // r11
  __int64 v41; // rcx
  int v42; // eax
  unsigned int m; // eax
  __int64 v44; // rdx
  __int64 v45; // rsi
  int v46; // esi
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // r14
  __int64 v50; // rsi
  char v51; // al
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rdx
  __int64 v55; // r15
  _QWORD *PoolWithTag; // r12
  _QWORD *v57; // rax
  int v58; // eax
  __int64 v59; // r8
  int v60; // eax
  int v61; // eax
  __int64 v62; // rcx
  unsigned int i; // ecx
  int v64; // eax
  __int64 v65; // r15
  BOOLEAN v66; // r14
  unsigned int j; // eax
  __int64 v68; // rcx
  int IsPosixRenameAllowed; // eax
  unsigned __int32 v70; // esi
  __int64 v71; // r8
  unsigned __int32 v72; // eax
  __int64 v73; // rdx
  int v74; // ecx
  unsigned int k; // eax
  __int64 v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // r8
  int v79; // [rsp+58h] [rbp-60h] BYREF
  unsigned int v80; // [rsp+5Ch] [rbp-5Ch]
  __int64 v81; // [rsp+60h] [rbp-58h]
  __int64 v82; // [rsp+68h] [rbp-50h]
  __int64 v83; // [rsp+70h] [rbp-48h]
  char v84; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v85; // [rsp+C8h] [rbp+10h]
  __int64 v86; // [rsp+D0h] [rbp+18h]
  _QWORD *v87; // [rsp+D8h] [rbp+20h]

  v87 = a4;
  v86 = a3;
  v85 = a2;
  v12 = a4;
  v13 = *(_QWORD *)(a3 + 168);
  v15 = a12;
  v16 = 0LL;
  LODWORD(a3) = 0;
  v17 = *(_QWORD *)(a1 + 96);
  v81 = v17;
  v79 = 0;
  v84 = 1;
  v82 = 0LL;
  v18 = *(_QWORD *)(v13 + 312);
  if ( v18 != *(_QWORD *)(*(_QWORD *)(v18 + 16) + 6296LL) )
  {
    if ( v18 )
      a3 = *(_QWORD *)(v13 + 312);
    else
      a3 = *(_QWORD *)(*(_QWORD *)(v13 + 96) + 6296LL);
  }
  v19 = a6;
  Fcb = NtfsCreateFcb(a1, v17, a3, *v12, (*(_DWORD *)(a6 + 4) & 0x400 | 0x4000u) >> 9, (__int64)&v79);
  v21 = Fcb;
  *(_QWORD *)(v15 + 16) = Fcb;
  *(_BYTE *)(v15 + 40) |= 0x10u;
  if ( (*(_DWORD *)(Fcb + 4) & 0x100) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v59 = 991533LL;
    goto LABEL_84;
  }
  if ( !*(_QWORD *)(Fcb + 112) )
  {
    if ( !NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 2) )
    {
      v61 = *(_DWORD *)(a1 + 8);
      if ( (v61 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 8) = v61 | 0x100;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991556LL);
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 16), 0LL, 0);
    }
    *(_BYTE *)(v15 + 40) |= 8u;
    v54 = *(_QWORD *)(v15 + 16);
    if ( !*(_QWORD *)(v54 + 112) )
    {
      NtfsAddPagingIoToFcb(a1, v54, 0);
      v54 = *(_QWORD *)(v15 + 16);
    }
    if ( *(_WORD *)(v54 + 32) > 1u )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991605LL);
    NtfsReleaseFcbEx(a1, v54, 0);
    *(_BYTE *)(v15 + 40) &= ~8u;
    v21 = *(_QWORD *)(v15 + 16);
  }
  if ( NtfsAcquirePagingResourceExclusive(a1, v21, 0) )
  {
    v22 = 0;
    v23 = *(_QWORD *)(v15 + 16);
    while ( v22 < 2 )
    {
      v24 = *(_QWORD *)(a1 + 8LL * v22 + 40);
      if ( !v24 || v24 == v23 )
      {
        *(_QWORD *)(a1 + 8LL * v22 + 40) = v23;
        v23 = *(_QWORD *)(v15 + 16);
        break;
      }
      ++v22;
    }
    if ( NtfsAcquireExclusiveFcb(a1, v23, 0LL, 2) )
    {
      *(_BYTE *)(v15 + 40) |= 8u;
    }
    else
    {
      v62 = *(_QWORD *)(v15 + 16);
      if ( *(_WORD *)v62 != 1794 )
        v62 = *(_QWORD *)(v62 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v62 + 112));
      for ( i = 0; i < 2; ++i )
      {
        if ( *(_QWORD *)(a1 + 8LL * i + 40) == *(_QWORD *)(v15 + 16) )
          *(_QWORD *)(a1 + 8LL * i + 40) = 0LL;
      }
      v64 = *(_DWORD *)(a1 + 8);
      if ( (v64 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 8) = v64 | 0x100;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991642LL);
      }
    }
  }
  else
  {
    v60 = *(_DWORD *)(a1 + 8);
    if ( (v60 & 0x100) == 0 )
    {
      *(_DWORD *)(a1 + 8) = v60 | 0x100;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991628LL);
    }
  }
  v25 = *(_BYTE *)(v15 + 40);
  if ( (v25 & 8) != 0 )
    goto LABEL_12;
  v65 = *(_QWORD *)(v15 + 16);
  v66 = 0;
  if ( *(_WORD *)v65 == 1794 )
  {
    v16 = *(_QWORD *)(v15 + 16);
  }
  else if ( *(_QWORD *)(v65 + 16) )
  {
    v16 = *(_QWORD *)(v65 + 168);
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(v16 + 16) & 0x200) != 0
      && (*(_DWORD *)(a1 + 12) & 0x40000000) == 0
      && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x40000000) == 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v16 + 96) + 2168LL)) )
    {
      if ( v66 )
        ExReleaseResourceLite(*(PERESOURCE *)(v16 + 112));
      KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v16 + 96) + 9712LL), Executive, 0, 0, 0LL);
      goto LABEL_118;
    }
    if ( v66 )
      break;
LABEL_118:
    v66 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v16 + 112), 1u);
    if ( !v66 )
      goto LABEL_126;
  }
  v80 = 0;
  for ( j = 0; ; ++j )
  {
    v80 = j;
    if ( j >= 2 )
      break;
    v68 = *(_QWORD *)(a1 + 8LL * j + 40);
    if ( !v68 || v68 == v65 )
    {
      *(_QWORD *)(a1 + 8LL * j + 40) = v65;
      break;
    }
  }
LABEL_126:
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v15 + 16), 0LL, 4);
  v25 = *(_BYTE *)(v15 + 40);
  v19 = a6;
  v12 = v87;
LABEL_12:
  *(_BYTE *)(v15 + 40) = v25 | 8;
  v26 = v81;
  ExAcquirePushLockSharedEx(v81 + 656, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v15 + 16) + 28LL));
  ExReleasePushLockEx(v26 + 656, 0LL);
  *(_BYTE *)(v15 + 40) &= ~0x10u;
  v28 = *(_QWORD *)(v15 + 16);
  if ( (*(_DWORD *)(v28 + 4) & 8) == 0 )
  {
    LOBYTE(v27) = 1;
    NtfsUpdateFcbInfoFromDisk(a1, v27, 0LL, v28, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 16) + 96LL) + 4512LL) & 0x10) != 0 )
      NtfsFixupQuota(a1);
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
  }
  v29 = *(_QWORD *)(v15 + 16);
  if ( *(_QWORD *)(v19 + 312) != *(_QWORD *)(v29 + 312) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863928LL, 991738LL);
    NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 991738LL);
  }
  NextChildScb = 0LL;
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb(v29, (__int64)NextChildScb, 0);
    if ( !NextChildScb || (*(_DWORD *)(v29 + 176) & 0x10000000) != 0 && *((_DWORD *)NextChildScb + 60) == 160 )
      break;
    if ( (*(_DWORD *)(v29 + 176) & 0x10000000) == 0 && !*((_WORD *)NextChildScb + 124) )
    {
      v31 = *((_DWORD *)NextChildScb + 60);
      if ( v31 == 128 || !v31 && (NextChildScb[23] & 0x10) != 0 )
        break;
    }
  }
  v32 = a9;
  if ( a9 )
  {
    IsPosixRenameAllowed = NtfsIsPosixRenameAllowed(a1, v19, v29);
    v70 = IsPosixRenameAllowed;
    if ( IsPosixRenameAllowed < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)IsPosixRenameAllowed < 0xFFFFFFED
        && IsPosixRenameAllowed != -1073741802
        && (unsigned int)(IsPosixRenameAllowed + 2147483643) > 1
        && IsPosixRenameAllowed != -1073741608 )
      {
        v71 = 991775LL;
LABEL_142:
        NtfsStatusTraceAndDebugInternal(0LL, v70, v71);
      }
      return v70;
    }
  }
  v33 = NtfsCheckFileForDelete(
          a1,
          (_DWORD)Irp,
          v86,
          a8,
          *(_QWORD *)(v15 + 16),
          (__int64)NextChildScb,
          v79 & 1,
          (__int64)v12,
          v32,
          a10);
  if ( v33 < 0 || *(_DWORD *)(*(_QWORD *)(v15 + 16) + 20LL) )
  {
    v55 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 0x4646744Eu);
    *PoolWithTag = a1;
    PoolWithTag[1] = v15;
    while ( 1 )
    {
      v57 = NtfsGetNextChildScb(*(_QWORD *)(v15 + 16), v55, 0);
      v55 = (__int64)v57;
      if ( !v57 )
      {
        ExFreePoolWithTag(PoolWithTag, 0);
        if ( v33 >= 0 )
        {
          v32 = a9;
          goto LABEL_23;
        }
        if ( NtfsStatusDebugFlags
          && (unsigned int)v33 < 0xFFFFFFED
          && v33 != -1073741802
          && (unsigned int)(v33 + 2147483643) > 1
          && v33 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v33, 991878LL);
        }
        return (unsigned int)v33;
      }
      if ( *((_DWORD *)v57 + 60) == 128
        && *(_WORD *)v57 == 1797
        && (FsRtlCurrentBatchOplock((POPLOCK)v57 + 11) || FsRtlCurrentOplockH((POPLOCK)(v55 + 88))) )
      {
        v72 = FsRtlCheckOplock(
                (POPLOCK)(v55 + 88),
                Irp,
                PoolWithTag,
                NtfsRenameOplockComplete,
                NtfsRenameOplockPrePostIrp);
        v70 = v72;
        if ( v72 )
          break;
      }
    }
    if ( NtfsStatusDebugFlags
      && (((v72 - 294) & 0xFFFFFFFA) != 0 || v72 == 295)
      && v72 < 0xFFFFFFED
      && v72 != -1073741608
      && v72 != -1073741802
      && v72 + 2147483643 > 1
      && v72 != 259 )
    {
      v71 = 991850LL;
      goto LABEL_142;
    }
    return v70;
  }
LABEL_23:
  LOBYTE(v87) = *(_BYTE *)(a5 + 65);
  Lcb = NtfsCreateLcb(a1, v86, *(_QWORD *)(v15 + 16), a11, (char)v87, (__int64)&v84);
  v83 = Lcb;
  if ( v85 )
    v35 = *(_QWORD *)(v85 + 232);
  else
    LODWORD(v35) = 0;
  if ( (unsigned int)TxfCheckForLockConflict(a1, v35, *(_QWORD *)(v15 + 16), 0x10000, 7, 0, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 991914LL);
    return 3222863873LL;
  }
  result = TxfOpenFileProcessing(a1, *(_QWORD *)(v15 + 16), 0, Lcb, 0x10000, 0, 0LL, 0LL, 0LL);
  if ( (_DWORD)result )
    return result;
  if ( v85 )
  {
    result = TxfPrepareFileForPotentialTxLinkDelete(a1, Lcb);
    if ( (int)result < 0 )
      return result;
  }
  NtfsCleanupLinkForRemoval(a1, *(_QWORD *)(v15 + 16), v86, v79 & 1);
  if ( v85 )
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 16) + 312LL) + 80LL), 0);
    *(_BYTE *)(v15 + 46) = 1;
  }
  v37 = v81;
  v38 = *(_QWORD *)(v81 + 160);
  if ( v38 )
  {
    NtfsAcquireExclusiveScbEx(a1, v38, 0);
    *(_BYTE *)(v15 + 40) |= 1u;
    v37 = v81;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v15 + 16) + 176LL) & 0x400) != 0 )
  {
    v38 = *(_QWORD *)(v37 + 152);
    if ( v38 )
    {
      NtfsAcquireExclusiveScbEx(a1, v38, 0);
      *(_BYTE *)(v15 + 40) |= 4u;
    }
  }
  if ( v85 )
  {
    v73 = *(_QWORD *)(v15 + 16);
    if ( *(_WORD *)(v73 + 188) == 1 )
    {
      if ( *(_WORD *)(*(_QWORD *)(v73 + 320) + 144LL) )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225506LL;
        v59 = 991996LL;
        goto LABEL_84;
      }
      NtfsPostUsnChangeWithOverrideOption(a1, v73, -2147483136, 0, 0LL, 0LL, 0LL);
    }
    else if ( *(_DWORD *)(Lcb + 32) )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v59 = 992020LL;
      goto LABEL_84;
    }
    TxfDeleteFile(a1, v15 + 46, 0LL, 0LL);
    goto LABEL_215;
  }
  LOBYTE(a6) = 1;
  v39 = *(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3;
  v40 = *(_QWORD *)(v15 + 16);
  if ( (unsigned __int8)(v39 - 1) > 1u )
  {
    v41 = 0LL;
  }
  else
  {
    LOBYTE(v38) = (v39 == 1) + 1;
    v41 = NtfsLookupLcbByFlags(*(_QWORD *)(v15 + 16), v38);
    v82 = v41;
  }
  v42 = *(_DWORD *)(Lcb + 188);
  if ( *(_WORD *)(v40 + 190) != 1 )
  {
    if ( v42 || v41 && *(_DWORD *)(v41 + 188) )
    {
      v74 = *(_DWORD *)(Lcb + 4);
      if ( (v74 & 0x40) == 0 && v32 )
      {
        if ( (v74 & 1) == 0 && (!v39 || (*(_DWORD *)(*(_QWORD *)(Lcb + 48) + 4LL) & 0x20) == 0) )
        {
          --*(_WORD *)(v40 + 188);
          if ( (*(_DWORD *)(Lcb + 4) & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)(Lcb + 4), 1u);
          if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) != 0 )
            *(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) |= 0x20u;
        }
LABEL_188:
        NtfsRenameToPrivateDir(a1, Lcb, v86, 0, (__int64)&a6);
        *(_BYTE *)(v15 + 42) |= 0x20u;
        return 0LL;
      }
      v41 = v82;
    }
    if ( v42 || v41 && *(_DWORD *)(v41 + 188) )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v59 = 992300LL;
      goto LABEL_84;
    }
    for ( k = 0; k < 2; ++k )
    {
      v76 = *(_QWORD *)(a1 + 8LL * k + 40);
      if ( v76 )
      {
        v40 = *(_QWORD *)(v15 + 16);
        if ( v76 != v40 )
          continue;
      }
      *(_QWORD *)(a1 + 8LL * k + 40) = v40;
      break;
    }
    NtfsRemoveLink(a1, 0LL, 0LL);
    v77 = 0LL;
    if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) != 2 )
      v77 = *(_QWORD *)(Lcb + 192);
    NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v15 + 16), -2147418112, 0, 0LL, 0LL, v77);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) &= ~0x4000u;
    NtfsUpdateFcbTimestamps(*(_QWORD *)(v15 + 16), 0x80000000LL, v78);
LABEL_215:
    v46 = v86;
    goto LABEL_49;
  }
  if ( v42 || v41 && *(_DWORD *)(v41 + 188) )
  {
    v58 = *(_DWORD *)(Lcb + 4);
    if ( (v58 & 0x40) == 0 )
    {
      if ( v32 )
      {
        if ( (v58 & 1) == 0 && (!v39 || (*(_DWORD *)(*(_QWORD *)(Lcb + 48) + 4LL) & 0x20) == 0) )
        {
          --*(_WORD *)(v40 + 188);
          if ( (*(_DWORD *)(Lcb + 4) & 1) == 0 )
            _InterlockedOr((volatile signed __int32 *)(Lcb + 4), 1u);
          if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) != 0 )
            *(_DWORD *)(*(_QWORD *)(v15 + 16) + 4LL) |= 0x20u;
        }
        goto LABEL_188;
      }
    }
  }
  if ( *(_DWORD *)(v40 + 20) )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v59 = 992158LL;
LABEL_84:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v59);
    return 3221225506LL;
  }
  for ( m = 0; m < 2; ++m )
  {
    v44 = *(_QWORD *)(a1 + 8LL * m + 40);
    if ( v44 )
    {
      v40 = *(_QWORD *)(v15 + 16);
      if ( v44 != v40 )
        continue;
    }
    *(_QWORD *)(a1 + 8LL * m + 40) = v40;
    break;
  }
  v45 = v81;
  ExAcquirePushLockSharedEx(v81 + 656, 0LL);
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v15 + 16) + 28LL), 1u);
  ExReleasePushLockEx(v45 + 656, 0LL);
  *(_BYTE *)(v15 + 40) |= 0x80u;
  v46 = v86;
  NtfsDeleteFile(a1, 0LL, 0LL);
LABEL_49:
  if ( !v85 )
  {
    v47 = NtfsCreateLcb(a1, v46, *(_QWORD *)(v15 + 16), a11, (char)v87, (__int64)&v84);
    v49 = v47;
    if ( v47 )
    {
      v50 = 0LL;
      v52 = *(_QWORD *)(v47 + 192);
      v51 = *(_BYTE *)(v52 + 65) & 3;
      LOBYTE(v52) = v51 - 1;
      if ( (unsigned __int8)(v51 - 1) <= 1u )
      {
        LOBYTE(v48) = (v51 == 1) + 1;
        v50 = NtfsLookupLcbByFlags(*(_QWORD *)(v15 + 16), v48);
      }
      NtfsRemovePrefix(v52, v49);
      v53 = *(unsigned int *)(v49 + 4);
      if ( (v53 & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(v49 + 48) + 96LL) + 4976LL, *(unsigned int *)(v49 + 184), v49);
        *(_DWORD *)(v49 + 184) = 0;
        if ( (*(_DWORD *)(v49 + 4) & 0x20) != 0 )
          _InterlockedAnd((volatile signed __int32 *)(v49 + 4), 0xFFFFFFDF);
      }
      if ( (*(_DWORD *)(v49 + 4) & 2) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v49 + 4), 2u);
      *(_DWORD *)(v49 + 180) = 0;
      *(_DWORD *)(v49 + 156) = 0;
      if ( v50 )
      {
        NtfsRemovePrefix(v53, v50);
        if ( (*(_DWORD *)(v50 + 4) & 0x20) != 0 )
        {
          NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(v50 + 48) + 96LL) + 4976LL, *(unsigned int *)(v50 + 184), v50);
          *(_DWORD *)(v50 + 184) = 0;
          if ( (*(_DWORD *)(v50 + 4) & 0x20) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(v50 + 4), 0xFFFFFFDF);
        }
        if ( (*(_DWORD *)(v50 + 4) & 2) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v50 + 4), 2u);
        *(_DWORD *)(v50 + 180) = 0;
        *(_DWORD *)(v50 + 156) = 0;
      }
    }
    NtfsFreeSnapshotsForFcb((_SLIST_ENTRY *)a1, *(_QWORD *)(v15 + 16));
    --*(_WORD *)(*(_QWORD *)(v15 + 16) + 188LL);
    --*(_WORD *)(*(_QWORD *)(v15 + 16) + 190LL);
  }
  return 0LL;
}
