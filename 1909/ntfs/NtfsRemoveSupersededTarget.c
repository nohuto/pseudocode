/*
 * XREFs of NtfsRemoveSupersededTarget @ 0x1C0108F60
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00B1750 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0103E94 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C000C694 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseSharedResources @ 0x1C000EC80 (NtfsReleaseSharedResources.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetNextChildScb @ 0x1C0014D88 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00C4720 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCreateFcb @ 0x1C00CAE20 (NtfsCreateFcb.c)
 *     NtfsRemovePrefix @ 0x1C00CBF50 (NtfsRemovePrefix.c)
 *     TxfCheckForLockConflict @ 0x1C00D03B0 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C00D2680 (TxfOpenFileProcessing.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DEB30 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsDeleteFile @ 0x1C00E23C0 (NtfsDeleteFile.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0106934 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRemoveLink @ 0x1C0106FB0 (NtfsRemoveLink.c)
 *     NtfsRemoveHashEntry @ 0x1C01087B4 (NtfsRemoveHashEntry.c)
 *     NtfsCheckFileForDelete @ 0x1C01089B0 (NtfsCheckFileForDelete.c)
 *     NtfsLookupLcbByFlags @ 0x1C01096E0 (NtfsLookupLcbByFlags.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C0109718 (NtfsCleanupLinkForRemoval.c)
 *     TxfDeleteFile @ 0x1C010A954 (TxfDeleteFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0111E60 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsCreateLcb @ 0x1C0122930 (NtfsCreateLcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddPagingIoToFcb @ 0x1C014C808 (NtfsAddPagingIoToFcb.c)
 *     NtfsRenameToPrivateDir @ 0x1C014C92C (NtfsRenameToPrivateDir.c)
 *     NtfsIsPosixRenameAllowed @ 0x1C01E7828 (NtfsIsPosixRenameAllowed.c)
 *     NtfsFixupQuota @ 0x1C02103BC (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsRemoveSupersededTarget(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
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
  volatile signed __int32 *v15; // r8
  __int64 v16; // r14
  __int64 v17; // rcx
  __int64 v18; // r15
  __int64 v19; // rax
  __int64 v20; // rdx
  unsigned int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  char v24; // al
  __int64 v25; // r14
  __int64 v26; // r9
  __int64 v27; // rcx
  _QWORD *NextChildScb; // r12
  int v29; // eax
  char v30; // r14
  char v31; // r13
  int v32; // r14d
  __int64 Lcb; // rsi
  __int64 v34; // rdx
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
  _QWORD *v72; // rcx
  __int64 v73; // rdx
  unsigned int v74; // eax
  __int64 v75; // [rsp+58h] [rbp-60h]
  int v76; // [rsp+64h] [rbp-54h] BYREF
  __int64 v77; // [rsp+68h] [rbp-50h]
  __int64 v78; // [rsp+70h] [rbp-48h]
  char v79; // [rsp+C0h] [rbp+8h] BYREF
  __int64 v80; // [rsp+C8h] [rbp+10h]
  __int64 v81; // [rsp+D0h] [rbp+18h]
  __int64 *v82; // [rsp+D8h] [rbp+20h]

  v82 = a4;
  v81 = a3;
  v80 = a2;
  v12 = *(_QWORD *)(a3 + 168);
  v14 = a12;
  v15 = 0LL;
  v16 = *(_QWORD *)(a1 + 96);
  v78 = v16;
  v79 = 1;
  v75 = 0LL;
  v17 = *(_QWORD *)(v12 + 312);
  if ( v17 != *(_QWORD *)(*(_QWORD *)(v17 + 16) + 6224LL) )
  {
    if ( v17 )
      v15 = *(volatile signed __int32 **)(v12 + 312);
    else
      v15 = *(volatile signed __int32 **)(*(_QWORD *)(v12 + 96) + 6224LL);
  }
  v18 = (__int64)a6;
  v19 = NtfsCreateFcb(a1, v16, v15, *a4, (*((_DWORD *)a6 + 1) & 0x400 | 0x4000u) >> 9, &v76);
  v20 = v19;
  *(_QWORD *)(v14 + 16) = v19;
  *(_BYTE *)(v14 + 40) |= 0x10u;
  if ( (*(_DWORD *)(v19 + 4) & 0x100) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v58 = 991351LL;
    goto LABEL_193;
  }
  if ( !*(_QWORD *)(v19 + 112) )
  {
    if ( !NtfsAcquireExclusiveFcb(a1, v19, 0LL, 2) )
    {
      v59 = *(_DWORD *)(a1 + 12);
      if ( (v59 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 12) = v59 | 0x100;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 991374LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991374LL);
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
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 991423LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991423LL);
    }
    NtfsReleaseFcbEx(a1, v51, 0);
    *(_BYTE *)(v14 + 40) &= ~8u;
    v20 = *(_QWORD *)(v14 + 16);
  }
  if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v20, 0) )
  {
    v21 = 0;
    v22 = *(_QWORD *)(v14 + 16);
    while ( v21 < 2 )
    {
      v23 = *(_QWORD *)(a1 + 8LL * v21 + 40);
      if ( !v23 || v23 == v22 )
      {
        *(_QWORD *)(a1 + 8LL * v21 + 40) = v22;
        v22 = *(_QWORD *)(v14 + 16);
        break;
      }
      ++v21;
    }
    if ( NtfsAcquireExclusiveFcb(a1, v22, 0LL, 2) )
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
      v62 = *(_DWORD *)(a1 + 12);
      if ( (v62 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 12) = v62 | 0x100;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 991460LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991460LL);
      }
    }
  }
  else
  {
    v57 = *(_DWORD *)(a1 + 12);
    if ( (v57 & 0x100) == 0 )
    {
      *(_DWORD *)(a1 + 12) = v57 | 0x100;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 991446LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 991446LL);
    }
  }
  v24 = *(_BYTE *)(v14 + 40);
  if ( (v24 & 8) == 0 )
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
    v24 = *(_BYTE *)(v14 + 40);
  }
  *(_BYTE *)(v14 + 40) = v24 | 8;
  v25 = v16 + 648;
  ExAcquirePushLockSharedEx(v25, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v14 + 16) + 28LL));
  ExReleasePushLockEx(v25, 0LL);
  *(_BYTE *)(v14 + 40) &= ~0x10u;
  v26 = *(_QWORD *)(v14 + 16);
  if ( (*(_DWORD *)(v26 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v26, 0LL, 0LL);
    v52 = *(_QWORD *)(v14 + 16);
    if ( (*(_DWORD *)(*(_QWORD *)(v52 + 96) + 4440LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v52);
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1, v52);
      NtfsReleaseSharedResources(a1);
    }
  }
  v27 = *(_QWORD *)(v14 + 16);
  if ( *(_QWORD *)(v18 + 312) != *(_QWORD *)(v27 + 312) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863928LL, 991556LL);
    NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 991556LL);
  }
  NextChildScb = 0LL;
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb(v27, (__int64)NextChildScb, 0);
    if ( !NextChildScb || (*(_DWORD *)(v27 + 176) & 0x10000000) != 0 && *((_DWORD *)NextChildScb + 60) == 160 )
      break;
    if ( (*(_DWORD *)(v27 + 176) & 0x10000000) == 0 && !*((_WORD *)NextChildScb + 124) )
    {
      v29 = *((_DWORD *)NextChildScb + 60);
      if ( v29 == 128 || !v29 && (NextChildScb[23] & 0x10) != 0 )
        break;
    }
  }
  a6 = NextChildScb;
  v30 = a9;
  if ( a9 )
  {
    IsPosixRenameAllowed = NtfsIsPosixRenameAllowed(a1, v18, v27);
    if ( (IsPosixRenameAllowed & 0x80000000) != 0 )
    {
      if ( !NtfsStatusDebugFlags )
        return IsPosixRenameAllowed;
      v66 = 991593LL;
LABEL_129:
      NtfsStatusTraceAndDebugInternal(0LL, IsPosixRenameAllowed, v66);
      return IsPosixRenameAllowed;
    }
  }
  v31 = v76 & 1;
  v32 = NtfsCheckFileForDelete(
          a1,
          (__int64)Irp,
          v81,
          a8,
          *(_QWORD *)(v14 + 16),
          (__int64)NextChildScb,
          v76 & 1,
          (__int64)v82,
          v30,
          a10);
  if ( v32 < 0 || *(_DWORD *)(*(_QWORD *)(v14 + 16) + 20LL) )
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
        if ( v32 >= 0 )
          goto LABEL_23;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v32, 991696LL);
        return (unsigned int)v32;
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
    v66 = 991668LL;
    goto LABEL_129;
  }
LABEL_23:
  LOBYTE(v82) = *(_BYTE *)(a5 + 65);
  Lcb = NtfsCreateLcb(a1, v81, *(_QWORD *)(v14 + 16), (_DWORD)a11, (char)v82, (__int64)&v79);
  v77 = Lcb;
  if ( v80 )
    v34 = *(_QWORD *)(v80 + 232);
  else
    v34 = 0LL;
  if ( (unsigned int)TxfCheckForLockConflict(a1, v34, *(_QWORD *)(v14 + 16), 0x10000, 7, 0, 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 991732LL);
    return 3222863873LL;
  }
  else
  {
    result = TxfOpenFileProcessing(a1, *(_QWORD *)(v14 + 16), 0LL, Lcb, 0x10000, 0, 0LL, 0LL, 0LL);
    if ( !(_DWORD)result )
    {
      if ( !v80 || (result = TxfPrepareFileForPotentialTxLinkDelete(a1), (int)result >= 0) )
      {
        LOBYTE(v36) = v31;
        NtfsCleanupLinkForRemoval(a1, *(_QWORD *)(v14 + 16), v81, v36);
        if ( v80 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 16) + 312LL) + 80LL), 0);
          *(_BYTE *)(v14 + 46) = 1;
        }
        v37 = v78;
        v38 = *(_QWORD *)(v78 + 160);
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
        if ( v80 )
        {
          v67 = *(_QWORD *)(v14 + 16);
          if ( *(_WORD *)(v67 + 188) == 1 )
          {
            if ( *(_WORD *)(*(_QWORD *)(v67 + 320) + 144LL) )
            {
              if ( !NtfsStatusDebugFlags )
                return 3221225506LL;
              v58 = 991814LL;
              goto LABEL_193;
            }
            NtfsPostUsnChangeWithOverrideOption(a1, v67, 0x80000200, 0, 0LL, 0LL, 0LL);
          }
          else if ( *(_DWORD *)(Lcb + 32) )
          {
            if ( !NtfsStatusDebugFlags )
              return 3221225506LL;
            v58 = 991838LL;
            goto LABEL_193;
          }
          TxfDeleteFile(a1, v14 + 46, 0LL, 0LL);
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
            v75 = v41;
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
LABEL_161:
                  NtfsRenameToPrivateDir(a1, Lcb, v81, 0, (__int64)&a6);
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
              v44 = v81;
              NtfsDeleteFile(a1, *(_QWORD *)(v14 + 16), v81, &a6, 0LL, 0LL);
              goto LABEL_46;
            }
            if ( !NtfsStatusDebugFlags )
              return 3221225506LL;
            v58 = 991976LL;
LABEL_193:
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
              goto LABEL_161;
            }
            v41 = v75;
          }
          if ( v68 || v41 && *(_DWORD *)(v41 + 188) )
          {
            if ( !NtfsStatusDebugFlags )
              return 3221225506LL;
            v58 = 992118LL;
            goto LABEL_193;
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
          NtfsRemoveLink(a1, v40, v81, a11, 0LL, 0LL);
          v72 = 0LL;
          if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) != 2 )
            v72 = *(_QWORD **)(Lcb + 192);
          NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v14 + 16), 0x80010000, 0, 0LL, 0LL, v72);
          NtfsCheckpointCurrentTransaction(a1, v73);
          *(_DWORD *)(*(_QWORD *)(v14 + 16) + 4LL) &= ~0x4000u;
          NtfsUpdateFcbTimestamps(*(_QWORD *)(v14 + 16), 0x80000000);
        }
        v44 = v81;
LABEL_46:
        if ( !v80 )
        {
          v45 = NtfsCreateLcb(a1, v44, *(_QWORD *)(v14 + 16), (_DWORD)a11, (char)v82, (__int64)&v79);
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
              v74 = *(_DWORD *)(v48 + 4);
              if ( (v74 & 0x20) != 0 )
              {
                NtfsRemoveHashEntry(
                  a1,
                  (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v48 + 48) + 96LL) + 4904LL),
                  *(_DWORD *)(v48 + 184),
                  v48);
                *(_DWORD *)(v48 + 184) = 0;
                v74 = *(_DWORD *)(v48 + 4) & 0xFFFFFFDF;
              }
              *(_DWORD *)(v48 + 4) = v74 | 2;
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
