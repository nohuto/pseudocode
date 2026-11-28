/*
 * XREFs of NtfsFlushVolume @ 0x1C00B429C
 * Callers:
 *     NtfsVolumeDasdIo @ 0x1C00266B0 (NtfsVolumeDasdIo.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0042E84 (NtfsVerifyVolumeRequest.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00441B8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     NtfsCommonFlushBuffers @ 0x1C00CBD3C (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCleanup @ 0x1C0106BB0 (NtfsCommonCleanup.c)
 *     NtfsCommonVolumeOpen @ 0x1C010EBDC (NtfsCommonVolumeOpen.c)
 *     NtfsCommonPnp @ 0x1C01204D0 (NtfsCommonPnp.c)
 *     NtfsLockVolumeInternal @ 0x1C01263D0 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C01267D8 (NtfsDismountVolume.c)
 *     NtfsCreateUsnJournal @ 0x1C01BF248 (NtfsCreateUsnJournal.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C01DA49C (NtfsPerformSurpriseRemoval.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01F6380 (NtfsCheckpointVolumeForShutdown.c)
 *     NtfsDeleteUsnJournal @ 0x1C021FA64 (NtfsDeleteUsnJournal.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0002100 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsGetNextChildScb @ 0x1C0005648 (NtfsGetNextChildScb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsCleanupTransaction @ 0x1C000D408 (NtfsCleanupTransaction.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001B930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001D964 (NtfsRestoreScbSnapshots.c)
 *     NtfsPurgeCacheSection @ 0x1C002328C (NtfsPurgeCacheSection.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     WPP_SF_qq @ 0x1C003D194 (WPP_SF_qq.c)
 *     WPP_SF_qxD @ 0x1C003D1E4 (WPP_SF_qxD.c)
 *     NtfsFlushVolumeExceptionFilter @ 0x1C00409F0 (NtfsFlushVolumeExceptionFilter.c)
 *     NtfsFlushVolumeMultiThreadFcbWalker @ 0x1C0040A48 (NtfsFlushVolumeMultiThreadFcbWalker.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C00550D0 (NtfsPostVcbIsCorrupt.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     LfsFlushToLsn @ 0x1C00CA9D0 (LfsFlushToLsn.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsFspCloseInternal @ 0x1C010C980 (NtfsFspCloseInternal.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C0130384 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0134DC8 (NtfsReleaseAllFiles.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01D8F8C (NtfsCleanupFailedTransaction.c)
 *     NtfsAbortTransaction @ 0x1C01E3CAC (NtfsAbortTransaction.c)
 */

