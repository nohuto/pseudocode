/*
 * XREFs of NtfsFlushVolume @ 0x1C0161958
 * Callers:
 *     NtfsVolumeDasdIo @ 0x1C002C318 (NtfsVolumeDasdIo.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004B174 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsVerifyVolumeRequest @ 0x1C005E8F4 (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonCleanup @ 0x1C00EE980 (NtfsCommonCleanup.c)
 *     NtfsCommonFlushBuffers @ 0x1C011671C (NtfsCommonFlushBuffers.c)
 *     NtfsCheckpointVolume @ 0x1C0120C10 (NtfsCheckpointVolume.c)
 *     NtfsCommonVolumeOpen @ 0x1C01533C4 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonPnp @ 0x1C0162D7C (NtfsCommonPnp.c)
 *     NtfsLockVolumeInternal @ 0x1C0164B50 (NtfsLockVolumeInternal.c)
 *     NtfsDismountVolume @ 0x1C0164FA4 (NtfsDismountVolume.c)
 *     NtfsDeleteUsnJournal @ 0x1C01AF824 (NtfsDeleteUsnJournal.c)
 *     NtfsCreateUsnJournal @ 0x1C0215F14 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionKeyCtlWalker @ 0x1C02176B0 (NtfsEncryptionKeyCtlWalker.c)
 *     NtfsEdpClearKeysFromMemoryWorker @ 0x1C0234B40 (NtfsEdpClearKeysFromMemoryWorker.c)
 *     NtfsPerformSurpriseRemoval @ 0x1C02360B8 (NtfsPerformSurpriseRemoval.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C0251F10 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C0003C70 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C00059A0 (NtfsReleaseVcb.c)
 *     NtfsGetNextChildScb @ 0x1C0006C10 (NtfsGetNextChildScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B778 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupTransaction @ 0x1C001701C (NtfsCleanupTransaction.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0021534 (NtfsRestoreScbSnapshots.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029250 (NtfsFlushVolumeFlushSingleFcb.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     WPP_SF_qq @ 0x1C0042664 (WPP_SF_qq.c)
 *     WPP_SF_qqD @ 0x1C00426B4 (WPP_SF_qqD.c)
 *     NtfsFlushVolumeExceptionFilter @ 0x1C00489C8 (NtfsFlushVolumeExceptionFilter.c)
 *     NtfsFlushVolumeMultiThreadFcbWalker @ 0x1C0048A64 (NtfsFlushVolumeMultiThreadFcbWalker.c)
 *     NtfsPurgeLogFile @ 0x1C004B76C (NtfsPurgeLogFile.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C005E67C (NtfsPostVcbIsCorrupt.c)
 *     NtfsFspCloseInternal @ 0x1C00E2840 (NtfsFspCloseInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C012DD4C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C0137700 (NtfsTeardownStructures.c)
 *     LfsFlushToLsn @ 0x1C0149140 (LfsFlushToLsn.c)
 *     NtfsAcquireAllFiles @ 0x1C0150FF0 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0151308 (NtfsAcquireExclusiveVcb.c)
 *     NtfsReleaseAllFiles @ 0x1C015247C (NtfsReleaseAllFiles.c)
 *     NtfsPurgeCacheSection @ 0x1C015C3F8 (NtfsPurgeCacheSection.c)
 *     NtfsAbortTransaction @ 0x1C0174660 (NtfsAbortTransaction.c)
 *     NtfsCleanupFailedTransaction @ 0x1C0231E70 (NtfsCleanupFailedTransaction.c)
 */

