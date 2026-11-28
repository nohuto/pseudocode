/*
 * XREFs of NtfsRemoveSupersededTarget @ 0x1C00B1BF4
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00EAF98 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C0129594 (NtfsSetLinkInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 *     NtfsReleaseSharedResources @ 0x1C000BCA0 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014D50 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRemoveHashEntry @ 0x1C00AE714 (NtfsRemoveHashEntry.c)
 *     NtfsCheckShareAccess @ 0x1C00B1A70 (NtfsCheckShareAccess.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00B1B64 (NtfsAddPagingIoToFcb.c)
 *     NtfsLookupLcbByFlags @ 0x1C00B2C34 (NtfsLookupLcbByFlags.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00B2C6C (NtfsCleanupLinkForRemoval.c)
 *     NtfsCheckFileForDelete @ 0x1C00B2D00 (NtfsCheckFileForDelete.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     TxfCheckForLockConflict @ 0x1C00C8C40 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C00CA800 (TxfOpenFileProcessing.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsRemoveLink @ 0x1C00EE9B0 (NtfsRemoveLink.c)
 *     NtfsRemovePrefix @ 0x1C00F7F60 (NtfsRemovePrefix.c)
 *     NtfsCreateFcb @ 0x1C00F9440 (NtfsCreateFcb.c)
 *     NtfsCreateLcb @ 0x1C00FA170 (NtfsCreateLcb.c)
 *     NtfsDeleteFile @ 0x1C0114170 (NtfsDeleteFile.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C011A564 (NtfsUpdateFcbTimestamps.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C011D600 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfDeleteFile @ 0x1C0145CBC (TxfDeleteFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C014BA40 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsRenameToPrivateDir @ 0x1C01BF33C (NtfsRenameToPrivateDir.c)
 *     NtfsIsPosixRenameAllowed @ 0x1C01D4DF4 (NtfsIsPosixRenameAllowed.c)
 *     NtfsFixupQuota @ 0x1C01FDE58 (NtfsFixupQuota.c)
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
  __int64 v12; // r10
  __int64 v14; // rbx
  __int64 v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // r14
  __int64 Fcb; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rax
  __int64 v25; // rdx
  _QWORD *v26; // rsi
  _QWORD *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  int v30; // eax
  char v31; // al
  unsigned int i; // eax
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  _QWORD *NextChildScb; // r13
  int v37; // r10d
  int v38; // eax
  char v39; // r12
  unsigned __int32 IsPosixRenameAllowed; // esi
  __int64 v41; // r8
  __int64 result; // rax
  char v43; // r15
  int v44; // esi
  int v45; // r14d
  _QWORD *PoolWithTag; // r12
  PVOID *v47; // r15
  __int64 Lcb; // rsi
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // r15
  __int64 v52; // r8
  __int64 v53; // rdx
  __int64 v54; // rdx
  char v55; // cl
  __int64 v56; // r8
  __int64 v57; // rcx
  int v58; // eax
  __int64 v59; // rcx
  __int64 v60; // rax
  _QWORD *v61; // rdx
  int v62; // esi
  __int64 v63; // rdx
  __int64 v64; // rax
  _QWORD *v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // r14
  __int64 v70; // rsi
  char v71; // al
  __int64 v72; // [rsp+58h] [rbp-60h]
  char v73; // [rsp+60h] [rbp-58h]
  _DWORD v74[19]; // [rsp+6Ch] [rbp-4Ch] BYREF
  char v75; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v76; // [rsp+C8h] [rbp+10h]
  __int64 v77; // [rsp+D0h] [rbp+18h]
  _QWORD *v78; // [rsp+D8h] [rbp+20h]

  v78 = a4;
  v77 = a3;
  v76 = a2;
  v12 = *(_QWORD *)(a3 + 168);
  v14 = a12;
  LODWORD(a3) = 0;
  v15 = *(_QWORD *)(a1 + 64);
  v72 = v15;
  v75 = 1;
  v16 = *(_QWORD *)(v12 + 312);
  if ( v16 != *(_QWORD *)(*(_QWORD *)(v16 + 16) + 6224LL) )
  {
    if ( v16 )
      a3 = *(_QWORD *)(v12 + 312);
    else
      a3 = *(_QWORD *)(*(_QWORD *)(v12 + 96) + 6224LL);
  }
  v17 = a6;
  Fcb = NtfsCreateFcb(a1, v15, a3, *a4, (*(_DWORD *)(a6 + 4) & 0x400 | 0x4000u) >> 9, (__int64)v74);
  v19 = Fcb;
  *(_QWORD *)(v14 + 16) = Fcb;
  *(_BYTE *)(v14 + 40) |= 0x10u;
  if ( (*(_DWORD *)(Fcb + 4) & 0x100) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v20 = 991157LL;
LABEL_157:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v20);
      return 3221225506LL;
    }
    return 3221225506LL;
  }
  if ( !*(_QWORD *)(Fcb + 112) )
  {
    if ( !NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 2) )
    {
      v21 = *(_DWORD *)(a1 + 8);
      if ( (v21 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 8) = v21 | 0x100;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 991180LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991180LL);
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 16), 0LL, 0);
    }
    *(_BYTE *)(v14 + 40) |= 8u;
    v22 = *(_QWORD *)(v14 + 16);
    if ( !*(_QWORD *)(v22 + 112) )
    {
      NtfsAddPagingIoToFcb(a1, v22, 0);
      v22 = *(_QWORD *)(v14 + 16);
    }
    if ( *(_WORD *)(v22 + 32) > 1u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 991229LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991229LL);
    }
    NtfsReleaseFcbEx(a1, v22, 0);
    *(_BYTE *)(v14 + 40) &= ~8u;
    v19 = *(_QWORD *)(v14 + 16);
  }
  if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v19, 0) )
  {
    v24 = 0LL;
    v25 = *(_QWORD *)(v14 + 16);
    v26 = (_QWORD *)(a1 + 40);
    v27 = (_QWORD *)(a1 + 40);
    while ( *v27 && *v27 != v25 )
    {
      v24 = (unsigned int)(v24 + 1);
      ++v27;
      if ( (unsigned int)v24 >= 2 )
        goto LABEL_25;
    }
    *(_QWORD *)(a1 + 8 * v24 + 40) = v25;
LABEL_25:
    if ( NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 16), 0LL, 2) )
    {
      *(_BYTE *)(v14 + 40) |= 8u;
    }
    else
    {
      v28 = *(_QWORD *)(v14 + 16);
      if ( *(_WORD *)v28 != 1794 )
        v28 = *(_QWORD *)(v28 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v28 + 112));
      v29 = 2LL;
      do
      {
        if ( *v26 == *(_QWORD *)(v14 + 16) )
          *v26 = 0LL;
        ++v26;
        --v29;
      }
      while ( v29 );
      v30 = *(_DWORD *)(a1 + 8);
      if ( (v30 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 8) = v30 | 0x100;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 991266LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991266LL);
      }
    }
    v15 = v72;
  }
  else
  {
    v23 = *(_DWORD *)(a1 + 8);
    if ( (v23 & 0x100) == 0 )
    {
      *(_DWORD *)(a1 + 8) = v23 | 0x100;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 991252LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991252LL);
    }
  }
  v31 = *(_BYTE *)(v14 + 40);
  if ( (v31 & 8) == 0 )
  {
    NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v14 + 16), 1u);
    for ( i = 0; i < 2; ++i )
    {
      v33 = *(_QWORD *)(a1 + 8LL * i + 40);
      if ( !v33 || v33 == *(_QWORD *)(v14 + 16) )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(v14 + 16);
        break;
      }
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 16), 0LL, 4);
    v31 = *(_BYTE *)(v14 + 40);
  }
  *(_BYTE *)(v14 + 40) = v31 | 8;
  ExAcquirePushLockSharedEx(v15 + 640, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v14 + 16) + 28LL));
  ExReleasePushLockEx(v15 + 640, 0LL);
  *(_BYTE *)(v14 + 40) &= ~0x10u;
  if ( (*(_DWORD *)(*(_QWORD *)(v14 + 16) + 4LL) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 16) + 96LL) + 4432LL) & 0x10) != 0 )
      NtfsFixupQuota(a1);
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
  }
  v34 = *(_QWORD *)(v14 + 16);
  if ( *(_QWORD *)(v17 + 312) != *(_QWORD *)(v34 + 312) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863928LL, 991362LL);
    NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 991362LL);
  }
  NextChildScb = NtfsGetNextChildScb(v34, 0LL, 0);
  if ( NextChildScb )
  {
    v37 = *(_DWORD *)(v35 + 176) & 0x10000000;
    do
    {
      if ( v37 )
      {
        if ( *((_DWORD *)NextChildScb + 60) == 160 )
          break;
      }
      else if ( !*((_WORD *)NextChildScb + 124) )
      {
        v38 = *((_DWORD *)NextChildScb + 60);
        if ( v38 == 128 || !v38 && (NextChildScb[23] & 0x10) != 0 )
          break;
      }
      NextChildScb = NtfsGetNextChildScb(v35, (__int64)NextChildScb, 0);
    }
    while ( NextChildScb );
  }
  v39 = a9;
  if ( a9 )
  {
    IsPosixRenameAllowed = NtfsIsPosixRenameAllowed(a1, v17, v35);
    if ( (IsPosixRenameAllowed & 0x80000000) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        return IsPosixRenameAllowed;
      v41 = 991399LL;
LABEL_64:
      NtfsStatusTraceAndDebugInternal(0LL, IsPosixRenameAllowed, v41);
      return IsPosixRenameAllowed;
    }
  }
  v43 = v74[0] & 1;
  v73 = v74[0] & 1;
  v44 = v77;
  v45 = NtfsCheckFileForDelete(a1, *(_QWORD *)(v14 + 16), (__int64)NextChildScb, v74[0] & 1, (__int64)v78, v39, a10);
  if ( v45 < 0 || *(_DWORD *)(*(_QWORD *)(v14 + 16) + 20LL) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x4646744Eu);
    *PoolWithTag = a1;
    PoolWithTag[1] = v14;
    v47 = (PVOID *)NtfsGetNextChildScb(*(_QWORD *)(v14 + 16), 0LL, 0);
    if ( v47 )
    {
      while ( 1 )
      {
        if ( *((_DWORD *)v47 + 60) == 128
          && *(_WORD *)v47 == 1797
          && (FsRtlCurrentBatchOplock(v47 + 11) || FsRtlCurrentOplockH(v47 + 11)) )
        {
          IsPosixRenameAllowed = FsRtlCheckOplock(
                                   v47 + 11,
                                   Irp,
                                   PoolWithTag,
                                   NtfsRenameOplockComplete,
                                   NtfsRenameOplockPrePostIrp);
          if ( IsPosixRenameAllowed )
            break;
        }
        v47 = (PVOID *)NtfsGetNextChildScb(*(_QWORD *)(v14 + 16), (__int64)v47, 0);
        if ( !v47 )
        {
          v44 = v77;
          goto LABEL_76;
        }
      }
      if ( !NtfsStatusDebugFlags )
        return IsPosixRenameAllowed;
      v41 = 991474LL;
      goto LABEL_64;
    }
LABEL_76:
    ExFreePoolWithTag(PoolWithTag, 0);
    if ( v45 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v45, 991502LL);
      return (unsigned int)v45;
    }
    v43 = v73;
    v39 = a9;
  }
  LOBYTE(v78) = *(_BYTE *)(a5 + 65);
  Lcb = NtfsCreateLcb(a1, v44, *(_QWORD *)(v14 + 16), a11, (char)v78, (__int64)&v75);
  if ( v76 )
    v49 = *(_QWORD *)(v76 + 232);
  else
    LODWORD(v49) = 0;
  if ( !(unsigned int)TxfCheckForLockConflict(a1, v49, *(_QWORD *)(v14 + 16), 0x10000, 7, 0, 0) )
  {
    result = TxfOpenFileProcessing(a1, 0x10000, 0, 0LL, 0LL, 0LL);
    if ( (_DWORD)result )
      return result;
    if ( v76 )
    {
      result = TxfPrepareFileForPotentialTxLinkDelete(a1);
      if ( (int)result < 0 )
        return result;
    }
    LOBYTE(v50) = v43;
    NtfsCleanupLinkForRemoval(*(_QWORD *)(v14 + 16), v77, v50);
    v51 = v76;
    if ( v76 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 16) + 312LL) + 80LL), 0);
      *(_BYTE *)(v14 + 46) = 1;
    }
    v52 = v72;
    v53 = *(_QWORD *)(v72 + 160);
    if ( v53 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v53, 0);
      *(_BYTE *)(v14 + 40) |= 1u;
      v52 = v72;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v14 + 16) + 176LL) & 0x400) != 0 )
    {
      v53 = *(_QWORD *)(v52 + 152);
      if ( v53 )
      {
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v53, 0);
        *(_BYTE *)(v14 + 40) |= 4u;
      }
    }
    if ( v51 )
    {
      v54 = *(_QWORD *)(v14 + 16);
      if ( *(_WORD *)(v54 + 188) == 1 )
      {
        if ( *(_WORD *)(*(_QWORD *)(v54 + 320) + 144LL) )
        {
          if ( NtfsStatusDebugFlags )
          {
            v20 = 991619LL;
            goto LABEL_157;
          }
          return 3221225506LL;
        }
        NtfsPostUsnChangeWithOverrideOption(a1, 0LL, 0LL, 0LL);
      }
      else if ( *(_DWORD *)(Lcb + 32) )
      {
        if ( NtfsStatusDebugFlags )
        {
          v20 = 991643LL;
          goto LABEL_157;
        }
        return 3221225506LL;
      }
      TxfDeleteFile(a1, v14 + 46, 0LL, 0LL);
      goto LABEL_168;
    }
    LOBYTE(a6) = 1;
    v55 = *(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3;
    v56 = *(_QWORD *)(v14 + 16);
    if ( (unsigned __int8)(v55 - 1) > 1u )
    {
      v57 = 0LL;
    }
    else
    {
      LOBYTE(v53) = (v55 == 1) + 1;
      v57 = NtfsLookupLcbByFlags(*(_QWORD *)(v14 + 16), v53);
    }
    v58 = *(_DWORD *)(Lcb + 188);
    if ( *(_WORD *)(v56 + 190) == 1 )
    {
      if ( !v58 && (!v57 || !*(_DWORD *)(v57 + 188))
        || (*(_DWORD *)(Lcb + 4) & 0x40) != 0
        || !v39
        || !NextChildScb
        || (int)NtfsCheckShareAccess(0x10000LL, 4LL, 0LL, 0, (__int64)NextChildScb, Lcb, 14) < 0 )
      {
        v59 = *(_QWORD *)(v14 + 16);
        if ( *(_DWORD *)(v59 + 20) )
        {
          if ( NtfsStatusDebugFlags )
          {
            v20 = 991765LL;
            goto LABEL_157;
          }
          return 3221225506LL;
        }
        v60 = 0LL;
        v61 = (_QWORD *)(a1 + 40);
        while ( *v61 && *v61 != v59 )
        {
          v60 = (unsigned int)(v60 + 1);
          ++v61;
          if ( (unsigned int)v60 >= 2 )
            goto LABEL_138;
        }
        *(_QWORD *)(a1 + 8 * v60 + 40) = v59;
LABEL_138:
        ExAcquirePushLockSharedEx(v72 + 640, 0LL);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v14 + 16) + 28LL), 1u);
        ExReleasePushLockEx(v72 + 640, 0LL);
        *(_BYTE *)(v14 + 40) |= 0x80u;
        v62 = v77;
        NtfsDeleteFile(a1, 0LL, 0LL);
        goto LABEL_169;
      }
      if ( (*(_DWORD *)(Lcb + 4) & 1) == 0
        && ((*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) == 0
         || (*(_DWORD *)(*(_QWORD *)(Lcb + 48) + 4LL) & 0x20) == 0) )
      {
        --*(_WORD *)(*(_QWORD *)(v14 + 16) + 188LL);
        if ( (*(_DWORD *)(Lcb + 4) & 1) == 0 )
          _InterlockedOr((volatile signed __int32 *)(Lcb + 4), 1u);
        if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) != 0 )
          *(_DWORD *)(*(_QWORD *)(v14 + 16) + 4LL) |= 0x20u;
      }
    }
    else
    {
      if ( !v58 && (!v57 || !*(_DWORD *)(v57 + 188))
        || (*(_DWORD *)(Lcb + 4) & 0x40) != 0
        || !v39
        || !NextChildScb
        || (int)NtfsCheckShareAccess(0x10000LL, 4LL, 0LL, 0, (__int64)NextChildScb, Lcb, 14) < 0 )
      {
        v63 = *(_QWORD *)(v14 + 16);
        if ( *(_DWORD *)(v63 + 20) )
        {
          if ( NtfsStatusDebugFlags )
          {
            v20 = 991892LL;
            goto LABEL_157;
          }
          return 3221225506LL;
        }
        v64 = 0LL;
        v65 = (_QWORD *)(a1 + 40);
        while ( *v65 && *v65 != v63 )
        {
          v64 = (unsigned int)(v64 + 1);
          ++v65;
          if ( (unsigned int)v64 >= 2 )
            goto LABEL_165;
        }
        *(_QWORD *)(a1 + 8 * v64 + 40) = v63;
LABEL_165:
        NtfsRemoveLink(a1, 0LL, 0LL);
        v66 = 0LL;
        if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) != 2 )
          v66 = *(_QWORD *)(Lcb + 192);
        NtfsPostUsnChangeWithOverrideOption(a1, 0LL, 0LL, v66);
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(*(_QWORD *)(v14 + 16) + 4LL) &= ~0x4000u;
        NtfsUpdateFcbTimestamps(*(_QWORD *)(v14 + 16), 0x80000000LL);
LABEL_168:
        v62 = v77;
LABEL_169:
        if ( !v76 )
        {
          v67 = NtfsCreateLcb(a1, v62, *(_QWORD *)(v14 + 16), a11, (char)v78, (__int64)&v75);
          v69 = v67;
          if ( v67 )
          {
            v70 = 0LL;
            v71 = *(_BYTE *)(*(_QWORD *)(v67 + 192) + 65LL) & 3;
            if ( (unsigned __int8)(v71 - 1) <= 1u )
            {
              LOBYTE(v68) = (v71 == 1) + 1;
              v70 = NtfsLookupLcbByFlags(*(_QWORD *)(v14 + 16), v68);
            }
            NtfsRemovePrefix(v69);
            if ( (*(_DWORD *)(v69 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v69 + 48) + 96LL) + 4888LL),
                *(_DWORD *)(v69 + 184),
                v69);
              *(_DWORD *)(v69 + 184) = 0;
              if ( (*(_DWORD *)(v69 + 4) & 0x20) != 0 )
                _InterlockedAnd((volatile signed __int32 *)(v69 + 4), 0xFFFFFFDF);
            }
            if ( (*(_DWORD *)(v69 + 4) & 2) == 0 )
              _InterlockedOr((volatile signed __int32 *)(v69 + 4), 2u);
            *(_DWORD *)(v69 + 180) = 0;
            *(_DWORD *)(v69 + 156) = 0;
            if ( v70 )
            {
              NtfsRemovePrefix(v70);
              if ( (*(_DWORD *)(v70 + 4) & 0x20) != 0 )
              {
                NtfsRemoveHashEntry(
                  (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v70 + 48) + 96LL) + 4888LL),
                  *(_DWORD *)(v70 + 184),
                  v70);
                *(_DWORD *)(v70 + 184) = 0;
                if ( (*(_DWORD *)(v70 + 4) & 0x20) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)(v70 + 4), 0xFFFFFFDF);
              }
              if ( (*(_DWORD *)(v70 + 4) & 2) == 0 )
                _InterlockedOr((volatile signed __int32 *)(v70 + 4), 2u);
              *(_DWORD *)(v70 + 180) = 0;
              *(_DWORD *)(v70 + 156) = 0;
            }
          }
          NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(v14 + 16));
          --*(_WORD *)(*(_QWORD *)(v14 + 16) + 188LL);
          --*(_WORD *)(*(_QWORD *)(v14 + 16) + 190LL);
        }
        return 0LL;
      }
      if ( (*(_DWORD *)(Lcb + 4) & 1) == 0
        && ((*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) == 0
         || (*(_DWORD *)(*(_QWORD *)(Lcb + 48) + 4LL) & 0x20) == 0) )
      {
        --*(_WORD *)(*(_QWORD *)(v14 + 16) + 188LL);
        if ( (*(_DWORD *)(Lcb + 4) & 1) == 0 )
          _InterlockedOr((volatile signed __int32 *)(Lcb + 4), 1u);
        if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) != 0 )
          *(_DWORD *)(*(_QWORD *)(v14 + 16) + 4LL) |= 0x20u;
      }
    }
    NtfsRenameToPrivateDir(a1, Lcb, v77, 0, (__int64)&a6);
    *(_BYTE *)(v14 + 42) |= 0x20u;
    return 0LL;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 991538LL);
  return 3222863873LL;
}
