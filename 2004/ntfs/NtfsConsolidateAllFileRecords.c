/*
 * XREFs of NtfsConsolidateAllFileRecords @ 0x1C01ED840
 * Callers:
 *     NtfsInitiateFileMetadataOptimization @ 0x1C0218AB0 (NtfsInitiateFileMetadataOptimization.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C0005850 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x1C0016DE8 (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0019128 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0022B30 (NtfsFreeSnapshotsForFcb.c)
 *     __security_check_cookie @ 0x1C00322D0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033640 (memmove.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     McTemplateK0jqzr1x_EtwWriteTransfer @ 0x1C00426C4 (McTemplateK0jqzr1x_EtwWriteTransfer.c)
 *     NtfsHasPagingResourceWaiters @ 0x1C004281C (NtfsHasPagingResourceWaiters.c)
 *     NtfsHasResourceWaiters @ 0x1C0042870 (NtfsHasResourceWaiters.c)
 *     WPP_SF_qqqD @ 0x1C0042D24 (WPP_SF_qqqD.c)
 *     WPP_SF_qqqi @ 0x1C0042E24 (WPP_SF_qqqi.c)
 *     WPP_SF_qqqiD @ 0x1C0042E8C (WPP_SF_qqqiD.c)
 *     WPP_SF_qqqiDZiDDiDd @ 0x1C00430A0 (WPP_SF_qqqiDZiDDiDd.c)
 *     WPP_SF_qqqiq @ 0x1C004373C (WPP_SF_qqqiq.c)
 *     NtfsTryOpenFcb @ 0x1C00D4EE8 (NtfsTryOpenFcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9210 (NtfsLookupExternalAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DB460 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00ED700 (NtfsCommitCurrentTransaction.c)
 *     NtfsRepairGetVolumeId @ 0x1C010C4A4 (NtfsRepairGetVolumeId.c)
 *     NtfsAcquireSharedVcb @ 0x1C01306F0 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0139014 (NtfsPreloadAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0146F9C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C0150930 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0151750 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0154220 (NtfsCreateScb.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C01EF65C (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F01FC (NtfsMergeFileRecords2.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01F3528 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsFixupQuota @ 0x1C0237928 (NtfsFixupQuota.c)
 *     NtfsTelemetryCompactFrs @ 0x1C0253970 (NtfsTelemetryCompactFrs.c)
 */