__int64 __fastcall NtfsFlushVolume(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v5; // edx
  unsigned int v6; // edi
  unsigned int v7; // edi
  char v8; // r9
  unsigned __int8 v9; // dl
  int v10; // eax
  unsigned int v11; // r12d
  __int64 v12; // r13
  _QWORD *v13; // rax
  __int64 v14; // rdi
  volatile signed __int32 *v15; // rax
  volatile signed __int32 *v16; // r13
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // r13
  BOOLEAN v22; // r12
  unsigned int j; // eax
  __int64 v24; // rcx
  _QWORD *v25; // rax
  ULONG v26; // eax
  __int64 v27; // rcx
  unsigned int m; // eax
  _QWORD *NextChildScb; // rax
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rdx
  NTSTATUS Status; // eax
  __int64 v35; // rdx
  __int64 v36; // rdx
  unsigned int n; // eax
  __int64 v39; // rdx
  __int64 v40; // rcx
  unsigned int ii; // eax
  int v42; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v43; // [rsp+38h] [rbp-D0h]
  BOOLEAN v44; // [rsp+40h] [rbp-C8h]
  int v45; // [rsp+44h] [rbp-C4h]
  unsigned int v46; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v47; // [rsp+4Ch] [rbp-BCh]
  _QWORD *i; // [rsp+50h] [rbp-B8h]
  _QWORD *k; // [rsp+58h] [rbp-B0h]
  __int64 v50; // [rsp+68h] [rbp-A0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+70h] [rbp-98h] BYREF
  __int64 v52; // [rsp+80h] [rbp-88h]
  unsigned int v53; // [rsp+88h] [rbp-80h]
  unsigned int v54; // [rsp+8Ch] [rbp-7Ch]
  _QWORD *v55; // [rsp+90h] [rbp-78h]
  __int64 v56; // [rsp+98h] [rbp-70h]
  PVOID RestartKey[4]; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v58; // [rsp+C0h] [rbp-48h]
  __int64 v59; // [rsp+D0h] [rbp-38h]

  v56 = a1;
  v52 = a2;
  v46 = 0;
  v43 = 0LL;
  v50 = 0LL;
  i = 0LL;
  v55 = 0LL;
  IoStatus = 0LL;
  v5 = *(_DWORD *)(a2 + 260) / 0x7A120u;
  v6 = (unsigned int)NtfsNumberProcessors >> 1;
  if ( (unsigned int)NtfsNumberProcessors >> 1 <= v5 )
    v6 = v5;
  v7 = v6 + 1;
  v8 = a3 & 0x3F;
  LOWORD(v42) = a3 & 0x3F;
  v9 = (a3 >> 6) & 0xF | (a3 >> 7) & 0x10 | (a3 >> 5) & 0x20;
  HIWORD(v42) = v9;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1117779LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    WPP_SF_qqD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xCu,
      (__int64)&WPP_a3fafed67ec33cb92fed8d6f47ecab8f_Traceguids,
      KeGetCurrentThread(),
      a2,
      v42);
    v9 = BYTE2(v42);
    v8 = v42;
  }
  if ( (v8 & 3) != 0 || (v9 & 0x10) != 0 )
    NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
  NtfsAcquireExclusiveVcb(a1, a2, 1);
  v45 = 1;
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
    v47 = 0;
    v12 = a2 + 656;
    do
    {
      RestartKey[0] = 0LL;
      ExAcquirePushLockSharedEx(v12, 0LL);
      v13 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)(a2 + 1344), RestartKey);
      v14 = (__int64)v13;
      if ( v13 )
        v14 = v13[1];
      v43 = v14;
      if ( v14 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v14 + 28), 1u);
        BYTE1(v42) |= 4u;
        v14 = v43;
        v11 = v47;
      }
      ExReleasePushLockEx(v12, 0LL);
      while ( v14 )
      {
        ExAcquirePushLockSharedEx(v12, 0LL);
        v15 = (volatile signed __int32 *)RtlEnumerateGenericTableWithoutSplayingAvl(
                                           (PRTL_AVL_TABLE)(a2 + 1344),
                                           RestartKey);
        v16 = v15;
        if ( v15 )
          v16 = (volatile signed __int32 *)*((_QWORD *)v15 + 1);
        v50 = (__int64)v16;
        if ( v16 )
        {
          _InterlockedAdd(v16 + 7, 1u);
          BYTE1(v42) |= 2u;
          v14 = v43;
          v11 = v47;
        }
        ExReleasePushLockEx(a2 + 656, 0LL);
        NtfsFlushVolumeFlushSingleFcb(a1, a2, v14, (unsigned __int8 *)&v42, v11, (volatile signed __int32 *)&v46);
        v14 = (__int64)v16;
        v43 = (__int64)v16;
        BYTE1(v42) = ((BYTE1(v42) ^ (2 * BYTE1(v42))) & 4 ^ BYTE1(v42)) & 0xFD;
        v12 = a2 + 656;
      }
      v47 = ++v11;
    }
    while ( v11 < 2 );
  }
  else
  {
    NtfsFlushVolumeMultiThreadFcbWalker(a1, a2, v42, (__int64)&v46, v7);
    v14 = v43;
  }
  v17 = *(_QWORD *)(a2 + 32);
  if ( v17 )
  {
    v14 = *(_QWORD *)(v17 + 168);
    v43 = v14;
    NtfsAcquireExclusiveFcb(a1, v14, 0LL, 1);
    BYTE1(v42) |= 0x10u;
    for ( i = NtfsGetNextChildScb(v14, 0LL, 1); i; i = v55 )
    {
      NextChildScb = NtfsGetNextChildScb(v14, (__int64)i, 1);
      v55 = NextChildScb;
      if ( NextChildScb )
      {
        _InterlockedAdd((volatile signed __int32 *)NextChildScb + 49, 1u);
        BYTE1(v42) |= 8u;
        v14 = v43;
      }
      if ( *((_DWORD *)i + 60) == 128 )
        NtfsTeardownStructures(a1, (__int64)i, 0LL, 0, 0LL);
      if ( *(_DWORD *)(a1 + 24) )
        NtfsCheckpointCurrentTransaction(a1);
      if ( (v42 & 0x800) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)v55 + 49);
        BYTE1(v42) &= ~8u;
        v14 = v43;
      }
    }
    NtfsReleaseFcbEx(a1, v14, 0);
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
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v30 + 168), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 192) + 496LL) |= 0x10000u;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 192) + 168LL), 0);
      }
    }
    if ( (v42 & 0x10) != 0 )
    {
      v33 = *(_QWORD *)(a2 + 192);
      if ( v33 )
      {
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v33 + 168), 0LL, 1);
        *(_DWORD *)(*(_QWORD *)(a2 + 192) + 496LL) |= 0x4000000u;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 192) + 168LL), 0);
      }
    }
    k = 0LL;
    v58 = 0LL;
    v59 = 0LL;
    v18 = *(_QWORD *)(a2 + 40);
    if ( v18 )
      *(_QWORD *)&v58 = *(_QWORD *)(v18 + 168);
    v19 = *(_QWORD *)(a2 + 72);
    if ( v19 )
      *((_QWORD *)&v58 + 1) = *(_QWORD *)(v19 + 168);
    v20 = *(_QWORD *)(a2 + 48);
    if ( v20 )
      v59 = *(_QWORD *)(v20 + 168);
    v47 = 0;
    while ( 1 )
    {
      v14 = *((_QWORD *)&v58 + v47);
      v43 = v14;
      if ( !v14 )
        goto LABEL_92;
      if ( v14 == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) )
      {
        NtfsPurgeFileRecordCache(a1);
        if ( ((v42 & 2) != 0 || (v42 & 0x100000) != 0) && (v42 & 0x4000) == 0 )
        {
          NtfsAcquireAllFiles(a1, a2, 7LL);
          BYTE1(v42) |= 0x40u;
          ++v45;
        }
        goto LABEL_65;
      }
      v50 = v14;
      _InterlockedAdd((volatile signed __int32 *)(v14 + 24), 1u);
      BYTE1(v42) |= 1u;
      v14 = v43;
      if ( !*(_QWORD *)(v43 + 112) )
        goto LABEL_64;
      v21 = 0LL;
      v22 = 0;
      v44 = 0;
      if ( *(_WORD *)v43 == 1794 )
      {
        v21 = v43;
      }
      else if ( *(_QWORD *)(v43 + 16) )
      {
        v21 = *(_QWORD *)(v43 + 168);
      }
      while ( 1 )
      {
        if ( (*(_DWORD *)(v21 + 16) & 0x200) != 0
          && (!a1
           || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
          && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v21 + 96) + 2168LL)) )
        {
          if ( v22 )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v21 + 112));
            v44 = 0;
          }
          KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v21 + 96) + 9712LL), Executive, 0, 0, 0LL);
          goto LABEL_97;
        }
        if ( v22 )
          break;
