/*
 * XREFs of NtfsFlushVolume @ 0x1C014DF40
 * Callers:
 *     NtfsVolumeDasdIo @ 0x1C002A6D8 (NtfsVolumeDasdIo.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00488D8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0059F08 (NtfsVerifyVolumeRequest.c)
 *     NtfsCheckpointVolume @ 0x1C00C5C8C (NtfsCheckpointVolume.c)
 *     NtfsCommonCleanup @ 0x1C011B520 (NtfsCommonCleanup.c)
 *     NtfsCommonFlushBuffers @ 0x1C012A4A0 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonVolumeOpen @ 0x1C013F9E4 (NtfsCommonVolumeOpen.c)
 *     NtfsLockVolumeInternal @ 0x1C0150128 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0150594 (NtfsDismountVolume.c)
 *     NtfsCommonPnp @ 0x1C0175850 (NtfsCommonPnp.c)
 *     NtfsDeleteUsnJournal @ 0x1C0189E44 (NtfsDeleteUsnJournal.c)
 *     NtfsCreateUsnJournal @ 0x1C01F0444 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionKeyCtlWalker @ 0x1C01F1710 (NtfsEncryptionKeyCtlWalker.c)
 *     NtfsEdpClearKeysFromMemoryWorker @ 0x1C020D610 (NtfsEdpClearKeysFromMemoryWorker.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C020E740 (NtfsPerformSurpriseRemoval.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C0228598 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsGetNextChildScb @ 0x1C0003604 (NtfsGetNextChildScb.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0009978 (NtfsRestoreScbSnapshots.c)
 *     NtfsCleanupTransaction @ 0x1C0015604 (NtfsCleanupTransaction.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0028248 (NtfsFlushVolumeFlushSingleFcb.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qq @ 0x1C00405C0 (WPP_SF_qq.c)
 *     WPP_SF_qqD @ 0x1C0040610 (WPP_SF_qqD.c)
 *     NtfsFlushVolumeExceptionFilter @ 0x1C00467B0 (NtfsFlushVolumeExceptionFilter.c)
 *     NtfsFlushVolumeMultiThreadFcbWalker @ 0x1C0046810 (NtfsFlushVolumeMultiThreadFcbWalker.c)
 *     NtfsPurgeLogFile @ 0x1C0048E74 (NtfsPurgeLogFile.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0059C70 (NtfsPostVcbIsCorrupt.c)
 *     NtfsTeardownStructures @ 0x1C00EF3E0 (NtfsTeardownStructures.c)
 *     NtfsFspCloseInternal @ 0x1C010F9C0 (NtfsFspCloseInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAbortTransaction @ 0x1C0122BCC (NtfsAbortTransaction.c)
 *     LfsFlushToLsn @ 0x1C012B560 (LfsFlushToLsn.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C01496CC (NtfsAcquireExclusiveVcb.c)
 *     NtfsAcquireAllFiles @ 0x1C0155190 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01559AC (NtfsReleaseAllFiles.c)
 *     NtfsCleanupFailedTransaction @ 0x1C020D02C (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsFlushVolume(_DWORD *a1, __int64 a2, unsigned int a3)
{
  unsigned int v5; // edx
  unsigned int v6; // r12d
  unsigned int v7; // r12d
  unsigned __int8 v8; // si
  unsigned __int8 v9; // dl
  int v10; // eax
  unsigned int v11; // r12d
  __int64 v12; // r13
  _QWORD *v13; // rax
  __int64 v14; // rsi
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
  ULONG v25; // r9d
  char v26; // r12
  __int64 v27; // rcx
  unsigned int n; // eax
  _QWORD *NextChildScb; // rax
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rdx
  NTSTATUS Status; // eax
  __int64 v35; // rdx
  __int64 v36; // rdx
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
  _QWORD *m; // [rsp+60h] [rbp-B8h]
  __int64 v49; // [rsp+68h] [rbp-B0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-A8h] BYREF
  __int64 v51; // [rsp+80h] [rbp-98h]
  _QWORD *v52; // [rsp+88h] [rbp-90h]
  _DWORD *v53; // [rsp+90h] [rbp-88h]
  unsigned int v54; // [rsp+98h] [rbp-80h]
  int v55; // [rsp+9Ch] [rbp-7Ch]
  unsigned int v56; // [rsp+A0h] [rbp-78h]
  PVOID RestartKey; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v58; // [rsp+B0h] [rbp-68h]
  __int64 v59; // [rsp+D0h] [rbp-48h]
  __int64 v60; // [rsp+D8h] [rbp-40h]
  __int64 v61; // [rsp+E0h] [rbp-38h]

  v53 = a1;
  v51 = a2;
  v45 = 0;
  v43 = 0LL;
  v49 = 0LL;
  i = 0LL;
  v52 = 0LL;
  IoStatus.Pointer = 0LL;
  IoStatus.Information = 0LL;
  v5 = *(_DWORD *)(a2 + 260) / 0x7A120u;
  v6 = (unsigned int)NtfsNumberProcessors >> 1;
  if ( (unsigned int)NtfsNumberProcessors >> 1 <= v5 )
    v6 = v5;
  v7 = v6 + 1;
  v8 = a3 & 1 | a3 & 0x3C | ((a3 & 2) != 0 ? 2 : 0);
  LOWORD(v42) = v8;
  v9 = (a3 >> 6) & 0xF | (a3 >> 7) & 0x10 | (a3 >> 5) & 0x20;
  HIWORD(v42) = v9;
  if ( (a1[2] & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 1117777LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 1117777LL);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (a1[3] & 0x100000) == 0 )
  {
    WPP_SF_qqD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xCu,
      (__int64)&WPP_bd69315e6f1d336e3902cc32063246de_Traceguids,
      KeGetCurrentThread(),
      a2,
      v42);
    v9 = BYTE2(v42);
  }
  if ( (v8 & 3) != 0 || (v9 & 0x10) != 0 )
    NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  NtfsAcquireExclusiveVcb((__int64)a1, a2, 1);
  v44 = 1;
  if ( (*(_DWORD *)(a2 + 24) & 0x80u) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 24), 0x80u);
  v10 = *(_DWORD *)(a2 + 4);
  if ( (v10 & 0x8000000) != 0 )
  {
    BYTE1(v42) |= 0x80u;
    LOBYTE(v42) = v42 & 0xFE;
    BYTE2(v42) &= ~0x10u;
  }
  if ( (v10 & 0x2000000) != 0 )
    LOBYTE(v42) = v42 & 0xFE;
  if ( ((v42 & 2) != 0 || (v42 & 0x100000) != 0) && (*(_DWORD *)(a2 + 4) & 0x200) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x200u);
  if ( (v42 & 0x8000) == 0 )
    LfsFlushToLsn(*(_QWORD *)(a2 + 232), NtfsLargeMax);
  if ( (v42 & 8) != 0 && (*(_DWORD *)(a2 + 24) & 1) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 24), 1u);
  if ( (v42 & 0x10) != 0 && (*(_DWORD *)(a2 + 24) & 8) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a2 + 24), 8u);
  if ( *(_DWORD *)(a2 + 260) <= 0x186A0u || v7 < 2 )
  {
    v11 = 0;
    j = 0;
    v12 = a2 + 648;
    do
    {
      RestartKey = 0LL;
      ExAcquirePushLockSharedEx(v12, 0LL);
      v13 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1336), &RestartKey);
      v14 = (__int64)v13;
      if ( v13 )
        v14 = v13[1];
      v43 = v14;
      if ( v14 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v14 + 28), 1u);
        BYTE1(v42) |= 4u;
        v14 = v43;
        v11 = j;
      }
      ExReleasePushLockEx(v12, 0LL);
      v58 = v12;
      while ( v14 )
      {
        ExAcquirePushLockSharedEx(v12, 0LL);
        v15 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1336), &RestartKey);
        v16 = (__int64)v15;
        if ( v15 )
          v16 = v15[1];
        v49 = v16;
        if ( v16 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v16 + 28), 1u);
          BYTE1(v42) |= 2u;
          v14 = v43;
          v11 = j;
        }
        ExReleasePushLockEx(v58, 0LL);
        NtfsFlushVolumeFlushSingleFcb((__int64)a1, a2, v14, (char *)&v42, v11, (volatile signed __int32 *)&v45);
        v14 = v16;
        v43 = v16;
        BYTE1(v42) = ((BYTE1(v42) ^ (2 * BYTE1(v42))) & 4 ^ BYTE1(v42)) & 0xFD;
        v12 = v58;
      }
      j = ++v11;
    }
    while ( v11 < 2 );
  }
  else
  {
    NtfsFlushVolumeMultiThreadFcbWalker((__int64)a1, a2, v42, (__int64)&v45, v7);
    v14 = v43;
  }
  v17 = *(_QWORD *)(a2 + 32);
  if ( v17 )
  {
    v14 = *(_QWORD *)(v17 + 168);
    v43 = v14;
    NtfsAcquireExclusiveFcb((__int64)a1, v14, 0LL, 1);
    BYTE1(v42) |= 0x10u;
    for ( i = NtfsGetNextChildScb(v14, 0LL, 1); i; i = v52 )
    {
      NextChildScb = NtfsGetNextChildScb(v14, (__int64)i, 1);
      v52 = NextChildScb;
      if ( NextChildScb )
      {
        _InterlockedAdd((volatile signed __int32 *)NextChildScb + 49, 1u);
        BYTE1(v42) |= 8u;
        v14 = v43;
      }
      if ( *((_DWORD *)i + 60) == 128 )
        NtfsTeardownStructures((__int64)a1, (__int64)i, 0LL, 0, 0LL);
      if ( a1[5] )
        NtfsCheckpointCurrentTransaction((__int64)a1);
      if ( (v42 & 0x800) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v52 + 49);
        BYTE1(v42) &= ~8u;
        v14 = v43;
      }
    }
    NtfsReleaseFcbEx((__int64)a1, v14, 0);
    BYTE1(v42) &= ~0x10u;
  }
  if ( (v42 & 2) != 0 || (v42 & 0x100000) != 0 )
    NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  if ( (v42 & 0x80000) == 0 && (v42 & 0x40000) == 0 )
  {
    if ( (v42 & 8) != 0 )
    {
      v30 = *(_QWORD *)(a2 + 192);
      if ( v30 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v30 + 168), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 192) + 496LL) |= 0x10000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 192) + 168LL), 0);
      }
    }
    if ( (v42 & 0x10) != 0 )
    {
      v33 = *(_QWORD *)(a2 + 192);
      if ( v33 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v33 + 168), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 192) + 496LL) |= 0x4000000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 192) + 168LL), 0);
      }
    }
    v59 = 0LL;
    v60 = 0LL;
    v61 = 0LL;
    v18 = *(_QWORD *)(a2 + 40);
    if ( v18 )
      v59 = *(_QWORD *)(v18 + 168);
    v19 = *(_QWORD *)(a2 + 72);
    if ( v19 )
      v60 = *(_QWORD *)(v19 + 168);
    v20 = *(_QWORD *)(a2 + 48);
    if ( v20 )
      v61 = *(_QWORD *)(v20 + 168);
    for ( j = 0; j != 3; ++j )
    {
      v14 = *(&v59 + j);
      v43 = v14;
      if ( v14 )
      {
        if ( v14 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
        {
          NtfsPurgeFileRecordCache((__int64)a1);
          if ( ((v42 & 2) != 0 || (v42 & 0x100000) != 0) && (v42 & 0x4000) == 0 )
          {
            NtfsAcquireAllFiles(a1, a2, 7LL);
            BYTE1(v42) |= 0x40u;
            ++v44;
          }
        }
        else
        {
          v49 = v14;
          _InterlockedAdd((volatile signed __int32 *)(v14 + 24), 1u);
          v21 = BYTE1(v42) | 1;
          BYTE1(v42) |= 1u;
          v14 = v43;
          if ( *(_QWORD *)(v43 + 112) )
          {
            NtfsAcquirePagingResourceExclusive((__int64)a1, v43, 1u);
            for ( k = 0; ; ++k )
            {
              v54 = k;
              if ( k >= 2 )
                break;
              v23 = *(_QWORD *)&a1[2 * k + 10];
              if ( !v23 || v23 == v14 )
              {
                *(_QWORD *)&a1[2 * k + 10] = v14;
                break;
              }
            }
            v21 |= 0x20u;
            BYTE1(v42) = v21;
          }
          NtfsAcquireExclusiveFcb((__int64)a1, v14, 0LL, 1);
          BYTE1(v42) = v21 | 0x10;
        }
        for ( m = NtfsGetNextChildScb(v14, 0LL, 1); m; m = i )
        {
          v24 = NtfsGetNextChildScb(v14, (__int64)m, 1);
          i = v24;
          IoStatus.Status = 0;
          a1[4] = 0;
          if ( v24 )
          {
            _InterlockedAdd((volatile signed __int32 *)v24 + 49, 1u);
            LOBYTE(v42) = v42 | 0x80;
            v14 = v43;
          }
          if ( (v42 & 1) != 0 || (v42 & 0x100000) != 0 && m[61] )
          {
            CcFlushCache((PSECTION_OBJECT_POINTERS)(m[34] + 16LL), 0LL, 0, &IoStatus);
            if ( IoStatus.Status < 0 )
            {
              Status = v45;
              if ( !v45 )
                Status = IoStatus.Status;
              v45 = Status;
              a1[4] = 0;
            }
            NtfsCleanupTransaction((__int64)a1, IoStatus.Status, 1);
            NtfsCheckpointCurrentTransaction((__int64)a1);
            v14 = v43;
          }
          if ( ((v42 & 2) != 0 || (v42 & 0x100000) != 0 && m[61]) && !IoStatus.Status )
          {
            if ( (v42 & 1) != 0 || (v42 & 0x100000) != 0 )
            {
              v25 = 4;
              v55 = 4;
            }
            else
            {
              v25 = 0;
              v55 = 0;
            }
            if ( !CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(m[34] + 16LL), 0LL, 0, v25) && !v45 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 1118427LL);
              v45 = -1073741797;
              v14 = v43;
            }
          }
          if ( (v42 & 0x80u) != 0 )
          {
            _InterlockedDecrement((volatile signed __int32 *)i + 49);
            LOBYTE(v42) = v42 & 0x7F;
            v14 = v43;
          }
        }
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) == v14 )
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
          _InterlockedDecrement((volatile signed __int32 *)(v49 + 24));
          v26 = BYTE1(v42) & 0xFE;
          BYTE1(v42) = v26;
          v14 = v43;
          if ( (v26 & 0x20) != 0 )
          {
            v27 = v43;
            if ( *(_WORD *)v43 != 1794 )
              v27 = *(_QWORD *)(v43 + 168);
            ExReleaseResourceLite(*(PERESOURCE *)(v27 + 112));
            if ( a1 )
            {
              for ( n = 0; ; ++n )
              {
                v56 = n;
                if ( n >= 2 )
                  break;
                if ( *(_QWORD *)&a1[2 * n + 10] == v14 )
                  *(_QWORD *)&a1[2 * n + 10] = 0LL;
              }
            }
            v26 &= ~0x20u;
            BYTE1(v42) = v26;
          }
          NtfsReleaseFcbEx((__int64)a1, v14, 0);
          BYTE1(v42) = v26 & 0xEF;
        }
      }
    }
    if ( (v42 & 8) != 0 )
    {
      v31 = *(_QWORD *)(a2 + 72);
      if ( v31 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v31 + 168), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 72) + 496LL) |= 0x10000u;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (a1[3] & 0x100000) == 0) )
        {
          WPP_SF_qq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_bd69315e6f1d336e3902cc32063246de_Traceguids,
            *(_QWORD *)(a2 + 72),
            a2);
        }
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
      }
      if ( *(_QWORD *)(a2 + 48) )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 2264), 1u);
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
            (__int64)&WPP_bd69315e6f1d336e3902cc32063246de_Traceguids,
            *(_QWORD *)(a2 + 48),
            a2);
        }
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), 0);
        ExReleaseResourceLite((PERESOURCE)(a2 + 2264));
      }
      v32 = *(_QWORD *)(a2 + 40);
      if ( v32 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v32 + 168), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 40) + 496LL) |= 0x10000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 168LL), 0);
      }
    }
    if ( (v42 & 0x10) != 0 )
    {
      v35 = *(_QWORD *)(a2 + 72);
      if ( v35 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v35 + 168), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 72) + 496LL) |= 0x4000000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
      }
      v36 = *(_QWORD *)(a2 + 40);
      if ( v36 )
      {
        NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(v36 + 168), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 40) + 496LL) |= 0x4000000u;
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 168LL), 0);
      }
    }
    if ( (v42 & 0x200000) != 0 )
      NtfsPurgeLogFile(a2, a1);
  }
  if ( (v42 & 2) != 0 || (v42 & 0x100000) != 0 )
  {
    if ( (*(_DWORD *)(a2 + 4) & 0x200) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFDFF);
    v14 = v43;
  }
  if ( (v42 & 0x80u) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)i + 49);
    v14 = v43;
  }
  if ( (v42 & 0x100) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v49 + 24));
    v14 = v43;
  }
  if ( (v42 & 0x2000) != 0 )
  {
    if ( a1[5] )
    {
      for ( ii = 0; ii < 2; ++ii )
      {
        v39 = *(_QWORD *)&a1[2 * ii + 10];
        if ( !v39 || v39 == v14 )
        {
          *(_QWORD *)&a1[2 * ii + 10] = v14;
          break;
        }
      }
    }
    else
    {
      v40 = v14;
      if ( *(_WORD *)v14 != 1794 )
        v40 = *(_QWORD *)(v14 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v40 + 112));
      for ( jj = 0; jj < 2; ++jj )
      {
        if ( *(_QWORD *)&a1[2 * jj + 10] == v14 )
          *(_QWORD *)&a1[2 * jj + 10] = 0LL;
      }
    }
  }
  if ( (v42 & 0x1000) != 0 )
    NtfsReleaseFcbEx((__int64)a1, v14, 0);
  if ( (v42 & 0x400) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 28));
  if ( (v42 & 0x200) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(v49 + 28));
  if ( (v42 & 0x800) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)v52 + 49);
  if ( (v42 & 0x4000) != 0 )
  {
    NtfsReleaseAllFiles(a1, a2, 6LL);
    --v44;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x80u) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 24), 0xFFFFFF7F);
  if ( v44 >= 1 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 2160));
  return v45;
}