__int64 __fastcall NtfsConsolidateAllFileRecords(__int64 a1)
{
  __int64 v2; // r14
  __int64 v3; // rcx
  __int64 v4; // r13
  char v5; // di
  __int128 *ActivityIdThread; // rax
  unsigned __int8 v7; // bl
  unsigned __int8 v8; // di
  int v9; // ecx
  char v10; // di
  int v11; // eax
  int v12; // ebx
  LARGE_INTEGER v13; // r8
  int v14; // ebx
  unsigned __int8 v15; // di
  __int64 v16; // r10
  bool v17; // bl
  char v18; // di
  _DWORD *v19; // r8
  int v20; // r10d
  int v21; // edi
  __int64 v22; // r12
  PSLIST_ENTRY Scb; // rdi
  struct _ERESOURCE *v24; // rcx
  unsigned int v25; // r13d
  int v26; // eax
  __int64 v27; // r12
  unsigned __int16 v28; // di
  void *v29; // rcx
  int v30; // edi
  __int64 v31; // r12
  unsigned __int16 v32; // r13
  void *v33; // rcx
  char v34; // al
  char v35; // al
  PDEVICE_OBJECT v36; // rcx
  __int64 i; // rax
  _DEVICE_OBJECT *v38; // r8
  int v39; // eax
  LARGE_INTEGER v40; // rdi
  __int64 j; // rax
  LONGLONG v42; // rdi
  size_t v44; // [rsp+A8h] [rbp-190h]
  int v45; // [rsp+E0h] [rbp-158h]
  unsigned __int8 v46; // [rsp+F0h] [rbp-148h]
  __int64 v47; // [rsp+F8h] [rbp-140h] BYREF
  char v48; // [rsp+100h] [rbp-138h] BYREF
  char v49; // [rsp+101h] [rbp-137h]
  _BYTE v50[2]; // [rsp+102h] [rbp-136h] BYREF
  unsigned int v51; // [rsp+104h] [rbp-134h]
  int v52; // [rsp+108h] [rbp-130h]
  unsigned __int16 v53; // [rsp+10Eh] [rbp-12Ah]
  unsigned int v54; // [rsp+110h] [rbp-128h]
  unsigned int updated; // [rsp+114h] [rbp-124h]
  __int64 v56; // [rsp+118h] [rbp-120h]
  __int64 v57; // [rsp+120h] [rbp-118h]
  __int64 v58; // [rsp+128h] [rbp-110h]
  PVOID P[2]; // [rsp+130h] [rbp-108h] BYREF
  int v60; // [rsp+140h] [rbp-F8h]
  __int64 v61; // [rsp+148h] [rbp-F0h]
  LARGE_INTEGER PerformanceCounter; // [rsp+150h] [rbp-E8h]
  _QWORD v63[11]; // [rsp+160h] [rbp-D8h] BYREF
  LARGE_INTEGER Interval; // [rsp+1C0h] [rbp-78h] BYREF
  __int64 v65; // [rsp+1C8h] [rbp-70h]
  PSLIST_ENTRY v66; // [rsp+1D0h] [rbp-68h]
  __int64 v67; // [rsp+1D8h] [rbp-60h]
  __int128 v68; // [rsp+1E0h] [rbp-58h] BYREF
  const GUID *v69; // [rsp+1F0h] [rbp-48h]
  __int128 v70; // [rsp+1F8h] [rbp-40h] BYREF

  v67 = a1;
  v2 = *(_QWORD *)(a1 + 472);
  v57 = v2;
  memset(v63, 0, sizeof(v63));
  v51 = 0;
  v68 = 0LL;
  v47 = 0LL;
  v4 = *(_QWORD *)(a1 + 96);
  v56 = v4;
  v61 = v4;
  PerformanceCounter.QuadPart = 0LL;
  *(_OWORD *)P = 0LL;
  v70 = 0LL;
  v5 = 0;
  v46 = 0;
  v48 = 0;
  v50[0] = 0;
  updated = 0;
  v58 = 0LL;
  v52 = 0;
  v49 = 0;
  ActivityIdThread = *(__int128 **)(a1 + 112);
  if ( ActivityIdThread || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v3)) != 0LL )
  {
    v70 = *ActivityIdThread;
    v69 = (const GUID *)&v70;
  }
  else
  {
    v69 = 0LL;
  }
  if ( !v4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 224540LL);
    goto LABEL_8;
  }
  *(_DWORD *)(a1 + 16) |= 0x2000000u;
  if ( *(_DWORD *)(v2 + 8) )
  {
    Interval.QuadPart = -(__int64)(unsigned int)dword_1C0095748;
    if ( dword_1C0095748 )
      KeDelayExecutionThread(0, 0, &Interval);
  }
  else
  {
    v5 = 64;
    if ( !(unsigned __int8)NtfsIsFrsConsolidationAllowedOnFile(v2) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 224561LL);
      NtfsRaiseStatusInternal(a1, -1073741637, 0, 0, 224561LL);
    }
  }
  NtfsRepairGetVolumeId(a1, v4, 1, (__int64)P, v50);
  NtfsAcquireSharedVcb(a1, v4, 1);
  v8 = v5 | 8;
  v46 = v8;
  v9 = *(_DWORD *)(v4 + 4);
  if ( (v9 & 0x8000823) != 1 )
  {
    if ( (v9 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 224589LL);
      v51 = -1073741431;
      goto LABEL_9;
    }
    if ( (v9 & 2) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 224603LL);
      v51 = -1073741202;
      goto LABEL_9;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 224595LL);
LABEL_8:
    v51 = -1073741790;