LABEL_97:
        v22 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v21 + 112), 1u);
        v44 = v22;
        if ( !v22 )
          goto LABEL_63;
      }
      v53 = 0;
      for ( j = 0; ; ++j )
      {
        v53 = j;
        if ( j >= 2 )
          break;
        v24 = *(_QWORD *)(a1 + 8LL * j + 40);
        if ( !v24 || v24 == v14 )
        {
          *(_QWORD *)(a1 + 8LL * j + 40) = v14;
          break;
        }
      }
LABEL_63:
      BYTE1(v42) |= 0x20u;
LABEL_64:
      NtfsAcquireExclusiveFcb(a1, v14, 0LL, 1);
      BYTE1(v42) |= 0x10u;
LABEL_65:
      for ( k = NtfsGetNextChildScb(v14, 0LL, 1); k; k = i )
      {
        v25 = NtfsGetNextChildScb(v14, (__int64)k, 1);
        i = v25;
        IoStatus.Status = 0;
        *(_DWORD *)(a1 + 20) = 0;
        if ( v25 )
        {
          _InterlockedAdd((volatile signed __int32 *)v25 + 49, 1u);
          LOBYTE(v42) = v42 | 0x80;
          v14 = v43;
        }
        if ( (v42 & 1) != 0 || (v42 & 0x100000) != 0 && k[61] )
        {
          CcFlushCache((PSECTION_OBJECT_POINTERS)(k[34] + 16LL), 0LL, 0, &IoStatus);
          if ( IoStatus.Status < 0 )
          {
            Status = v46;
            if ( !v46 )
              Status = IoStatus.Status;
            v46 = Status;
            *(_DWORD *)(a1 + 20) = 0;
          }
          NtfsCleanupTransaction(a1, IoStatus.Status, 1);
          NtfsCheckpointCurrentTransaction(a1);
          v14 = v43;
        }
        if ( ((v42 & 2) != 0 || (v42 & 0x100000) != 0 && k[61]) && !IoStatus.Status )
        {
          if ( (v42 & 1) != 0 || (v26 = 0, (v42 & 0x100000) != 0) )
            v26 = 4;
          if ( !NtfsPurgeCacheSection(a1, k, 0LL, 0, v26) && !v46 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225499LL, 1118429LL);
            v46 = -1073741797;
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
        NtfsPurgeFileRecordCache(a1);
        if ( (v42 & 0x4000) != 0 )
        {
          NtfsReleaseAllFiles(a1, a2, 6);
          --v45;
          BYTE1(v42) &= ~0x40u;
        }
      }
      else
      {
        _InterlockedDecrement((volatile signed __int32 *)(v50 + 24));
        BYTE1(v42) &= ~1u;
        v14 = v43;
        if ( (v42 & 0x2000) != 0 )
        {
          v27 = v43;
          if ( *(_WORD *)v43 != 1794 )
            v27 = *(_QWORD *)(v43 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v27 + 112));
          if ( a1 )
          {
            v54 = 0;
            for ( m = 0; ; ++m )
            {
              v54 = m;
              if ( m >= 2 )
                break;
              if ( *(_QWORD *)(a1 + 8LL * m + 40) == v14 )
                *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
            }
          }
          BYTE1(v42) &= ~0x20u;
        }
        NtfsReleaseFcbEx(a1, v14, 0);
        BYTE1(v42) &= ~0x10u;
      }
