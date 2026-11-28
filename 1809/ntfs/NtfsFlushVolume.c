/*
 * XREFs of NtfsFlushVolume @ 0x1C0132C64
 * Callers:
 *     NtfsVolumeDasdIo @ 0x1C00296E4 (NtfsVolumeDasdIo.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0046DF0 (NtfsVerifyVolumeRequest.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004824C (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 *     NtfsCommonFlushBuffers @ 0x1C00E1A00 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCleanup @ 0x1C00FE220 (NtfsCommonCleanup.c)
 *     NtfsCommonVolumeOpen @ 0x1C01245AC (NtfsCommonVolumeOpen.c)
 *     NtfsDeleteUsnJournal @ 0x1C0132504 (NtfsDeleteUsnJournal.c)
 *     NtfsLockVolumeInternal @ 0x1C0135AC0 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0135F2C (NtfsDismountVolume.c)
 *     NtfsCommonPnp @ 0x1C016F4BC (NtfsCommonPnp.c)
 *     NtfsCreateUsnJournal @ 0x1C01DD234 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionKeyCtlWalker @ 0x1C01DE4C0 (NtfsEncryptionKeyCtlWalker.c)
 *     NtfsEdpClearKeysFromMemoryWorker @ 0x1C01FADB0 (NtfsEdpClearKeysFromMemoryWorker.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C01FBA58 (NtfsPerformSurpriseRemoval.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C021BD00 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0005638 (NtfsGetNextChildScb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0007314 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001A424 (NtfsRestoreScbSnapshots.c)
 *     NtfsCleanupTransaction @ 0x1C001D1F4 (NtfsCleanupTransaction.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C00265A8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qqD @ 0x1C003E4E8 (WPP_SF_qqD.c)
 *     WPP_SF_qq @ 0x1C003E548 (WPP_SF_qq.c)
 *     NtfsFlushVolumeExceptionFilter @ 0x1C0044830 (NtfsFlushVolumeExceptionFilter.c)
 *     NtfsFlushVolumeMultiThreadFcbWalker @ 0x1C0044890 (NtfsFlushVolumeMultiThreadFcbWalker.c)
 *     NtfsPurgeLogFile @ 0x1C00487E8 (NtfsPurgeLogFile.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0059ACC (NtfsPostVcbIsCorrupt.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00AD048 (NtfsDecrementScbCloseCount.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     LfsFlushToLsn @ 0x1C00E2940 (LfsFlushToLsn.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsFspCloseInternal @ 0x1C011E0E0 (NtfsFspCloseInternal.c)
 *     NtfsAcquireAllFiles @ 0x1C01424A4 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C0144C0C (NtfsReleaseAllFiles.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01FA434 (NtfsCleanupFailedTransaction.c)
 *     NtfsAbortTransaction @ 0x1C02082AC (NtfsAbortTransaction.c)
 */