LABEL_9:
    v7 = v46;
    goto LABEL_150;
  }
  v10 = v8 | 1;
  v11 = *(_DWORD *)(a1 + 4);
  if ( (v11 & 0x10000) == 0 )
  {
    *(_DWORD *)(a1 + 4) = v11 | 0x10000;
    v10 |= 0x20u;
  }
  v12 = NtfsTryOpenFcb(a1, v4, 13, &v47, *(_QWORD *)v2);
  v51 = v12;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( v12 < 0 )
  {
    if ( !v47 )
      *(_DWORD *)(v2 + 48) &= ~1u;
    v14 = v51;
    if ( NtfsStatusDebugFlags && v51 < 0xFFFFFFED && v51 != -1073741802 && v51 + 2147483643 > 1 && v51 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(a1, v51, 224635LL);
    NtfsRaiseStatusInternal(a1, v14, 0, 0, 224635LL);
  }
  v15 = v10 | 0x12;
  v46 = v15;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
  {
    WPP_SF_qqqiD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      v47,
      v13.QuadPart,
      v4,
      a1,
      v47,
      *(_QWORD *)(v47 + 8),
      (v15 >> 6) & 1);
  }
  v16 = v47;
  if ( (*(_DWORD *)(v47 + 4) & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 224657LL);
    v51 = -1073741533;
    goto LABEL_9;
  }
  v17 = (v15 & 0x40) != 0;
  if ( (v15 & 0x40) != 0 )
  {
    if ( (*(_DWORD *)(v2 + 48) & 1) == 0 && (*(_DWORD *)(v47 + 16) & 4) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
      {
        WPP_SF_qqqi(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x2Cu,
          (__int64)&WPP_4fdf4c0a3be93d3c89cbd4703b60c2d8_Traceguids,
          v4,
          a1,
          v47,
          *(_QWORD *)(v47 + 8));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225899LL, 224679LL);
      v51 = -1073741397;
      goto LABEL_9;
    }
    if ( (*(_DWORD *)(v47 + 16) & 4) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v4 + 260), 1u);
      _InterlockedAdd((volatile signed __int32 *)(v47 + 24), 1u);
      *(_DWORD *)(v47 + 16) |= 4u;
      *(_DWORD *)(v47 + 16) &= ~8u;
      *(_DWORD *)(v2 + 48) |= 1u;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
      {
        WPP_SF_qqqi(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x2Du,
          (__int64)&WPP_4fdf4c0a3be93d3c89cbd4703b60c2d8_Traceguids,
          v4,
          a1,
          v47,
          *(_QWORD *)(v47 + 8));
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
        McTemplateK0jqzr1x_EtwWriteTransfer(
          *(_QWORD *)(v47 + 8),
          &FILE_METADATA_OPTIMIZATION_START,
          v69,
          v4 + 7832,
          LOWORD(P[0]) >> 1,
          (__int64)P[1],
          *(_QWORD *)(v47 + 8));
      v16 = v47;
    }
  }
  if ( (*(_DWORD *)(v16 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v16, 0LL, 0LL);
    v16 = v47;
    if ( (*(_DWORD *)(*(_QWORD *)(v47 + 96) + 4512LL) & 0x10) != 0 )
    {
      NtfsFixupQuota(a1);
      v16 = v47;
    }
  }
  v18 = v15 & 0xFB;
  v19 = (_DWORD *)(v16 + 8);
  if ( v17 )
  {
    v7 = v18 | (4 * (NtfsLookupInFileRecord(a1, v16, v19, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v63) & 1));
    v46 = v7;
    if ( v63[5] && *(_BYTE *)(v63[6] + 8LL) == 1 )
      *(_QWORD *)(v2 + 64) = *(_QWORD *)(v63[6] + 56LL);
  }
  else
  {
    v7 = v18 | (4
              * (NtfsLookupInFileRecord(
                   a1,
                   v16,
                   v19,
                   *(_DWORD *)(v2 + 8),
                   (PCUNICODE_STRING)(v2 + 16),
                   (_QWORD *)(v2 + 32),
                   0,
                   0LL,
                   0,
                   (__int64)v63) & 1));
    v46 = v7;
  }
  if ( (v7 & 4) != 0 && v63[5] && *(_BYTE *)(v63[6] + 8LL) == 1 )
  {
    if ( (v7 & 0x40) == 0 )
    {
      v20 = *(_DWORD *)(v2 + 40);
      v21 = LODWORD(v63[4]) - LODWORD(v63[7]) - v20;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 16) & 0x100000) == 0 )
      {
        v45 = LODWORD(v63[4]) - LODWORD(v63[7]) - v20;
        LODWORD(v44) = *(_DWORD *)(v2 + 8);
        WPP_SF_qqqiDZiDDiDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          v47,
          (__int64)WPP_GLOBAL_Control,
          v4,
          a1,
          v47,
          *(_QWORD *)(v47 + 8),
          v44,
          v2 + 16,
          *(_QWORD *)(v2 + 32),
          *(_DWORD *)(v2 + 40),
          LODWORD(v63[4]) - LODWORD(v63[7]),
          *(_QWORD *)(v63[6] + 56LL),
          v45,
          v45);
      }
      *(_DWORD *)(v2 + 44) = v21;
      if ( v21 < 0 )
        *(_DWORD *)(v2 + 44) = 0;
      *(_QWORD *)(v2 + 32) = *(_QWORD *)(v63[4] + 8LL);
    }
    while ( (v7 & 4) != 0 )
    {
      v22 = v63[0];
      v65 = v63[0];
      if ( *(_BYTE *)(v63[0] + 8LL) && *(_DWORD *)v63[0] != 32 )
      {
        *((_QWORD *)&v68 + 1) = v63[0] + *(unsigned __int16 *)(v63[0] + 10LL);
        WORD1(v68) = 2 * *(unsigned __int8 *)(v63[0] + 9LL);
        LOWORD(v68) = WORD1(v68);
        v7 = v7 & 0x7F | (*(_QWORD *)(v47 + 112) == 0LL ? 0x80 : 0);
        v46 = v7;
        Scb = NtfsCreateScb(a1, v47, *(_DWORD *)v63[0], (const void **)&v68, 0, 0LL, 0LL);
        v66 = Scb;
        v24 = *(struct _ERESOURCE **)(v47 + 112);
        if ( v24 && !ExIsResourceAcquiredExclusiveLite(v24) && !NtfsAcquirePagingResourceExclusive(a1, v47, 0) )
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 224855LL);
        if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v22);
        if ( (__int64)(*((_QWORD *)&Scb[1].Next + 1) + *(unsigned int *)(v4 + 480)) >> *(_BYTE *)(v4 + 488) > 1 )
        {
          NtfsPreloadAllocationInternal(a1, (__int64)Scb, 0, *(_QWORD *)(v2 + 32), 0x7FFFFFFFFFFFFFFFLL, 0LL);
          v25 = 0;
          v54 = 0;
          do
          {
            v26 = NtfsMergeFileRecords2(a1, (_DWORD)Scb);
            v60 = v26;
            v54 = ++v25;
            if ( v25 >= dword_1C009574C )
            {
              NtfsUpdateAttributeListLastCompactedSize(a1, v47, v63, *(unsigned int *)(v2 + 44));
              NtfsCheckpointCurrentTransaction(a1);
              v25 = 0;
              v54 = 0;
              v27 = v63[0];
              v65 = v63[0];
              if ( v63[4] >= v63[8] )
                break;
              if ( *(_BYTE *)(v63[0] + 8LL) == 1 )
                *(_QWORD *)(v2 + 32) = *(_QWORD *)(v63[0] + 16LL);
              else
                *(_QWORD *)(v2 + 32) = 0LL;
              *(_DWORD *)(v2 + 40) = LODWORD(v63[4]) - LODWORD(v63[7]);
              *(_DWORD *)(v2 + 8) = *(_DWORD *)v27;
              v28 = 2 * *(unsigned __int8 *)(v27 + 9);
              v53 = v28;
              if ( *(_WORD *)(v2 + 18) < v28 )
              {
                v29 = *(void **)(v2 + 24);
                if ( v29 )
                {
                  ExFreePoolWithTag(v29, 0);
                  *(_QWORD *)(v2 + 24) = 0LL;
                }
                v30 = v28 + 7;
                *(_QWORD *)(v2 + 24) = ExAllocatePoolWithTag(
                                         (POOL_TYPE)(PoolType | 0x10),
                                         v30 & 0xFFFFFFF8,
                                         0x4146744Eu);
                *(_WORD *)(v2 + 18) = v30 & 0xFFF8;
                v28 = v53;
              }
              *(_WORD *)(v2 + 16) = v28;
              memmove(*(void **)(v2 + 24), (const void *)(v27 + *(unsigned __int16 *)(v27 + 10)), v28);
              if ( *(_QWORD *)(v47 + 112) && NtfsHasPagingResourceWaiters(v47) || NtfsHasResourceWaiters(v47) )
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 224983LL);
              LOBYTE(v26) = v60;
              LODWORD(Scb) = (_DWORD)v66;
            }
          }
          while ( (v26 & 1) == 0 );
          if ( v25 )
          {
            updated = NtfsUpdateAttributeListLastCompactedSize(a1, v47, v63, *(unsigned int *)(v2 + 44));
            NtfsCheckpointCurrentTransaction(a1);
            v54 = 0;
            v31 = v63[0];
            v65 = v63[0];
            if ( v63[4] >= v63[8] )
            {
              v4 = v56;
              break;
            }
            if ( *(_BYTE *)(v63[0] + 8LL) == 1 )
              *(_QWORD *)(v2 + 32) = *(_QWORD *)(v63[0] + 16LL);
            else
              *(_QWORD *)(v2 + 32) = 0LL;
            *(_DWORD *)(v2 + 40) = LODWORD(v63[4]) - LODWORD(v63[7]);
            *(_DWORD *)(v2 + 8) = *(_DWORD *)v31;
            v32 = 2 * *(unsigned __int8 *)(v31 + 9);
            if ( *(_WORD *)(v2 + 18) < v32 )
            {
              v33 = *(void **)(v2 + 24);
              if ( v33 )
              {
                ExFreePoolWithTag(v33, 0);
                *(_QWORD *)(v2 + 24) = 0LL;
              }
              *(_QWORD *)(v2 + 24) = ExAllocatePoolWithTag(
                                       (POOL_TYPE)(PoolType | 0x10),
                                       (v32 + 7) & 0xFFFFFFF8,
                                       0x4146744Eu);
              *(_WORD *)(v2 + 18) = (v32 + 7) & 0xFFF8;
            }
            *(_WORD *)(v2 + 16) = v32;
            memmove(*(void **)(v2 + 24), (const void *)(v31 + *(unsigned __int16 *)(v31 + 10)), v32);
            if ( *(_QWORD *)(v47 + 112) && NtfsHasPagingResourceWaiters(v47) || NtfsHasResourceWaiters(v47) )
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 225089LL);
          }
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
            || a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
          {
            v4 = v56;
          }
          else
          {
            v44 = (size_t)v66;
            v4 = v56;
            WPP_SF_qqqiq(*((_QWORD *)WPP_GLOBAL_Control + 3));
          }
        }
      }
      if ( v63[4] < v63[8]
        && (v63[5]
          ? (LODWORD(v44) = 0, v34 = NtfsLookupExternalAttribute(a1, v47, 0, 0LL, 0LL, 0, 0LL, v44, (__int64)v63))
          : (v34 = NtfsLookupInFileRecord(a1, v47, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v63)),
            v34) )
      {
        v35 = 4;
      }
      else
      {
        v35 = 0;
      }
      v7 = v35 | v7 & 0xFB;
      v46 = v7;
    }
    NtfsUpdateAttributeListLastCompactedSize(a1, v47, v63, *(unsigned int *)(v2 + 44));
    NtfsCommitCurrentTransaction(a1);
    NtfsFreeSnapshotsForFcb((_SLIST_ENTRY *)a1, v47);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_qqqi(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x32u,
        (__int64)&WPP_4fdf4c0a3be93d3c89cbd4703b60c2d8_Traceguids,
        v4,
        a1,
        v47,
        *(_QWORD *)(v47 + 8),
        v44);
    }
  }