LABEL_92:
      if ( ++v47 == 3 )
      {
        if ( (v42 & 8) != 0 )
        {
          v31 = *(_QWORD *)(a2 + 72);
          if ( v31 )
          {
            NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v31 + 168), 0LL, 1);
            *(_DWORD *)(*(_QWORD *)(a2 + 72) + 496LL) |= 0x10000u;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
            {
              WPP_SF_qq(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xDu,
                (__int64)&WPP_a3fafed67ec33cb92fed8d6f47ecab8f_Traceguids,
                *(_QWORD *)(a2 + 72),
                a2);
            }
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
          }
          if ( *(_QWORD *)(a2 + 48) )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 2336), 1u);
            NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), 0LL, 1);
            *(_DWORD *)(*(_QWORD *)(a2 + 48) + 496LL) |= 0x10000u;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
            {
              WPP_SF_qq(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xEu,
                (__int64)&WPP_a3fafed67ec33cb92fed8d6f47ecab8f_Traceguids,
                *(_QWORD *)(a2 + 48),
                a2);
            }
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), 0);
            ExReleaseResourceLite((PERESOURCE)(a2 + 2336));
          }
          v32 = *(_QWORD *)(a2 + 40);
          if ( v32 )
          {
            NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v32 + 168), 0LL, 1);
            *(_DWORD *)(*(_QWORD *)(a2 + 40) + 496LL) |= 0x10000u;
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 168LL), 0);
          }
        }
        if ( (v42 & 0x10) != 0 )
        {
          v35 = *(_QWORD *)(a2 + 72);
          if ( v35 )
          {
            NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v35 + 168), 0LL, 1);
            *(_DWORD *)(*(_QWORD *)(a2 + 72) + 496LL) |= 0x4000000u;
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
          }
          v36 = *(_QWORD *)(a2 + 40);
          if ( v36 )
          {
            NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v36 + 168), 0LL, 1);
            *(_DWORD *)(*(_QWORD *)(a2 + 40) + 496LL) |= 0x4000000u;
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 168LL), 0);
          }
        }
        if ( (v42 & 0x200000) != 0 )
          NtfsPurgeLogFile(a2, a1);
        break;
      }
    }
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
    _InterlockedDecrement((volatile signed __int32 *)(v50 + 24));
    v14 = v43;
  }
  if ( (v42 & 0x2000) != 0 )
  {
    if ( *(_DWORD *)(a1 + 24) )
    {
      for ( n = 0; n < 2; ++n )
      {
        v39 = *(_QWORD *)(a1 + 8LL * n + 40);
        if ( !v39 || v39 == v14 )
        {
          *(_QWORD *)(a1 + 8LL * n + 40) = v14;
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
      for ( ii = 0; ii < 2; ++ii )
      {
        if ( *(_QWORD *)(a1 + 8LL * ii + 40) == v14 )
          *(_QWORD *)(a1 + 8LL * ii + 40) = 0LL;
      }
    }
  }
  if ( (v42 & 0x1000) != 0 )
    NtfsReleaseFcbEx(a1, v14, 0);
  if ( (v42 & 0x400) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 28));
  if ( (v42 & 0x200) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(v50 + 28));
  if ( (v42 & 0x800) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)v55 + 49);
  if ( (v42 & 0x4000) != 0 )
  {
    NtfsReleaseAllFiles(a1, a2, 6);
    --v45;
  }
  if ( (*(_DWORD *)(a2 + 24) & 0x80u) != 0 )
    _InterlockedAnd((volatile signed __int32 *)(a2 + 24), 0xFFFFFF7F);
  if ( v45 >= 1 )
    NtfsReleaseVcb(a1, a2);
  return v46;
}