__int64 __fastcall NtfsFlushVolume(_DWORD *a1, __int64 a2, unsigned int a3)
{
  unsigned int v5; // edx
  unsigned int v6; // esi
  unsigned int v7; // esi
  unsigned __int8 v8; // r9
  char v9; // dl
  __int64 v10; // r8
  char v11; // dl
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rsi
  unsigned int v15; // r12d
  __int64 v16; // r13
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // r13
  __int64 v20; // rax
  volatile signed __int32 *NextChildScb; // rax
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  char v27; // r12
  unsigned int k; // eax
  __int64 v29; // rcx
  __int64 v30; // rcx
  volatile signed __int32 *v31; // rax
  NTSTATUS Status; // eax
  ULONG v33; // r9d
  char v34; // r12
  unsigned int n; // eax
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rdx
  _QWORD *v40; // r12
  __int64 v41; // rax
  __int64 v42; // rax
  int v44; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v45; // [rsp+38h] [rbp-F0h]
  int v46; // [rsp+40h] [rbp-E8h]
  unsigned int v47; // [rsp+44h] [rbp-E4h] BYREF
  unsigned int j; // [rsp+48h] [rbp-E0h]
  volatile signed __int32 *i; // [rsp+50h] [rbp-D8h]
  volatile signed __int32 *m; // [rsp+60h] [rbp-C8h]
  __int64 v51; // [rsp+68h] [rbp-C0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-B8h] BYREF
  __int64 v53; // [rsp+80h] [rbp-A8h]
  volatile signed __int32 *v54; // [rsp+88h] [rbp-A0h]
  int v55[2]; // [rsp+90h] [rbp-98h]
  unsigned int v56; // [rsp+98h] [rbp-90h]
  int v57; // [rsp+9Ch] [rbp-8Ch]
  unsigned int v58; // [rsp+A0h] [rbp-88h]
  PVOID RestartKey; // [rsp+A8h] [rbp-80h] BYREF
  __int64 v60; // [rsp+B0h] [rbp-78h]
  _DWORD *v61; // [rsp+C0h] [rbp-68h]
  __int64 v62; // [rsp+D8h] [rbp-50h]
  __int64 v63; // [rsp+E0h] [rbp-48h]
  __int64 v64; // [rsp+E8h] [rbp-40h]

  *(_QWORD *)v55 = a1;
  v61 = a1;
  v53 = a2;
  v47 = 0;
  v45 = 0LL;
  v51 = 0LL;
  i = 0LL;
  v54 = 0LL;
  v5 = *(_DWORD *)(a2 + 252) / 0x7A120u;
  v6 = (unsigned int)NtfsNumberProcessors >> 1;
  if ( (unsigned int)NtfsNumberProcessors >> 1 <= v5 )
    v6 = v5;
  v7 = v6 + 1;
  v8 = a3 & 1 | a3 & 0x3C | ((a3 & 2) != 0 ? 2 : 0);
  v44 = v8;
  v9 = (a3 >> 7) & 0x10 | (a3 >> 5) & 0x20;
  v10 = a3 >> 6;
  v11 = v10 & 0xF | v9;
  BYTE2(v44) = v11;
  IoStatus.Status = 0;
  if ( (a1[2] & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 1117769LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1117769LL);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (a1[3] & 0x100000) == 0 )
  {
    WPP_SF_qqD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xCu,
      (__int64)&WPP_e0b91fc533ea33123bf20f5e8a004632_Traceguids,
      KeGetCurrentThread(),
      a2,
      v44);
    v11 = BYTE2(v44);
    v8 = v44;
  }
  if ( (v8 & 3) != 0 || (v11 & 0x10) != 0 )
    NtfsFspCloseInternal(a2, 1, 0, 0);
  LOBYTE(v10) = 1;
  NtfsAcquireExclusiveVcb(a1, a2, v10);
  v46 = 1;
  if ( (*(_DWORD *)(a2 + 24) & 0x80u) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 24), 0x80u);
  v12 = *(_DWORD *)(a2 + 4);
  if ( (v12 & 0x8000000) != 0 )
  {
    BYTE1(v44) |= 0x80u;
    LOBYTE(v44) = v44 & 0xFE;
    BYTE2(v44) &= ~0x10u;
  }
  if ( (v12 & 0x2000000) != 0 )
    LOBYTE(v44) = v44 & 0xFE;
  if ( ((v44 & 2) != 0 || (v44 & 0x100000) != 0) && (*(_DWORD *)(a2 + 4) & 0x200) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x200u);
  if ( (v44 & 0x8000) == 0 )
    LfsFlushToLsn(*(_QWORD *)(a2 + 224), NtfsLargeMax);
  if ( (v44 & 8) != 0 && (*(_DWORD *)(a2 + 24) & 1) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 24), 1u);
  if ( (v44 & 0x10) != 0 && (*(_DWORD *)(a2 + 24) & 8) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 24), 8u);
  if ( *(_DWORD *)(a2 + 252) <= 0x186A0u || v7 < 2 )
  {
    v15 = 0;
    j = 0;
    v16 = a2 + 640;
    do
    {
      RestartKey = 0LL;
      ExAcquirePushLockSharedEx(v16, 0LL);
      v17 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1328), &RestartKey);
      v14 = (__int64)v17;
      if ( v17 )
        v14 = v17[1];
      v45 = v14;
      if ( v14 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v14 + 28), 1u);
        BYTE1(v44) |= 4u;
        v14 = v45;
        v15 = j;
      }
      ExReleasePushLockEx(v16, 0LL);
      v60 = v16;
      while ( v14 )
      {
        ExAcquirePushLockSharedEx(v16, 0LL);
        v18 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1328), &RestartKey);
        v19 = (__int64)v18;
        if ( v18 )
          v19 = v18[1];
        v51 = v19;
        if ( v19 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v19 + 28), 1u);
          BYTE1(v44) |= 2u;
          v14 = v45;
          v15 = j;
        }
        ExReleasePushLockEx(v60, 0LL);
        NtfsFlushVolumeFlushSingleFcb(
          (__int64)a1,
          a2,
          v14,
          (unsigned __int8 *)&v44,
          v15,
          (volatile signed __int32 *)&v47);
        v14 = v19;
        v45 = v19;
        LOBYTE(v13) = ((BYTE1(v44) ^ (2 * BYTE1(v44))) & 4 ^ BYTE1(v44)) & 0xFD;
        BYTE1(v44) = v13;
        v16 = v60;
      }
      j = ++v15;
    }
    while ( v15 < 2 );
  }
  else
  {
    NtfsFlushVolumeMultiThreadFcbWalker((__int64)a1, a2, v44, (__int64)&v47, v7);
    v14 = v45;
  }
  v20 = *(_QWORD *)(a2 + 32);
  if ( v20 )
  {
    v14 = *(_QWORD *)(v20 + 168);
    v45 = v14;
    NtfsAcquireExclusiveFcb((__int64)a1, v14, 0LL, 1);
    BYTE1(v44) |= 0x10u;
    for ( i = (volatile signed __int32 *)NtfsGetNextChildScb(v14, 0LL, 1); i; i = v54 )
    {
      NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v14, (__int64)i, 1);
      v54 = NextChildScb;
      if ( NextChildScb )
      {
        _InterlockedAdd(NextChildScb + 49, 1u);
        BYTE1(v44) |= 8u;
        v14 = v45;
      }
      if ( *((_DWORD *)i + 60) == 128 )
        NtfsTeardownStructures((__int64)a1, (__int64)i, 0LL, 0, 0LL);
      if ( a1[5] )
        NtfsCheckpointCurrentTransaction((__int64)a1);
      if ( (v44 & 0x800) != 0 )
      {
        NtfsDecrementScbCloseCount(v54);
        BYTE1(v44) &= ~8u;
      }
    }
    NtfsReleaseFcbEx((__int64)a1, v14, 0);
    BYTE1(v44) &= ~0x10u;
  }
  if ( (v44 & 2) != 0 || (v44 & 0x100000) != 0 )
    NtfsFspCloseInternal(a2, 1, 0, 0);
  if ( (v44 & 0x80000) == 0 && (v44 & 0x40000) == 0 )
  {
    if ( (v44 & 8) != 0 )
    {
      v22 = *(_QWORD *)(a2 + 184);
      if ( v22 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v22 + 168), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 184) + 496LL) |= 0x10000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL), 0);
      }
    }
    if ( (v44 & 0x10) != 0 )
    {
      v23 = *(_QWORD *)(a2 + 184);
      if ( v23 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v23 + 168), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 184) + 496LL) |= 0x4000000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL), 0);
      }
    }
    v62 = 0LL;
    v63 = 0LL;
    v64 = 0LL;
    v24 = *(_QWORD *)(a2 + 40);
    if ( v24 )
      v62 = *(_QWORD *)(v24 + 168);
    v25 = *(_QWORD *)(a2 + 72);
    if ( v25 )
      v63 = *(_QWORD *)(v25 + 168);
    v26 = *(_QWORD *)(a2 + 48);
    if ( v26 )
      v64 = *(_QWORD *)(v26 + 168);
    for ( j = 0; j != 3; ++j )
    {
      v14 = *(&v62 + j);
      v45 = v14;
      if ( v14 )
      {
        if ( v14 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
        {
          NtfsPurgeFileRecordCache((__int64)a1);
          if ( ((v44 & 2) != 0 || (v44 & 0x100000) != 0) && (v44 & 0x4000) == 0 )
          {
            NtfsAcquireAllFiles(a1, a2, 7LL);
            BYTE1(v44) |= 0x40u;
            ++v46;
          }
        }
        else
        {
          v51 = v14;
          _InterlockedAdd((volatile signed __int32 *)(v14 + 24), 1u);
          v27 = BYTE1(v44) | 1;
          BYTE1(v44) |= 1u;
          v14 = v45;
          if ( *(_QWORD *)(v45 + 112) )
          {
            NtfsAcquirePagingResourceExclusive((__int64)a1, v45, 1u);
            for ( k = 0; ; ++k )
            {
              v56 = k;
              if ( k >= 2 )
                break;
              v29 = *(_QWORD *)&a1[2 * k + 10];
              if ( !v29 || v29 == v14 )
              {
                *(_QWORD *)&a1[2 * k + 10] = v14;
                break;
              }
            }
            v27 |= 0x20u;
            BYTE1(v44) = v27;
          }
          NtfsAcquireExclusiveFcb((__int64)a1, v14, 0LL, 1);
          BYTE1(v44) = v27 | 0x10;
        }
        for ( m = (volatile signed __int32 *)NtfsGetNextChildScb(v14, 0LL, 1); m; m = i )
        {
          v31 = (volatile signed __int32 *)NtfsGetNextChildScb(v14, (__int64)m, 1);
          i = v31;
          IoStatus.Status = 0;
          a1[4] = 0;
          if ( v31 )
          {
            _InterlockedAdd(v31 + 49, 1u);
            LOBYTE(v44) = v44 | 0x80;
            v14 = v45;
          }
          if ( (v44 & 1) != 0 || (v44 & 0x100000) != 0 && *((_QWORD *)m + 61) )
          {
            CcFlushCache((PSECTION_OBJECT_POINTERS)(*((_QWORD *)m + 34) + 16LL), 0LL, 0, &IoStatus);
            if ( IoStatus.Status < 0 )
            {
              Status = v47;
              if ( !v47 )
                Status = IoStatus.Status;
              v47 = Status;
              a1[4] = 0;
            }
            NtfsCleanupTransaction((__int64)a1, IoStatus.Status, 1);
            NtfsCheckpointCurrentTransaction((__int64)a1);
            v14 = v45;
          }
          if ( ((v44 & 2) != 0 || (v44 & 0x100000) != 0 && *((_QWORD *)m + 61)) && !IoStatus.Status )
          {
            if ( (v44 & 1) != 0 || (v44 & 0x100000) != 0 )
            {
              v33 = 4;
              v57 = 4;
            }
            else
            {
              v33 = 0;
              v57 = 0;
            }
            if ( !CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(*((_QWORD *)m + 34) + 16LL), 0LL, 0, v33) && !v47 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 1118414LL);
              v47 = -1073741797;
              v14 = v45;
            }
          }
          if ( (v44 & 0x80u) != 0 )
          {
            NtfsDecrementScbCloseCount(i);
            LOBYTE(v44) = v44 & 0x7F;
          }
        }
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) == v14 )
        {
          NtfsPurgeFileRecordCache((__int64)a1);
          if ( (v44 & 0x4000) != 0 )
          {
            NtfsReleaseAllFiles(a1, a2, 6LL);
            --v46;
            BYTE1(v44) &= ~0x40u;
          }
        }
        else
        {
          _InterlockedDecrement((volatile signed __int32 *)(v51 + 24));
          v34 = BYTE1(v44) & 0xFE;
          BYTE1(v44) = v34;
          v14 = v45;
          if ( (v34 & 0x20) != 0 )
          {
            NtfsReleasePagingResourcePriv(v30, v45);
            if ( a1 )
            {
              for ( n = 0; ; ++n )
              {
                v58 = n;
                if ( n >= 2 )
                  break;
                if ( *(_QWORD *)&a1[2 * n + 10] == v14 )
                  *(_QWORD *)&a1[2 * n + 10] = 0LL;
              }
            }
            v34 &= ~0x20u;
            BYTE1(v44) = v34;
          }
          NtfsReleaseFcbEx((__int64)a1, v14, 0);
          BYTE1(v44) = v34 & 0xEF;
        }
      }
    }
    if ( (v44 & 8) != 0 )
    {
      v36 = *(_QWORD *)(a2 + 72);
      if ( v36 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v36 + 168), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 72) + 496LL) |= 0x10000u;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[3] & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_e0b91fc533ea33123bf20f5e8a004632_Traceguids,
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
            (__int64)&WPP_e0b91fc533ea33123bf20f5e8a004632_Traceguids,
            *(_QWORD *)(a2 + 48),
            a2);
        }
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), 0);
        ExReleaseResourceLite((PERESOURCE)(a2 + 2256));
      }
      v37 = *(_QWORD *)(a2 + 40);
      if ( v37 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v37 + 168), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 40) + 496LL) |= 0x10000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 168LL), 0);
      }
    }
    if ( (v44 & 0x10) != 0 )
    {
      v38 = *(_QWORD *)(a2 + 72);
      if ( v38 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v38 + 168), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 72) + 496LL) |= 0x4000000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
      }
      v39 = *(_QWORD *)(a2 + 40);
      if ( v39 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v39 + 168), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 40) + 496LL) |= 0x4000000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 168LL), 0);
      }
    }
    if ( (v44 & 0x200000) != 0 )
      NtfsPurgeLogFile(a2, a1);
  }
  if ( (v44 & 2) != 0 || (v44 & 0x100000) != 0 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x200) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFDFF);
    v14 = v45;
  }
  if ( (v44 & 0x80u) != 0 )
    NtfsDecrementScbCloseCount(i);
  if ( (v44 & 0x100) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v51 + 24));
    v14 = v45;
  }
  if ( (v44 & 0x2000) != 0 )
  {
    v40 = v61 + 10;
    if ( a1[5] )
    {
      v41 = 0LL;
      while ( *v40 && *v40 != v14 )
      {
        v41 = (unsigned int)(v41 + 1);
        ++v40;
        if ( (unsigned int)v41 >= 2 )
          goto LABEL_180;
      }
      *(_QWORD *)&a1[2 * v41 + 10] = v14;
    }
    else
    {
      NtfsReleasePagingResourcePriv(v13, v14);
      v42 = 2LL;
      do
      {
        if ( *v40 == v14 )
          *v40 = 0LL;
        ++v40;
        --v42;
      }
      while ( v42 );
    }
  }
LABEL_180:
  if ( (v44 & 0x1000) != 0 )
    NtfsReleaseFcbEx((__int64)a1, v14, 0);
  if ( (v44 & 0x400) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 28));
  if ( (v44 & 0x200) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(v51 + 28));
  if ( (v44 & 0x800) != 0 )
    NtfsDecrementScbCloseCount(v54);
  if ( (v44 & 0x4000) != 0 )
  {
    NtfsReleaseAllFiles(a1, a2, 6LL);
    --v46;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x80u) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 24), 0xFFFFFF7F);
  if ( v46 >= 1 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 2152));
  return v47;
}