LABEL_150:
  v36 = (PDEVICE_OBJECT)v47;
  if ( v47 )
  {
    if ( (*(_DWORD *)(v2 + 48) & 1) != 0 && (*(_DWORD *)(v47 + 16) & 4) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v47 + 24));
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 260));
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        WPP_SF_qqqi(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x34u,
          (__int64)&WPP_4fdf4c0a3be93d3c89cbd4703b60c2d8_Traceguids,
          v4,
          a1,
          v47,
          *(_QWORD *)(v47 + 8));
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
        McTemplateK0jqzr1x_EtwWriteTransfer(
          *(_QWORD *)(v47 + 8),
          &FILE_METADATA_OPTIMIZATION_COMPLETED,
          v69,
          v4 + 7832,
          LOWORD(P[0]) >> 1,
          (__int64)P[1],
          *(_QWORD *)(v47 + 8));
      v36 = (PDEVICE_OBJECT)v47;
      v58 = *(_QWORD *)(v47 + 168);
      v52 = *(_DWORD *)(v47 + 176);
      v49 = 1;
      v7 = v46;
    }
    if ( (v7 & 0x10) != 0 )
    {
      ExAcquirePushLockSharedEx(v4 + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v47 + 28));
      ExReleasePushLockEx(v4 + 656, 0LL);
      v7 = v46 & 0xEF;
      v36 = (PDEVICE_OBJECT)v47;
    }
    if ( (*((_DWORD *)v36 + 1) & 0x100) == 0 )
    {
      if ( (v7 & 1) != 0 )
      {
        NtfsCleanupAttributeContext((__int64)v36, v63);
        v7 &= ~1u;
        v36 = (PDEVICE_OBJECT)v47;
      }
      NtfsTeardownStructures(a1, (__int64)v36, 0LL, 0, &v48);
      v36 = (PDEVICE_OBJECT)v47;
    }
    if ( v48 || (v7 & 2) == 0 )
    {
      v40 = KeQueryPerformanceCounter(0LL);
    }
    else
    {
      if ( *((_QWORD *)v36 + 14) )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
          {
            v38 = *(_DEVICE_OBJECT **)(a1 + 8 * i + 40);
            if ( !v38 || v38 == v36 )
            {
              *(_QWORD *)(a1 + 8 * i + 40) = v36;
              break;
            }
          }
        }
        else
        {
          if ( *(_WORD *)v36 != 1794 )
            v36 = (PDEVICE_OBJECT)*((_QWORD *)v36 + 21);
          ExReleaseResourceLite(*((PERESOURCE *)v36 + 14));
          v36 = (PDEVICE_OBJECT)v47;
          if ( a1 )
          {
            for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
            {
              if ( *(PDEVICE_OBJECT *)(a1 + 8 * j + 40) == v36 )
                *(_QWORD *)(a1 + 8 * j + 40) = 0LL;
            }
          }
        }
      }
      if ( (*(_DWORD *)(v2 + 48) & 1) != 0 )
      {
        v39 = *((_DWORD *)v36 + 4);
        if ( (v39 & 4) != 0 )
        {
          *((_DWORD *)v36 + 4) = v39 & 0xFFFFFFFB;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
          {
            WPP_SF_qqqi(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x35u,
              (__int64)&WPP_4fdf4c0a3be93d3c89cbd4703b60c2d8_Traceguids,
              v4,
              a1,
              v47,
              *(_QWORD *)(v47 + 8));
          }
        }
      }
      v40 = KeQueryPerformanceCounter(0LL);
      NtfsReleaseFcbEx(a1, v47, 0);
    }
    v42 = v40.QuadPart - PerformanceCounter.QuadPart;
    *(_QWORD *)(v2 + 56) += v42;
    if ( v49 && NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryCompactFrs(
        a1 + 112,
        v4,
        v51,
        v58,
        v52,
        *(_QWORD *)(v2 + 64),
        updated,
        (unsigned __int64)(1000LL * *(_QWORD *)(v2 + 56)) / NtfsPerformanceFrequency.QuadPart);
    v36 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_qqqi(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x38u,
        (__int64)&WPP_4fdf4c0a3be93d3c89cbd4703b60c2d8_Traceguids,
        v4,
        a1,
        1000 * v42 / NtfsPerformanceFrequency.QuadPart,
        (unsigned __int64)(1000LL * *(_QWORD *)(v2 + 56)) / NtfsPerformanceFrequency.QuadPart);
    }
  }
  if ( (v7 & 0x20) != 0 )
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
  if ( (v7 & 8) != 0 )
    NtfsReleaseVcb(a1, v4);
  if ( (v7 & 1) != 0 )
    NtfsCleanupAttributeContext((__int64)v36, v63);
  *(_DWORD *)(a1 + 16) &= ~0x2000000u;
  if ( v50[0] )
    ExFreePoolWithTag(P[1], 0);
  return v51;
}