__int64 __fastcall NtfsFlushVolume(_DWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // rdx
  unsigned int v6; // edi
  unsigned int v7; // edi
  __int64 v8; // r8
  int v9; // eax
  unsigned int v10; // r12d
  __int64 v11; // r13
  _QWORD *v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rdx
  _QWORD *v15; // rax
  __int64 v16; // r13
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  char v21; // r12
  unsigned int k; // eax
  __int64 v23; // rcx
  _QWORD *v24; // rax
  __int64 v25; // rcx
  char v26; // r12
  __int64 v27; // rcx
  unsigned int n; // eax
  __int64 v29; // rdx
  __int64 v30; // rdx
  _QWORD *NextChildScb; // rax
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rdx
  NTSTATUS Status; // eax
  unsigned int ii; // eax
  __int64 v39; // rdx
  __int64 v40; // rcx
  unsigned int jj; // eax
  int v42; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v43; // [rsp+38h] [rbp-E0h]
  int v44; // [rsp+40h] [rbp-D8h]
  unsigned int v45; // [rsp+44h] [rbp-D4h] BYREF
  unsigned int j; // [rsp+48h] [rbp-D0h]
  _QWORD *i; // [rsp+50h] [rbp-C8h]
  __int64 v48; // [rsp+60h] [rbp-B8h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+68h] [rbp-B0h] BYREF
  _QWORD *m; // [rsp+78h] [rbp-A0h]
  _QWORD *v51; // [rsp+80h] [rbp-98h]
  __int64 v52; // [rsp+88h] [rbp-90h]
  int v53[2]; // [rsp+90h] [rbp-88h]
  unsigned int v54; // [rsp+98h] [rbp-80h]
  unsigned int v55; // [rsp+9Ch] [rbp-7Ch]
  PVOID RestartKey; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v57; // [rsp+A8h] [rbp-70h]
  __int64 v58; // [rsp+C8h] [rbp-50h]
  __int64 v59; // [rsp+D0h] [rbp-48h]
  __int64 v60; // [rsp+D8h] [rbp-40h]

  *(_QWORD *)v53 = a1;
  v52 = a2;
  v45 = 0;
  v43 = 0LL;
  v48 = 0LL;
  i = 0LL;
  v51 = 0LL;
  v5 = *(_DWORD *)(a2 + 252) / 0x7A120u;
  v6 = (unsigned int)NtfsNumberProcessors >> 1;
  if ( (unsigned int)NtfsNumberProcessors >> 1 <= (unsigned int)v5 )
    v6 = v5;
  v7 = v6 + 1;
  LOBYTE(v5) = a3 & 1 | a3 & 0x3C | ((a3 & 2) != 0 ? 2 : 0);
  LOWORD(v42) = (unsigned __int8)v5;
  v8 = a3 >> 6;
  HIWORD(v42) = v8 & 0xF;
  IoStatus.Status = 0;
  if ( (a1[2] & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 1117692LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1117692LL);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (a1[3] & 0x100000) == 0 )
  {
    WPP_SF_qxD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xCu,
      (__int64)&WPP_eb30ad99cced394a91bff42648e20b0f_Traceguids,
      KeGetCurrentThread(),
      a2,
      v42);
    LOBYTE(v5) = v42;
  }
  if ( (v5 & 3) != 0 )
  {
    LOBYTE(v5) = 1;
    NtfsFspCloseInternal(a2, v5, 0LL);
  }
  LOBYTE(v8) = 1;
  NtfsAcquireExclusiveVcb(a1, a2, v8);
  v44 = 1;
  _InterlockedOr((volatile signed __int32 *)(a2 + 24), 0x80u);
  v9 = *(_DWORD *)(a2 + 4);
  if ( (v9 & 0x8000000) != 0 )
  {
    BYTE1(v42) |= 0x80u;
    LOBYTE(v42) = v42 & 0xFE;
  }
  if ( (v9 & 0x2000000) != 0 )
    LOBYTE(v42) = v42 & 0xFE;
  if ( (v42 & 2) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x200u);
  if ( (v42 & 0x8000) == 0 )
    LfsFlushToLsn(*(_QWORD *)(a2 + 224), NtfsLargeMax);
  if ( (v42 & 8) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 24), 1u);
  if ( (v42 & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 24), 8u);
  if ( *(_DWORD *)(a2 + 252) <= 0x186A0u || v7 < 2 )
  {
    v10 = 0;
    j = 0;
    v11 = a2 + 640;
    do
    {
      RestartKey = 0LL;
      ExAcquirePushLockSharedEx(v11, 0LL);
      v12 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1328), &RestartKey);
      v13 = (__int64)v12;
      if ( v12 )
        v13 = v12[1];
      v43 = v13;
      if ( v13 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v13 + 28), 1u);
        BYTE1(v42) |= 4u;
        v13 = v43;
        v10 = j;
      }
      ExReleasePushLockEx(v11, 0LL);
      v57 = v11;
      while ( v13 )
      {
        ExAcquirePushLockSharedEx(v11, 0LL);
        v15 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1328), &RestartKey);
        v16 = (__int64)v15;
        if ( v15 )
          v16 = v15[1];
        v48 = v16;
        if ( v16 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v16 + 28), 1u);
          BYTE1(v42) |= 2u;
          v13 = v43;
          v10 = j;
        }
        ExReleasePushLockEx(v57, 0LL);
        NtfsFlushVolumeFlushSingleFcb(a1, a2, v13, (unsigned __int8 *)&v42, v10, (volatile signed __int32 *)&v45);
        v13 = v16;
        v43 = v16;
        BYTE1(v42) = ((BYTE1(v42) ^ (2 * BYTE1(v42))) & 4 ^ BYTE1(v42)) & 0xFD;
        v11 = v57;
      }
      j = ++v10;
    }
    while ( v10 < 2 );
  }
  else
  {
    NtfsFlushVolumeMultiThreadFcbWalker((__int64)a1, a2, v42, (__int64)&v45, v7);
    v13 = v43;
  }
  v17 = *(_QWORD *)(a2 + 32);
  if ( v17 )
  {
    v13 = *(_QWORD *)(v17 + 168);
    v43 = v13;
    NtfsAcquireExclusiveFcb((__int64)a1, v13, 0LL, 1);
    BYTE1(v42) |= 0x10u;
    for ( i = NtfsGetNextChildScb(v13, 0LL, 1); i; i = v51 )
    {
      NextChildScb = NtfsGetNextChildScb(v13, (__int64)i, 1);
      v51 = NextChildScb;
      if ( NextChildScb )
      {
        _InterlockedAdd((volatile signed __int32 *)NextChildScb + 49, 1u);
        BYTE1(v42) |= 8u;
        v13 = v43;
      }
      if ( *((_DWORD *)i + 60) == 128 )
        NtfsTeardownStructures((_DWORD)a1, (_DWORD)i, 0, 0, 0LL);
      if ( a1[6] )
        NtfsCheckpointCurrentTransaction(a1);
      if ( (v42 & 0x800) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v51 + 49);
        BYTE1(v42) &= ~8u;
        v13 = v43;
      }
    }
    NtfsReleaseFcbEx((__int64)a1, v13, 0);
    BYTE1(v42) &= ~0x10u;
  }
  if ( (v42 & 2) != 0 )
  {
    LOBYTE(v14) = 1;
    NtfsFspCloseInternal(a2, v14, 0LL);
  }
  if ( (v42 & 0x80000) == 0 && (v42 & 0x40000) == 0 )
  {
    if ( (v42 & 8) != 0 )
    {
      v32 = *(_QWORD *)(a2 + 184);
      if ( v32 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v32 + 168), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 184) + 496LL) |= 0x10000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL), 0);
      }
    }
    if ( (v42 & 0x10) != 0 )
    {
      v35 = *(_QWORD *)(a2 + 184);
      if ( v35 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v35 + 168), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 184) + 496LL) |= 0x4000000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL), 0);
      }
    }
    v58 = 0LL;
    v59 = 0LL;
    v60 = 0LL;
    v18 = *(_QWORD *)(a2 + 40);
    if ( v18 )
      v58 = *(_QWORD *)(v18 + 168);
    v19 = *(_QWORD *)(a2 + 72);
    if ( v19 )
      v59 = *(_QWORD *)(v19 + 168);
    v20 = *(_QWORD *)(a2 + 48);
    if ( v20 )
      v60 = *(_QWORD *)(v20 + 168);
    for ( j = 0; j != 3; ++j )
    {
      v13 = *(&v58 + j);
      v43 = v13;
      if ( v13 )
      {
        if ( v13 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
        {
          NtfsPurgeFileRecordCache((__int64)a1);
          if ( (v42 & 2) != 0 && (v42 & 0x4000) == 0 )
          {
            NtfsAcquireAllFiles(a1, a2, 7LL);
            BYTE1(v42) |= 0x40u;
            ++v44;
          }
        }
        else
        {
          v48 = v13;
          _InterlockedAdd((volatile signed __int32 *)(v13 + 24), 1u);
          v21 = BYTE1(v42) | 1;
          BYTE1(v42) |= 1u;
          v13 = v43;
          if ( *(_QWORD *)(v43 + 104) )
          {
            NtfsAcquirePagingResourceExclusive((__int64)a1, v43, 1u);
            for ( k = 0; ; ++k )
            {
              v54 = k;
              if ( k >= 2 )
                break;
              v23 = *(_QWORD *)&a1[2 * k + 10];
              if ( !v23 || v23 == v13 )
              {
                *(_QWORD *)&a1[2 * k + 10] = v13;
                break;
              }
            }
            v21 |= 0x20u;
            BYTE1(v42) = v21;
          }
          NtfsAcquireExclusiveFcb((__int64)a1, v13, 0LL, 1);
          BYTE1(v42) = v21 | 0x10;
        }
        for ( m = NtfsGetNextChildScb(v13, 0LL, 1); m; m = i )
        {
          v24 = NtfsGetNextChildScb(v13, (__int64)m, 1);
          i = v24;
          IoStatus.Status = 0;
          a1[5] = 0;
          if ( v24 )
          {
            _InterlockedAdd((volatile signed __int32 *)v24 + 49, 1u);
            LOBYTE(v42) = v42 | 0x80;
            v13 = v43;
          }
          if ( (v42 & 1) != 0 )
          {
            CcFlushCache((PSECTION_OBJECT_POINTERS)(m[34] + 16LL), 0LL, 0, &IoStatus);
            if ( IoStatus.Status < 0 )
            {
              Status = v45;
              if ( !v45 )
                Status = IoStatus.Status;
              v45 = Status;
              a1[5] = 0;
            }
            NtfsCleanupTransaction((__int64)a1, IoStatus.Status, 1);
            NtfsCheckpointCurrentTransaction(a1);
            v13 = v43;
          }
          if ( (v42 & 2) != 0
            && !IoStatus.Status
            && !NtfsPurgeCacheSection(v25, (__int64)m, 0LL, 0, 4 * (v42 & 1))
            && !v45 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 1118333LL);
            v45 = -1073741797;
            v13 = v43;
          }
          if ( (v42 & 0x80u) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)i + 49);
            LOBYTE(v42) = v42 & 0x7F;
            v13 = v43;
          }
        }
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) == v13 )
        {
          NtfsPurgeFileRecordCache((__int64)a1);
          if ( (v42 & 0x4000) != 0 )
          {
            NtfsReleaseAllFiles(a1, a2, 6LL);
            --v44;
            BYTE1(v42) &= ~0x40u;
          }
        }
        else
        {
          _InterlockedDecrement((volatile signed __int32 *)(v48 + 24));
          v26 = BYTE1(v42) & 0xFE;
          BYTE1(v42) = v26;
          v13 = v43;
          if ( (v26 & 0x20) != 0 )
          {
            v27 = v43;
            if ( *(_WORD *)v43 != 1794 )
              v27 = *(_QWORD *)(v43 + 168);
            ExReleaseResourceLite(*(PERESOURCE *)(v27 + 104));
            if ( a1 )
            {
              for ( n = 0; ; ++n )
              {
                v55 = n;
                if ( n >= 2 )
                  break;
                if ( *(_QWORD *)&a1[2 * n + 10] == v13 )
                  *(_QWORD *)&a1[2 * n + 10] = 0LL;
              }
            }
            v26 &= ~0x20u;
            BYTE1(v42) = v26;
          }
          NtfsReleaseFcbEx((__int64)a1, v13, 0);
          BYTE1(v42) = v26 & 0xEF;
        }
      }
    }
    if ( (v42 & 8) != 0 )
    {
      v33 = *(_QWORD *)(a2 + 72);
      if ( v33 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v33 + 168), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 72) + 496LL) |= 0x10000u;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[3] & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_eb30ad99cced394a91bff42648e20b0f_Traceguids,
            *(_QWORD *)(a2 + 72),
            a2);
        }
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
      }
      if ( *(_QWORD *)(a2 + 48) )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 2256), 1u);
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 48) + 496LL) |= 0x10000u;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[3] & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xEu,
            (__int64)&WPP_eb30ad99cced394a91bff42648e20b0f_Traceguids,
            *(_QWORD *)(a2 + 48),
            a2);
        }
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), 0);
        ExReleaseResourceLite((PERESOURCE)(a2 + 2256));
      }
      v34 = *(_QWORD *)(a2 + 40);
      if ( v34 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v34 + 168), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 40) + 496LL) |= 0x10000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 168LL), 0);
      }
    }
    if ( (v42 & 0x10) != 0 )
    {
      v29 = *(_QWORD *)(a2 + 72);
      if ( v29 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v29 + 168), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 72) + 496LL) |= 0x4000000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
      }
      v30 = *(_QWORD *)(a2 + 40);
      if ( v30 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v30 + 168), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 40) + 496LL) |= 0x4000000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 168LL), 0);
      }
    }
  }
  if ( (v42 & 2) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFDFF);
    v13 = v43;
  }
  if ( (v42 & 0x80u) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)i + 49);
    v13 = v43;
  }
  if ( (v42 & 0x100) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v48 + 24));
    v13 = v43;
  }
  if ( (v42 & 0x2000) != 0 )
  {
    if ( a1[6] )
    {
      for ( ii = 0; ii < 2; ++ii )
      {
        v39 = *(_QWORD *)&a1[2 * ii + 10];
        if ( !v39 || v39 == v13 )
        {
          *(_QWORD *)&a1[2 * ii + 10] = v13;
          break;
        }
      }
    }
    else
    {
      v40 = v13;
      if ( *(_WORD *)v13 != 1794 )
        v40 = *(_QWORD *)(v13 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v40 + 104));
      for ( jj = 0; jj < 2; ++jj )
      {
        if ( *(_QWORD *)&a1[2 * jj + 10] == v13 )
          *(_QWORD *)&a1[2 * jj + 10] = 0LL;
      }
    }
  }
  if ( (v42 & 0x1000) != 0 )
    NtfsReleaseFcbEx((__int64)a1, v13, 0);
  if ( (v42 & 0x400) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(v13 + 28));
  if ( (v42 & 0x200) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(v48 + 28));
  if ( (v42 & 0x800) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)v51 + 49);
  if ( (v42 & 0x4000) != 0 )
  {
    NtfsReleaseAllFiles(a1, a2, 6LL);
    --v44;
  }
  _InterlockedAnd((volatile signed __int32 *)(a2 + 24), 0xFFFFFF7F);
  if ( v44 >= 1 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
  return v45;
}
