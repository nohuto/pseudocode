/*
 * XREFs of NtfsRemoveSupersededTarget @ 0x1C00A613C
 * Callers:
 *     NtfsSetRenameInfo @ 0x1C00A6F34 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C00AB80C (NtfsSetLinkInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001AFD0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00A5C90 (NtfsAddPagingIoToFcb.c)
 *     NtfsCheckFileForDelete @ 0x1C00A5D88 (NtfsCheckFileForDelete.c)
 *     NtfsUpdateFcb @ 0x1C00A94F0 (NtfsUpdateFcb.c)
 *     NtfsRemoveLink @ 0x1C00A9C60 (NtfsRemoveLink.c)
 *     NtfsLookupLcbByFlags @ 0x1C00AAF9C (NtfsLookupLcbByFlags.c)
 *     NtfsCheckShareAccess @ 0x1C00AD9C8 (NtfsCheckShareAccess.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsDeleteFile @ 0x1C00D9620 (NtfsDeleteFile.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E2830 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCreateLcb @ 0x1C00F14C0 (NtfsCreateLcb.c)
 *     TxfCheckForLockConflict @ 0x1C00F7130 (TxfCheckForLockConflict.c)
 *     TxfOpenFileProcessing @ 0x1C00F8E70 (TxfOpenFileProcessing.c)
 *     NtfsRemovePrefix @ 0x1C00FA7E4 (NtfsRemovePrefix.c)
 *     NtfsCreateFcb @ 0x1C00FBB60 (NtfsCreateFcb.c)
 *     NtfsReleaseSharedResources @ 0x1C00FE220 (NtfsReleaseSharedResources.c)
 *     TxfDeleteFile @ 0x1C0134F74 (TxfDeleteFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C013B280 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsRenameToPrivateDir @ 0x1C01A3D8C (NtfsRenameToPrivateDir.c)
 *     NtfsFixupQuota @ 0x1C01DC690 (NtfsFixupQuota.c)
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
        __int64 a10,
        __int64 a11)
{
  __int64 v12; // rdx
  __int64 v14; // rbx
  __int64 v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // r14
  __int64 Fcb; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 result; // rax
  int v22; // eax
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rax
  __int64 v26; // rdx
  _QWORD *v27; // rsi
  _QWORD *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  int v31; // eax
  char v32; // al
  unsigned int i; // eax
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // r9
  __int64 v37; // rcx
  __int64 v38; // rcx
  _QWORD *NextChildScb; // r13
  int v40; // r10d
  int v41; // eax
  char v42; // r15
  int v43; // esi
  int v44; // r14d
  _QWORD *PoolWithTag; // r12
  PVOID *v46; // r15
  unsigned __int32 v47; // esi
  char v48; // r14
  __int64 Lcb; // rsi
  __int64 v50; // rdx
  int v51; // r12d
  __int64 v52; // rdx
  _QWORD *v53; // r15
  _QWORD *v54; // r14
  __int64 v55; // rax
  int v56; // r11d
  __int64 v57; // r8
  __int64 v58; // rdx
  __int64 v59; // rdx
  char v60; // cl
  __int64 v61; // r8
  __int64 v62; // rcx
  int v63; // eax
  __int64 v64; // rcx
  __int64 v65; // rax
  _QWORD *v66; // rdx
  int v67; // esi
  __int64 v68; // rdx
  __int64 v69; // rax
  _QWORD *v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // r14
  __int64 v75; // rsi
  char v76; // al
  __int64 v77; // [rsp+58h] [rbp-60h]
  int v78; // [rsp+64h] [rbp-54h] BYREF
  __int64 v79; // [rsp+68h] [rbp-50h]
  char v80; // [rsp+C0h] [rbp+8h]
  char v81; // [rsp+C0h] [rbp+8h]
  __int64 v83; // [rsp+D0h] [rbp+18h]
  char v84; // [rsp+D8h] [rbp+20h] BYREF

  v83 = a3;
  v12 = *(_QWORD *)(a3 + 168);
  v14 = a11;
  LODWORD(a3) = 0;
  v15 = *(_QWORD *)(a1 + 64);
  v77 = v15;
  v84 = 1;
  v16 = *(_QWORD *)(v12 + 288);
  if ( v16 != *(_QWORD *)(*(_QWORD *)(v16 + 16) + 5944LL) )
  {
    if ( v16 )
      a3 = *(_QWORD *)(v12 + 288);
    else
      a3 = *(_QWORD *)(*(_QWORD *)(v12 + 88) + 5944LL);
  }
  v17 = a6;
  Fcb = NtfsCreateFcb(a1, v15, a3, *a4, (*(_DWORD *)(a6 + 4) & 0x400 | 0x4000u) >> 9, (__int64)&v78);
  v19 = Fcb;
  *(_QWORD *)(v14 + 16) = Fcb;
  *(_BYTE *)(v14 + 40) |= 0x10u;
  if ( (*(_DWORD *)(Fcb + 4) & 0x100) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v20 = 990511LL;
LABEL_8:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v20);
    return 3221225506LL;
  }
  if ( !*(_QWORD *)(Fcb + 104) )
  {
    if ( !NtfsAcquireExclusiveFcb(a1, Fcb, 0LL, 2) )
    {
      v22 = *(_DWORD *)(a1 + 8);
      if ( (v22 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 8) = v22 | 0x100;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 990534LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 990534LL);
      }
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 16), 0LL, 0);
    }
    *(_BYTE *)(v14 + 40) |= 8u;
    v23 = *(_QWORD *)(v14 + 16);
    if ( !*(_QWORD *)(v23 + 104) )
    {
      NtfsAddPagingIoToFcb(a1, v23, 0);
      v23 = *(_QWORD *)(v14 + 16);
    }
    if ( *(_WORD *)(v23 + 32) > 1u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 990583LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 990583LL);
    }
    NtfsReleaseFcbEx(a1, v23, 0);
    *(_BYTE *)(v14 + 40) &= ~8u;
    v19 = *(_QWORD *)(v14 + 16);
  }
  if ( NtfsAcquirePagingResourceExclusive(a1, v19, 0) )
  {
    v25 = 0LL;
    v26 = *(_QWORD *)(v14 + 16);
    v27 = (_QWORD *)(a1 + 40);
    v28 = (_QWORD *)(a1 + 40);
    while ( *v28 && *v28 != v26 )
    {
      v25 = (unsigned int)(v25 + 1);
      ++v28;
      if ( (unsigned int)v25 >= 2 )
        goto LABEL_32;
    }
    *(_QWORD *)(a1 + 8 * v25 + 40) = v26;
LABEL_32:
    if ( NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 16), 0LL, 2) )
    {
      *(_BYTE *)(v14 + 40) |= 8u;
    }
    else
    {
      v29 = *(_QWORD *)(v14 + 16);
      if ( *(_WORD *)v29 != 1794 )
        v29 = *(_QWORD *)(v29 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v29 + 104));
      v30 = 2LL;
      do
      {
        if ( *v27 == *(_QWORD *)(v14 + 16) )
          *v27 = 0LL;
        ++v27;
        --v30;
      }
      while ( v30 );
      v31 = *(_DWORD *)(a1 + 8);
      if ( (v31 & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 8) = v31 | 0x100;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 990620LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 990620LL);
      }
    }
    v15 = v77;
  }
  else
  {
    v24 = *(_DWORD *)(a1 + 8);
    if ( (v24 & 0x100) == 0 )
    {
      *(_DWORD *)(a1 + 8) = v24 | 0x100;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 990606LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 990606LL);
    }
  }
  v32 = *(_BYTE *)(v14 + 40);
  if ( (v32 & 8) == 0 )
  {
    NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v14 + 16), 1u);
    for ( i = 0; i < 2; ++i )
    {
      v34 = *(_QWORD *)(a1 + 8LL * i + 40);
      if ( !v34 || v34 == *(_QWORD *)(v14 + 16) )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(v14 + 16);
        break;
      }
    }
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v14 + 16), 0LL, 4);
    v32 = *(_BYTE *)(v14 + 40);
  }
  *(_BYTE *)(v14 + 40) = v32 | 8;
  ExAcquirePushLockSharedEx(v15 + 640, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v14 + 16) + 28LL));
  ExReleasePushLockEx(v15 + 640, 0LL);
  *(_BYTE *)(v14 + 40) &= ~0x10u;
  v36 = *(_QWORD *)(v14 + 16);
  if ( (*(_DWORD *)(v36 + 4) & 8) == 0 )
  {
    LOBYTE(v35) = 1;
    NtfsUpdateFcbInfoFromDisk(a1, v35, 0LL, v36, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 16) + 88LL) + 4432LL) & 0x10) != 0 )
      NtfsFixupQuota(a1);
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
    }
  }
  v37 = *(_QWORD *)(v14 + 16);
  if ( *(_QWORD *)(v17 + 288) != *(_QWORD *)(v37 + 288) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863928LL, 990716LL);
    NtfsRaiseStatusInternal(a1, -1072103368, 0, 0, 990716LL);
  }
  NextChildScb = NtfsGetNextChildScb(v37, 0LL, 0);
  if ( NextChildScb )
  {
    v40 = *(_DWORD *)(v38 + 160) & 0x10000000;
    do
    {
      if ( v40 )
      {
        if ( *((_DWORD *)NextChildScb + 60) == 160 )
          break;
      }
      else if ( !*((_WORD *)NextChildScb + 124) )
      {
        v41 = *((_DWORD *)NextChildScb + 60);
        if ( v41 == 128 || !v41 && (NextChildScb[23] & 0x10) != 0 )
          break;
      }
      NextChildScb = NtfsGetNextChildScb(v38, (__int64)NextChildScb, 0);
    }
    while ( NextChildScb );
  }
  v42 = v78 & 1;
  v80 = v78 & 1;
  v43 = v83;
  v44 = NtfsCheckFileForDelete(a1, (__int64)Irp, v83, a8, v38, (__int64)NextChildScb, v78 & 1, a4, a9);
  if ( v44 >= 0 && !*(_DWORD *)(*(_QWORD *)(v14 + 16) + 20LL) )
    goto LABEL_88;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x4646744Eu);
  *PoolWithTag = a1;
  PoolWithTag[1] = v14;
  v46 = (PVOID *)NtfsGetNextChildScb(*(_QWORD *)(v14 + 16), 0LL, 0);
  if ( !v46 )
  {
LABEL_80:
    ExFreePoolWithTag(PoolWithTag, 0);
    if ( v44 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v44, 990838LL);
      return (unsigned int)v44;
    }
    v42 = v80;
LABEL_88:
    v48 = *(_BYTE *)(a5 + 65);
    v81 = v48;
    Lcb = NtfsCreateLcb(a1, v43, *(_QWORD *)(v14 + 16), a10, v48, (__int64)&v84);
    v79 = Lcb;
    if ( a2 )
      v50 = *(_QWORD *)(a2 + 232);
    else
      LODWORD(v50) = 0;
    v51 = 7;
    if ( (unsigned int)TxfCheckForLockConflict(a1, v50, *(_QWORD *)(v14 + 16), 0x10000, 7, 0, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 990874LL);
      return 3222863873LL;
    }
    result = TxfOpenFileProcessing(a1, *(_QWORD *)(v14 + 16), 0, Lcb, 0x10000, 0, 0LL, 0LL, 0LL);
    if ( (_DWORD)result )
      return result;
    if ( a2 )
    {
      result = TxfPrepareFileForPotentialTxLinkDelete(a1, Lcb);
      if ( (int)result < 0 )
        return result;
    }
    v52 = *(_QWORD *)(v14 + 16);
    if ( v42 )
    {
      v53 = (_QWORD *)(v52 + 40);
      v54 = *(_QWORD **)(v52 + 40);
      if ( v54 != (_QWORD *)(v52 + 40) )
      {
        v55 = v83;
        do
        {
          if ( *(v54 - 4) == v55 )
          {
            NtfsRemovePrefix(v54 - 7);
            v55 = v83;
          }
          v54 = (_QWORD *)*v54;
        }
        while ( v54 != v53 );
        v52 = *(_QWORD *)(v14 + 16);
      }
      v48 = v81;
    }
    if ( a2 )
    {
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(v52 + 288) + 80LL), 0);
      v56 = 1;
      *(_BYTE *)(v14 + 46) = 1;
    }
    else
    {
      v56 = 1;
    }
    v57 = v77;
    v58 = *(_QWORD *)(v77 + 160);
    if ( v58 )
    {
      NtfsAcquireExclusiveScbEx(a1, v58, 0);
      v56 = 1;
      *(_BYTE *)(v14 + 40) |= 1u;
      v57 = v77;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v14 + 16) + 160LL) & 0x400) != 0 )
    {
      v58 = *(_QWORD *)(v57 + 152);
      if ( v58 )
      {
        NtfsAcquireExclusiveScbEx(a1, v58, 0);
        *(_BYTE *)(v14 + 40) |= 4u;
        v56 = 1;
      }
    }
    if ( a2 )
    {
      v59 = *(_QWORD *)(v14 + 16);
      if ( *(_WORD *)(v59 + 172) == 1 )
      {
        if ( *(_WORD *)(*(_QWORD *)(v59 + 304) + 136LL) )
        {
          if ( !NtfsStatusDebugFlags )
            return 3221225506LL;
          v20 = 990955LL;
          goto LABEL_8;
        }
        NtfsPostUsnChangeWithOverrideOption(a1, v59, -2147483136, 0, 0LL, 0LL, 0LL);
        v59 = *(_QWORD *)(v14 + 16);
      }
      else if ( *(_DWORD *)(Lcb + 32) )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225506LL;
        v20 = 990979LL;
        goto LABEL_8;
      }
      if ( (*(_DWORD *)(a8 + 4) & 1) == 0
        || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(Lcb + 24) + 168LL) + 16LL) & 0x400) != 0 )
      {
        v51 = 6;
      }
      TxfDeleteFile(a1, v59, Lcb, v51, v14 + 46, 0LL, 0LL);
LABEL_181:
      v67 = v83;
LABEL_182:
      if ( !a2 )
      {
        v72 = NtfsCreateLcb(a1, v67, *(_QWORD *)(v14 + 16), a10, v48, (__int64)&v84);
        v74 = v72;
        if ( v72 )
        {
          v75 = 0LL;
          v76 = *(_BYTE *)(*(_QWORD *)(v72 + 192) + 65LL) & 3;
          if ( (unsigned __int8)(v76 - 1) <= 1u )
          {
            LOBYTE(v73) = (v76 == 1) + 1;
            v75 = NtfsLookupLcbByFlags(*(_QWORD *)(v14 + 16), v73);
          }
          NtfsRemovePrefix(v74);
          _InterlockedOr((volatile signed __int32 *)(v74 + 4), 2u);
          *(_DWORD *)(v74 + 180) = 0;
          *(_DWORD *)(v74 + 156) = 0;
          if ( v75 )
          {
            NtfsRemovePrefix(v75);
            _InterlockedOr((volatile signed __int32 *)(v75 + 4), 2u);
            *(_DWORD *)(v75 + 180) = 0;
            *(_DWORD *)(v75 + 156) = 0;
          }
        }
        NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(v14 + 16));
        --*(_WORD *)(*(_QWORD *)(v14 + 16) + 172LL);
        --*(_WORD *)(*(_QWORD *)(v14 + 16) + 174LL);
      }
      return 0LL;
    }
    LOBYTE(a6) = 1;
    v60 = *(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3;
    v61 = *(_QWORD *)(v14 + 16);
    if ( (unsigned __int8)(v60 - 1) > 1u )
    {
      v62 = 0LL;
    }
    else
    {
      LOBYTE(v58) = (v60 == 1) + 1;
      v62 = NtfsLookupLcbByFlags(*(_QWORD *)(v14 + 16), v58);
    }
    v63 = *(_DWORD *)(Lcb + 184);
    if ( *(_WORD *)(v61 + 174) == (_WORD)v56 )
    {
      if ( (v63 || v62 && *(_DWORD *)(v62 + 184)) && (*(_DWORD *)(Lcb + 4) & 0x40) == 0 && a9 && NextChildScb )
      {
        if ( (int)NtfsCheckShareAccess(0x10000, 4, 0, 0, (__int64)NextChildScb, Lcb, 14) >= 0 )
        {
          if ( (*(_DWORD *)(Lcb + 4) & 1) == 0
            && ((*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) == 0
             || (*(_DWORD *)(*(_QWORD *)(Lcb + 48) + 4LL) & 0x20) == 0) )
          {
            --*(_WORD *)(*(_QWORD *)(v14 + 16) + 172LL);
            _InterlockedOr((volatile signed __int32 *)(Lcb + 4), 1u);
            if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) != 0 )
              *(_DWORD *)(*(_QWORD *)(v14 + 16) + 4LL) |= 0x20u;
          }
LABEL_143:
          NtfsRenameToPrivateDir(
            a1,
            (_DWORD)Irp,
            *(_QWORD *)(v14 + 16),
            (_DWORD)NextChildScb,
            Lcb,
            v83,
            0,
            (__int64)&a6);
          *(_BYTE *)(v14 + 42) |= 0x20u;
          return 0LL;
        }
        v56 = 1;
      }
      v64 = *(_QWORD *)(v14 + 16);
      if ( *(_DWORD *)(v64 + 20) )
      {
        if ( !NtfsStatusDebugFlags )
          return 3221225506LL;
        v20 = 991101LL;
        goto LABEL_8;
      }
      v65 = 0LL;
      v66 = (_QWORD *)(a1 + 40);
      while ( *v66 && *v66 != v64 )
      {
        v65 = (unsigned int)(v56 + v65);
        ++v66;
        if ( (unsigned int)v65 >= 2 )
          goto LABEL_154;
      }
      *(_QWORD *)(a1 + 8 * v65 + 40) = v64;
LABEL_154:
      ExAcquirePushLockSharedEx(v77 + 640, 0LL);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v14 + 16) + 28LL), 1u);
      ExReleasePushLockEx(v77 + 640, 0LL);
      *(_BYTE *)(v14 + 40) |= 0x80u;
      v67 = v83;
      NtfsDeleteFile(a1, 0LL, 0LL);
      goto LABEL_182;
    }
    if ( (v63 || v62 && *(_DWORD *)(v62 + 184)) && (*(_DWORD *)(Lcb + 4) & 0x40) == 0 && a9 && NextChildScb )
    {
      if ( (int)NtfsCheckShareAccess(0x10000, 4, 0, 0, (__int64)NextChildScb, Lcb, 14) >= 0 )
      {
        if ( (*(_DWORD *)(Lcb + 4) & 1) == 0
          && ((*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) == 0
           || (*(_DWORD *)(*(_QWORD *)(Lcb + 48) + 4LL) & 0x20) == 0) )
        {
          --*(_WORD *)(*(_QWORD *)(v14 + 16) + 172LL);
          _InterlockedOr((volatile signed __int32 *)(Lcb + 4), 1u);
          if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) != 0 )
            *(_DWORD *)(*(_QWORD *)(v14 + 16) + 4LL) |= 0x20u;
        }
        goto LABEL_143;
      }
      v56 = 1;
    }
    v68 = *(_QWORD *)(v14 + 16);
    if ( *(_DWORD *)(v68 + 20) )
    {
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v20 = 991228LL;
      goto LABEL_8;
    }
    v69 = 0LL;
    v70 = (_QWORD *)(a1 + 40);
    while ( *v70 && *v70 != v68 )
    {
      v69 = (unsigned int)(v56 + v69);
      ++v70;
      if ( (unsigned int)v69 >= 2 )
        goto LABEL_178;
    }
    *(_QWORD *)(a1 + 8 * v69 + 40) = v68;
LABEL_178:
    NtfsRemoveLink(a1, 0LL, 0LL);
    v71 = 0LL;
    if ( (*(_BYTE *)(*(_QWORD *)(Lcb + 192) + 65LL) & 3) != 2 )
      v71 = *(_QWORD *)(Lcb + 192);
    NtfsPostUsnChangeWithOverrideOption(a1, *(_QWORD *)(v14 + 16), -2147418112, 0, 0LL, 0LL, v71);
    NtfsCheckpointCurrentTransaction(a1);
    *(_DWORD *)(*(_QWORD *)(v14 + 16) + 4LL) &= ~0x4000u;
    NtfsUpdateFcb(*(_QWORD *)(v14 + 16), 0x80000000LL);
    goto LABEL_181;
  }
  while ( 1 )
  {
    if ( *((_DWORD *)v46 + 60) == 128
      && *(_WORD *)v46 == 1797
      && (FsRtlCurrentBatchOplock(v46 + 11) || FsRtlCurrentOplockH(v46 + 11)) )
    {
      v47 = FsRtlCheckOplock(v46 + 11, Irp, PoolWithTag, NtfsRenameOplockComplete, NtfsRenameOplockPrePostIrp);
      if ( v47 )
        break;
    }
    v46 = (PVOID *)NtfsGetNextChildScb(*(_QWORD *)(v14 + 16), (__int64)v46, 0);
    if ( !v46 )
    {
      v43 = v83;
      goto LABEL_80;
    }
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v47, 990810LL);
  return v47;
}
