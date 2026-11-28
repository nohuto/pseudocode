/*
 * XREFs of NtfsRemoveSupersededTarget @ 0x1C00D11E8
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00B1244 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00CD714 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0003604 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014824 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseSharedResources @ 0x1C001E17C (NtfsReleaseSharedResources.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRemoveHashEntry @ 0x1C00CAE18 (NtfsRemoveHashEntry.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C00D00E4 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRemoveLink @ 0x1C00D06E0 (NtfsRemoveLink.c)
 *     NtfsLookupLcbByFlags @ 0x1C00D1A44 (NtfsLookupLcbByFlags.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00D1A7C (NtfsCleanupLinkForRemoval.c)
 *     NtfsCheckFileForDelete @ 0x1C00D1B18 (NtfsCheckFileForDelete.c)
 *     TxfDeleteFile @ 0x1C00D38E8 (TxfDeleteFile.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E99F0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCreateFcb @ 0x1C00F00F0 (NtfsCreateFcb.c)
 *     NtfsRemovePrefix @ 0x1C00F1220 (NtfsRemovePrefix.c)
 *     TxfCheckForLockConflict @ 0x1C00F5380 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C00F7650 (TxfOpenFileProcessing.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C0103B60 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsDeleteFile @ 0x1C0107510 (NtfsDeleteFile.c)
 *     NtfsCreateLcb @ 0x1C010FDE0 (NtfsCreateLcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C013C968 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsRenameToPrivateDir @ 0x1C014786C (NtfsRenameToPrivateDir.c)
 *     NtfsAddPagingIoToFcb @ 0x1C014C7C8 (NtfsAddPagingIoToFcb.c)
 *     NtfsIsPosixRenameAllowed @ 0x1C01E86A8 (NtfsIsPosixRenameAllowed.c)
 *     NtfsFixupQuota @ 0x1C0210B2C (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsRemoveSupersededTarget(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        _QWORD *a6,
        PIRP Irp,
        __int64 a8,
        char a9,
        char a10,
        const void **a11,
        __int64 a12)
{
  __int64 v12; // r10
  __int64 v14; // rdi
  __int64 v15; // r14
  __int64 v16; // rcx
  __int64 v17; // r15
  __int64 Fcb; // rax
  __int64 v19; // rdx
  unsigned int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  char v23; // al
  __int64 v24; // r14
  __int64 v25; // rcx
  _QWORD *NextChildScb; // r12
  int v27; // eax
  char v28; // r14
  char v29; // r13
  __int64 v30; // r15
  int v31; // r14d
  __int64 Lcb; // rsi
  __int64 v33; // rdx
  int v34; // r14d
  __int64 result; // rax
  __int64 v36; // r9
  __int64 v37; // r13
  __int64 v38; // rdx
  char v39; // r8
  __int64 v40; // r11
  __int64 v41; // rcx
  unsigned int k; // eax
  __int64 v43; // rdx
  int v44; // esi
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // r14
  __int64 v48; // rsi
  char v49; // al
  unsigned int v50; // eax
  __int64 v51; // rdx
  __int64 v52; // rdx
  __int64 v53; // r15
  _QWORD *PoolWithTag; // r12
  _QWORD *v55; // rax
  int v56; // eax
  int v57; // eax
  __int64 v58; // r8
  int v59; // eax
  __int64 v60; // rcx
  unsigned int i; // ecx
  int v62; // eax
  unsigned int j; // eax
  __int64 v64; // rcx
  unsigned __int32 IsPosixRenameAllowed; // esi
  __int64 v66; // r8
  __int64 v67; // rdx
  int v68; // eax
  int v69; // ecx
  unsigned int m; // eax
  __int64 v71; // rcx
  __int64 v72; // rcx
  unsigned int v73; // eax
  __int64 v74; // [rsp+58h] [rbp-60h]
  int v75; // [rsp+64h] [rbp-54h] BYREF
  __int64 v76; // [rsp+68h] [rbp-50h]
  __int64 v77; // [rsp+70h] [rbp-48h]
  char v78; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v79; // [rsp+C8h] [rbp+10h]
  __int64 v80; // [rsp+D0h] [rbp+18h]
  _QWORD *v81; // [rsp+D8h] [rbp+20h]

  v81 = a4;
  v80 = a3;
  v79 = a2;
  v12 = *(_QWORD *)(a3 + 168);
  v14 = a12;
  LODWORD(a3) = 0;
  v15 = *(_QWORD *)(a1 + 96);
  v77 = v15;
  v78 = 1;
  v74 = 0LL;
  v16 = *(_QWORD *)(v12 + 312);
  if ( v16 != *(_QWORD *)(*(_QWORD *)(v16 + 16) + 6224LL) )
  {
    if ( v16 )
      a3 = *(_QWORD *)(v12 + 312);
    else
      a3 = *(_QWORD *)(*(_QWORD *)(v12 + 96) + 6224LL);
  }
  v17 = (__int64)a6;
  Fcb = NtfsCreateFcb(a1, v15, a3, *a4, (*((_DWORD *)a6 + 1) & 0x400 | 0x4000u) >> 9, (__int64)&v75);
  v19 = Fcb;
  *(_QWORD *)(v14 + 16) = Fcb;
  *(_BYTE *)(v14 + 40) |= 0x10u;
  if ( (*(_DWORD *)(Fcb + 4) & 0x100) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v58 = 991347LL;
    goto LABEL_196;
  }
  if ( !*(_QWORD *)(Fcb + 112) )
  {
    if ( !NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 2) )
    {
      v59 = *(_DWORD *)(a1 + 8);
      if ( (v59 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 8) = v59 | 0x100;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 991370LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991370LL);
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 16), 0LL, 0);
    }
    *(_BYTE *)(v14 + 40) |= 8u;
    v51 = *(_QWORD *)(v14 + 16);
    if ( !*(_QWORD *)(v51 + 112) )
    {
      NtfsAddPagingIoToFcb(a1, v51, 0LL);
      v51 = *(_QWORD *)(v14 + 16);
    }
    if ( *(_WORD *)(v51 + 32) > 1u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 991419LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991419LL);
    }
    NtfsReleaseFcbEx(a1, v51, 0);
    *(_BYTE *)(v14 + 40) &= ~8u;
    v19 = *(_QWORD *)(v14 + 16);
  }
  if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v19, 0) )
  {
    v20 = 0;
    v21 = *(_QWORD *)(v14 + 16);
    while ( v20 < 2 )
    {
      v22 = *(_QWORD *)(a1 + 8LL * v20 + 40);
      if ( !v22 || v22 == v21 )
      {
        *(_QWORD *)(a1 + 8LL * v20 + 40) = v21;
        v21 = *(_QWORD *)(v14 + 16);
        break;
      }
      ++v20;
    }
    if ( NtfsAcquireExclusiveFcb(a1, v21, 0LL, 2) )
    {
      *(_BYTE *)(v14 + 40) |= 8u;
    }
    else
    {
      v60 = *(_QWORD *)(v14 + 16);
      if ( *(_WORD *)v60 != 1794 )
        v60 = *(_QWORD *)(v60 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v60 + 112));
      for ( i = 0; i < 2; ++i )
      {
        if ( *(_QWORD *)(a1 + 8LL * i + 40) == *(_QWORD *)(v14 + 16) )
          *(_QWORD *)(a1 + 8LL * i + 40) = 0LL;
      }
      v62 = *(_DWORD *)(a1 + 8);
      if ( (v62 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 8) = v62 | 0x100;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 991456LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991456LL);
      }
    }
  }
  else
  {
    v57 = *(_DWORD *)(a1 + 8);
    if ( (v57 & 0x100) == 0 )
    {
      *(_DWORD *)(a1 + 8) = v57 | 0x100;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 991442LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991442LL);
    }
  }
  v23 = *(_BYTE *)(v14 + 40);
  if ( (v23 & 8) == 0 )
  {
    NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v14 + 16), 1u);
    for ( j = 0; j < 2; ++j )
    {
      v64 = *(_QWORD *)(a1 + 8LL * j + 40);
      if ( !v64 || v64 == *(_QWORD *)(v14 + 16) )
      {
        *(_QWORD *)(a1 + 8LL * j + 40) = *(_QWORD *)(v14 + 16);
        break;
      }
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 16), 0LL, 4);
    v23 = *(_BYTE *)(v14 + 40);
  }
  *(_BYTE *)(v14 + 40) = v23 | 8;
  v24 = v15 + 648;
  ExAcquirePushLockSharedEx(v24, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v14 + 16) + 28LL));
  ExReleasePushLockEx(v24, 0LL);
  *(_BYTE *)(v14 + 40) &= ~0x10u;
  if ( (*(_DWORD *)(*(_QWORD *)(v14 + 16) + 4LL) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
    v52 = *(_QWORD *)(v14 + 16);
    if ( (*(_DWORD *)(*(_QWORD *)(v52 + 96) + 4440LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v52);
    if ( *(_DWORD *)(a1 + 20) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
  }
  v25 = *(_QWORD *)(v14 + 16);
  if ( *(_QWORD *)(v17 + 312) != *(_QWORD *)(v25 + 312) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863928LL, 991552LL);
    NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 991552LL);
  }
  NextChildScb = 0LL;
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb(v25, (__int64)NextChildScb, 0);
    if ( !NextChildScb || (*(_DWORD *)(v25 + 176) & 0x10000000) != 0 && *((_DWORD *)NextChildScb + 60) == 160 )
      break;
    if ( (*(_DWORD *)(v25 + 176) & 0x10000000) == 0 && !*((_WORD *)NextChildScb + 124) )
    {
      v27 = *((_DWORD *)NextChildScb + 60);
      if ( v27 == 128 || !v27 && (NextChildScb[23] & 0x10) != 0 )
        break;
    }
  }
  a6 = NextChildScb;
  v28 = a9;
  if ( a9 )
  {
    IsPosixRenameAllowed = NtfsIsPosixRenameAllowed(a1, v17, v25);
    if ( (IsPosixRenameAllowed & 0x80000000) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        return IsPosixRenameAllowed;
      v66 = 991589LL;
LABEL_129:
      NtfsStatusTraceAndDebugInternal(0LL, IsPosixRenameAllowed, v66);
      return IsPosixRenameAllowed;
    }
  }
  v29 = v75 & 1;
  v30 = a8;
  v31 = NtfsCheckFileForDelete(
          a1,
          (_DWORD)Irp,
          v80,
          a8,
          *(_QWORD *)(v14 + 16),
          (__int64)NextChildScb,
          v75 & 1,
          (__int64)v81,
          v28,
          a10);
  if ( v31 < 0 || *(_DWORD *)(*(_QWORD *)(v14 + 16) + 20LL) )
  {
    v53 = 0LL;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x4646744Eu);
    *PoolWithTag = a1;
    PoolWithTag[1] = v14;
    while ( 1 )
    {
      v55 = NtfsGetNextChildScb(*(_QWORD *)(v14 + 16), v53, 0);
      v53 = (__int64)v55;
      if ( !v55 )
      {
        ExFreePoolWithTag(PoolWithTag, 0);
        if ( v31 >= 0 )
        {
          v30 = a8;
          goto LABEL_23;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v31, 991692LL);
        return (unsigned int)v31;
      }
      if ( *((_DWORD *)v55 + 60) == 128
        && *(_WORD *)v55 == 1797
        && (FsRtlCurrentBatchOplock((POPLOCK)v55 + 11) || FsRtlCurrentOplockH((POPLOCK)(v53 + 88))) )
      {
        IsPosixRenameAllowed = FsRtlCheckOplock(
                                 (POPLOCK)(v53 + 88),
                                 Irp,
                                 PoolWithTag,
                                 NtfsRenameOplockComplete,
                                 NtfsRenameOplockPrePostIrp);
        if ( IsPosixRenameAllowed )
          break;
      }
    }
    if ( !NtfsStatusDebugFlags )
      return IsPosixRenameAllowed;
    v66 = 991664LL;
    goto LABEL_129;
  }
LABEL_23:
  LOBYTE(v81) = *(_BYTE *)(a5 + 65);
  Lcb = NtfsCreateLcb(a1, v80, *(_QWORD *)(v14 + 16), (_DWORD)a11, (char)v81, (__int64)&v78);
  v76 = Lcb;
  if ( v79 )
    v33 = *(_QWORD *)(v79 + 232);
  else
    LODWORD(v33) = 0;
  v34 = 7;
  if ( (unsigned int)TxfCheckForLockConflict(a1, v33, *(_QWORD *)(v14 + 16), 0x10000, 7, 0, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 991728LL);
    return 3222863873LL;
  }
  else
  {
    result = TxfOpenFileProcessing(a1, 0x10000, 0, 0LL, 0LL, 0LL);
    if ( !(_DWORD)result )
    {
      if ( !v79 || (result = TxfPrepareFileForPotentialTxLinkDelete(a1), (int)result >= 0) )
      {
        LOBYTE(v36) = v29;
        NtfsCleanupLinkForRemoval(a1, *(_QWORD *)(v14 + 16), v80, v36);
        if ( v79 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 16) + 312LL) + 80LL), 0);
          *(_BYTE *)(v14 + 46) = 1;
        }
        v37 = v77;
        v38 = *(_QWORD *)(v77 + 160);
        if ( v38 )
        {
          NtfsAcquireExclusiveScbEx(a1, v38, 0);
          *(_BYTE *)(v14 + 40) |= 1u;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v14 + 16) + 176LL) & 0x400) != 0 )
        {
          v38 = *(_QWORD *)(v37 + 152);
          if ( v38 )
          {
            NtfsAcquireExclusiveScbEx(a1, v38, 0);
            *(_BYTE *)(v14 + 40) |= 4u;
          }
        }
        if ( v79 )
        {
          v67 = *(_QWORD *)(v14 + 16);
          if ( *(_WORD *)(v67 + 188) == 1 )
          {
            if ( *(_WORD *)(*(_QWORD *)(v67 + 320) + 144LL) )
            {
              if ( !NtfsStatusDebugFlags )
                return 3221225506LL;
              v58 = 991810LL;
              goto LABEL_196;
            }
            NtfsPostUsnChangeWithOverrideOption(a1, v67, -2147483136, 0, 0LL, 0LL, 0LL);
            v67 = *(_QWORD *)(v14 + 16);
          }
          else if ( *(_DWORD *)(Lcb + 32) )
          {
            if ( !NtfsStatusDebugFlags )
              return 3221225506LL;
            v58 = 991834LL;
            goto LABEL_196;
          }
          if ( (*(_DWORD *)(v30 + 4) & 1) == 0
            || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(Lcb + 24) + 168LL) + 16LL) & 0x400) != 0 )
          {
            v34 = 6;
          }
          TxfDeleteFile(a1, v67, Lcb, v34, v14 + 46, 0LL, 0LL);
        }
        else
        {
          LOBYTE(a6) = 1;
          v39 = *(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3;
          v40 = *(_QWORD *)(v14 + 16);
          if ( (unsigned __int8)(v39 - 1) > 1u )
          {
            v41 = 0LL;
          }
          else
          {
            LOBYTE(v38) = (v39 == 1) + 1;
            v41 = NtfsLookupLcbByFlags(*(_QWORD *)(v14 + 16), v38);
            v74 = v41;
          }
          if ( *(_WORD *)(v40 + 190) == 1 )
          {
            if ( *(_DWORD *)(Lcb + 188) || v41 && *(_DWORD *)(v41 + 188) )
            {
              v56 = *(_DWORD *)(Lcb + 4);
              if ( (v56 & 0x40) == 0 )
              {
                if ( a9 )
                {
                  if ( (v56 & 1) == 0 && (!v39 || (*(_DWORD *)(*(_QWORD *)(Lcb + 48) + 4LL) & 0x20) == 0) )
                  {
                    --*(_WORD *)(v40 + 188);
                    *(_DWORD *)(Lcb + 4) |= 1u;
                    if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) != 0 )
                      *(_DWORD *)(*(_QWORD *)(v14 + 16) + 4LL) |= 0x20u;
                  }
LABEL_164:
                  NtfsRenameToPrivateDir(a1, Lcb, v80, 0, (__int64)&a6);
                  *(_BYTE *)(v14 + 42) |= 0x20u;
                  return 0LL;
                }
              }
            }
            if ( !*(_DWORD *)(v40 + 20) )
            {
              for ( k = 0; k < 2; ++k )
              {
                v43 = *(_QWORD *)(a1 + 8LL * k + 40);
                if ( v43 )
                {
                  v40 = *(_QWORD *)(v14 + 16);
                  if ( v43 != v40 )
                    continue;
                }
                *(_QWORD *)(a1 + 8LL * k + 40) = v40;
                break;
              }
              ExAcquirePushLockSharedEx(v37 + 648, 0LL);
              _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v14 + 16) + 28LL), 1u);
              ExReleasePushLockEx(v37 + 648, 0LL);
              *(_BYTE *)(v14 + 40) |= 0x80u;
              v44 = v80;
              NtfsDeleteFile(a1, 0LL, 0LL);
              goto LABEL_46;
            }
            if ( !NtfsStatusDebugFlags )
              return 3221225506LL;
            v58 = 991972LL;
LABEL_196:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v58);
            return 3221225506LL;
          }
          v68 = *(_DWORD *)(Lcb + 188);
          if ( v68 || v41 && *(_DWORD *)(v41 + 188) )
          {
            v69 = *(_DWORD *)(Lcb + 4);
            if ( (v69 & 0x40) == 0 && a9 )
            {
              if ( (v69 & 1) == 0 && (!v39 || (*(_DWORD *)(*(_QWORD *)(Lcb + 48) + 4LL) & 0x20) == 0) )
              {
                --*(_WORD *)(v40 + 188);
                *(_DWORD *)(Lcb + 4) |= 1u;
                if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) != 0 )
                  *(_DWORD *)(*(_QWORD *)(v14 + 16) + 4LL) |= 0x20u;
              }
              goto LABEL_164;
            }
            v41 = v74;
          }
          if ( v68 || v41 && *(_DWORD *)(v41 + 188) )
          {
            if ( !NtfsStatusDebugFlags )
              return 3221225506LL;
            v58 = 992114LL;
            goto LABEL_196;
          }
          for ( m = 0; m < 2; ++m )
          {
            v71 = *(_QWORD *)(a1 + 8LL * m + 40);
            if ( v71 )
            {
              v40 = *(_QWORD *)(v14 + 16);
              if ( v71 != v40 )
                continue;
            }
            *(_QWORD *)(a1 + 8LL * m + 40) = v40;
            v40 = *(_QWORD *)(v14 + 16);
            break;
          }
          NtfsRemoveLink(a1, v40, v80, a11, 0LL, 0LL);
          v72 = 0LL;
          if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) != 2 )
            v72 = *(_QWORD *)(Lcb + 192);
          NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v14 + 16), -2147418112, 0, 0LL, 0LL, v72);
          NtfsCheckpointCurrentTransaction(a1);
          *(_DWORD *)(*(_QWORD *)(v14 + 16) + 4LL) &= ~0x4000u;
          NtfsUpdateFcbTimestamps(*(_QWORD *)(v14 + 16), 0x80000000);
        }
        v44 = v80;
LABEL_46:
        if ( !v79 )
        {
          v45 = NtfsCreateLcb(a1, v44, *(_QWORD *)(v14 + 16), (_DWORD)a11, (char)v81, (__int64)&v78);
          v47 = v45;
          if ( v45 )
          {
            v48 = 0LL;
            v49 = *(_BYTE *)(*(_QWORD *)(v45 + 192) + 65LL) & 3;
            if ( (unsigned __int8)(v49 - 1) <= 1u )
            {
              LOBYTE(v46) = (v49 == 1) + 1;
              v48 = NtfsLookupLcbByFlags(*(_QWORD *)(v14 + 16), v46);
            }
            NtfsRemovePrefix(v47);
            v50 = *(_DWORD *)(v47 + 4);
            if ( (v50 & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(
                a1,
                (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v47 + 48) + 96LL) + 4904LL),
                *(_DWORD *)(v47 + 184),
                v47);
              *(_DWORD *)(v47 + 184) = 0;
              v50 = *(_DWORD *)(v47 + 4) & 0xFFFFFFDF;
            }
            *(_DWORD *)(v47 + 4) = v50 | 2;
            *(_DWORD *)(v47 + 180) = 0;
            *(_DWORD *)(v47 + 156) = 0;
            if ( v48 )
            {
              NtfsRemovePrefix(v48);
              v73 = *(_DWORD *)(v48 + 4);
              if ( (v73 & 0x20) != 0 )
              {
                NtfsRemoveHashEntry(
                  a1,
                  (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v48 + 48) + 96LL) + 4904LL),
                  *(_DWORD *)(v48 + 184),
                  v48);
                *(_DWORD *)(v48 + 184) = 0;
                v73 = *(_DWORD *)(v48 + 4) & 0xFFFFFFDF;
              }
              *(_DWORD *)(v48 + 4) = v73 | 2;
              *(_DWORD *)(v48 + 180) = 0;
              *(_DWORD *)(v48 + 156) = 0;
            }
          }
          NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(v14 + 16));
          --*(_WORD *)(*(_QWORD *)(v14 + 16) + 188LL);
          --*(_WORD *)(*(_QWORD *)(v14 + 16) + 190LL);
        }
        return 0LL;
      }
    }
  }
  return result;
}
