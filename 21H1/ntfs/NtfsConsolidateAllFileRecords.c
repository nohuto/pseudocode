/*
 * XREFs of NtfsConsolidateAllFileRecords @ 0x1C01EF210
 * Callers:
 *     NtfsInitiateFileMetadataOptimization @ 0x1C021A470 (NtfsInitiateFileMetadataOptimization.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C00059B0 (NtfsReleaseVcb.c)
 *     NtfsTelemetryGuard @ 0x1C00093B4 (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BD30 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C00157C0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     McTemplateK0jqzr1x_EtwWriteTransfer @ 0x1C0042E58 (McTemplateK0jqzr1x_EtwWriteTransfer.c)
 *     NtfsHasPagingResourceWaiters @ 0x1C0042FB0 (NtfsHasPagingResourceWaiters.c)
 *     NtfsHasResourceWaiters @ 0x1C0043004 (NtfsHasResourceWaiters.c)
 *     WPP_SF_qqqD @ 0x1C0043484 (WPP_SF_qqqD.c)
 *     WPP_SF_qqqi @ 0x1C0043584 (WPP_SF_qqqi.c)
 *     WPP_SF_qqqiD @ 0x1C00435EC (WPP_SF_qqqiD.c)
 *     WPP_SF_qqqiDZiDDiDd @ 0x1C0043800 (WPP_SF_qqqiDZiDDiDd.c)
 *     WPP_SF_qqqiq @ 0x1C0043E9C (WPP_SF_qqqiq.c)
 *     NtfsTryOpenFcb @ 0x1C00D5908 (NtfsTryOpenFcb.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9C30 (NtfsLookupExternalAttribute.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00DBE80 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00EE240 (NtfsCommitCurrentTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x1C01006E0 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0109724 (NtfsPreloadAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C0120CD0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0124370 (NtfsCreateScb.c)
 *     NtfsRepairGetVolumeId @ 0x1C01585A4 (NtfsRepairGetVolumeId.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C01F102C (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F1BCC (NtfsMergeFileRecords2.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01F4EF8 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsFixupQuota @ 0x1C0239238 (NtfsFixupQuota.c)
 *     NtfsTelemetryCompactFrs @ 0x1C0255280 (NtfsTelemetryCompactFrs.c)
 */

__int64 __fastcall NtfsConsolidateAllFileRecords(__int64 a1)
{
  __int64 v2; // r14
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r13
  char v6; // di
  __int128 *ActivityIdThread; // rax
  unsigned __int8 v8; // bl
  unsigned __int8 v9; // di
  int v10; // ecx
  char v11; // di
  int v12; // eax
  int v13; // ebx
  LARGE_INTEGER v14; // r8
  int v15; // ebx
  unsigned __int8 v16; // di
  __int64 v17; // r10
  bool v18; // bl
  char v19; // di
  _DWORD *v20; // r8
  int v21; // r10d
  int v22; // edi
  __int64 v23; // r12
  PSLIST_ENTRY Scb; // rdi
  struct _ERESOURCE *v25; // rcx
  unsigned int v26; // r13d
  int v27; // eax
  __int64 v28; // r12
  unsigned __int16 v29; // di
  void *v30; // rcx
  int v31; // edi
  __int64 v32; // r12
  unsigned __int16 v33; // r13
  void *v34; // rcx
  char v35; // al
  char v36; // al
  PDEVICE_OBJECT v37; // rcx
  __int64 i; // rax
  _DEVICE_OBJECT *v39; // r8
  int v40; // eax
  LARGE_INTEGER v41; // rdi
  __int64 j; // rax
  LONGLONG v43; // rdi
  size_t v45; // [rsp+A8h] [rbp-190h]
  int v46; // [rsp+E0h] [rbp-158h]
  unsigned __int8 v47; // [rsp+F0h] [rbp-148h]
  __int64 v48; // [rsp+F8h] [rbp-140h] BYREF
  char v49; // [rsp+100h] [rbp-138h] BYREF
  char v50; // [rsp+101h] [rbp-137h]
  _BYTE v51[2]; // [rsp+102h] [rbp-136h] BYREF
  unsigned int v52; // [rsp+104h] [rbp-134h]
  int v53; // [rsp+108h] [rbp-130h]
  unsigned __int16 v54; // [rsp+10Eh] [rbp-12Ah]
  unsigned int v55; // [rsp+110h] [rbp-128h]
  unsigned int updated; // [rsp+114h] [rbp-124h]
  __int64 v57; // [rsp+118h] [rbp-120h]
  __int64 v58; // [rsp+120h] [rbp-118h]
  __int64 v59; // [rsp+128h] [rbp-110h]
  PVOID P[2]; // [rsp+130h] [rbp-108h] BYREF
  int v61; // [rsp+140h] [rbp-F8h]
  __int64 v62; // [rsp+148h] [rbp-F0h]
  LARGE_INTEGER PerformanceCounter; // [rsp+150h] [rbp-E8h]
  _QWORD v64[11]; // [rsp+160h] [rbp-D8h] BYREF
  LARGE_INTEGER Interval; // [rsp+1C0h] [rbp-78h] BYREF
  __int64 v66; // [rsp+1C8h] [rbp-70h]
  PSLIST_ENTRY v67; // [rsp+1D0h] [rbp-68h]
  __int64 v68; // [rsp+1D8h] [rbp-60h]
  __int128 v69; // [rsp+1E0h] [rbp-58h] BYREF
  const GUID *v70; // [rsp+1F0h] [rbp-48h]
  __int128 v71; // [rsp+1F8h] [rbp-40h] BYREF

  v68 = a1;
  v2 = *(_QWORD *)(a1 + 472);
  v58 = v2;
  memset(v64, 0, sizeof(v64));
  v52 = 0;
  v69 = 0LL;
  v48 = 0LL;
  v5 = *(_QWORD *)(a1 + 96);
  v57 = v5;
  v62 = v5;
  PerformanceCounter.QuadPart = 0LL;
  *(_OWORD *)P = 0LL;
  v71 = 0LL;
  v6 = 0;
  v47 = 0;
  v49 = 0;
  v51[0] = 0;
  updated = 0;
  v59 = 0LL;
  v53 = 0;
  v50 = 0;
  ActivityIdThread = *(__int128 **)(a1 + 112);
  if ( ActivityIdThread || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v4, v3)) != 0LL )
  {
    v71 = *ActivityIdThread;
    v70 = (const GUID *)&v71;
  }
  else
  {
    v70 = 0LL;
  }
  if ( !v5 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 224473LL);
    goto LABEL_8;
  }
  *(_DWORD *)(a1 + 12) |= 0x2000000u;
  if ( *(_DWORD *)(v2 + 8) )
  {
    Interval.QuadPart = -(__int64)(unsigned int)dword_1C0096748;
    if ( dword_1C0096748 )
      KeDelayExecutionThread(0, 0, &Interval);
  }
  else
  {
    v6 = 64;
    if ( !(unsigned __int8)NtfsIsFrsConsolidationAllowedOnFile(v2) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 224494LL);
      NtfsRaiseStatusInternal(a1, -1073741637, 0, 0, 224494LL);
    }
  }
  NtfsRepairGetVolumeId(a1, v5, 1, (__int64)P, v51);
  NtfsAcquireSharedVcb(a1, v5, 1);
  v9 = v6 | 8;
  v47 = v9;
  v10 = *(_DWORD *)(v5 + 4);
  if ( (v10 & 0x8000823) != 1 )
  {
    if ( (v10 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 224522LL);
      v52 = -1073741431;
      goto LABEL_9;
    }
    if ( (v10 & 2) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 224536LL);
      v52 = -1073741202;
      goto LABEL_9;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 224528LL);
LABEL_8:
    v52 = -1073741790;
LABEL_9:
    v8 = v47;
    goto LABEL_150;
  }
  v11 = v9 | 1;
  v12 = *(_DWORD *)(a1 + 4);
  if ( (v12 & 0x10000) == 0 )
  {
    *(_DWORD *)(a1 + 4) = v12 | 0x10000;
    v11 |= 0x20u;
  }
  v13 = NtfsTryOpenFcb(a1, v5, 13, &v48, *(_QWORD *)v2);
  v52 = v13;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( v13 < 0 )
  {
    if ( !v48 )
      *(_DWORD *)(v2 + 48) &= ~1u;
    v15 = v52;
    if ( NtfsStatusDebugFlags && v52 < 0xFFFFFFED && v52 != -1073741802 && v52 + 2147483643 > 1 && v52 != -1073741608 )
      NtfsStatusTraceAndDebugInternal(a1, v52, 224568LL);
    NtfsRaiseStatusInternal(a1, v15, 0, 0, 224568LL);
  }
  v16 = v11 | 0x12;
  v47 = v16;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    WPP_SF_qqqiD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      v48,
      v14.QuadPart,
      v5,
      a1,
      v48,
      *(_QWORD *)(v48 + 8),
      (v16 >> 6) & 1);
  }
  v17 = v48;
  if ( (*(_DWORD *)(v48 + 4) & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 224590LL);
    v52 = -1073741533;
    goto LABEL_9;
  }
  v18 = (v16 & 0x40) != 0;
  if ( (v16 & 0x40) != 0 )
  {
    if ( (*(_DWORD *)(v2 + 48) & 1) == 0 && (*(_DWORD *)(v48 + 16) & 4) != 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_qqqi(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x2Cu,
          (__int64)&WPP_4e1ebec4569330efff8858a1368d348f_Traceguids,
          v5,
          a1,
          v48,
          *(_QWORD *)(v48 + 8));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225899LL, 224612LL);
      v52 = -1073741397;
      goto LABEL_9;
    }
    if ( (*(_DWORD *)(v48 + 16) & 4) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v5 + 260), 1u);
      _InterlockedAdd((volatile signed __int32 *)(v48 + 24), 1u);
      *(_DWORD *)(v48 + 16) |= 4u;
      *(_DWORD *)(v48 + 16) &= ~8u;
      *(_DWORD *)(v2 + 48) |= 1u;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_qqqi(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x2Du,
          (__int64)&WPP_4e1ebec4569330efff8858a1368d348f_Traceguids,
          v5,
          a1,
          v48,
          *(_QWORD *)(v48 + 8));
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
        McTemplateK0jqzr1x_EtwWriteTransfer(
          *(_QWORD *)(v48 + 8),
          &FILE_METADATA_OPTIMIZATION_START,
          v70,
          v5 + 7832,
          LOWORD(P[0]) >> 1,
          (__int64)P[1],
          *(_QWORD *)(v48 + 8));
      v17 = v48;
    }
  }
  if ( (*(_DWORD *)(v17 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v17, 0LL, 0LL);
    v17 = v48;
    if ( (*(_DWORD *)(*(_QWORD *)(v48 + 96) + 4512LL) & 0x10) != 0 )
    {
      NtfsFixupQuota(a1);
      v17 = v48;
    }
  }
  v19 = v16 & 0xFB;
  v20 = (_DWORD *)(v17 + 8);
  if ( v18 )
  {
    v8 = v19 | (4 * (NtfsLookupInFileRecord(a1, v17, v20, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v64) & 1));
    v47 = v8;
    if ( v64[5] && *(_BYTE *)(v64[6] + 8LL) == 1 )
      *(_QWORD *)(v2 + 64) = *(_QWORD *)(v64[6] + 56LL);
  }
  else
  {
    v8 = v19 | (4
              * (NtfsLookupInFileRecord(
                   a1,
                   v17,
                   v20,
                   *(_DWORD *)(v2 + 8),
                   (PCUNICODE_STRING)(v2 + 16),
                   (_QWORD *)(v2 + 32),
                   0,
                   0LL,
                   0,
                   (__int64)v64) & 1));
    v47 = v8;
  }
  if ( (v8 & 4) != 0 && v64[5] && *(_BYTE *)(v64[6] + 8LL) == 1 )
  {
    if ( (v8 & 0x40) == 0 )
    {
      v21 = *(_DWORD *)(v2 + 40);
      v22 = LODWORD(v64[4]) - LODWORD(v64[7]) - v21;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        v46 = LODWORD(v64[4]) - LODWORD(v64[7]) - v21;
        LODWORD(v45) = *(_DWORD *)(v2 + 8);
        WPP_SF_qqqiDZiDDiDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          v48,
          (__int64)WPP_GLOBAL_Control,
          v5,
          a1,
          v48,
          *(_QWORD *)(v48 + 8),
          v45,
          v2 + 16,
          *(_QWORD *)(v2 + 32),
          *(_DWORD *)(v2 + 40),
          LODWORD(v64[4]) - LODWORD(v64[7]),
          *(_QWORD *)(v64[6] + 56LL),
          v46,
          v46);
      }
      *(_DWORD *)(v2 + 44) = v22;
      if ( v22 < 0 )
        *(_DWORD *)(v2 + 44) = 0;
      *(_QWORD *)(v2 + 32) = *(_QWORD *)(v64[4] + 8LL);
    }
    while ( (v8 & 4) != 0 )
    {
      v23 = v64[0];
      v66 = v64[0];
      if ( *(_BYTE *)(v64[0] + 8LL) && *(_DWORD *)v64[0] != 32 )
      {
        *((_QWORD *)&v69 + 1) = v64[0] + *(unsigned __int16 *)(v64[0] + 10LL);
        WORD1(v69) = 2 * *(unsigned __int8 *)(v64[0] + 9LL);
        LOWORD(v69) = WORD1(v69);
        v8 = v8 & 0x7F | (*(_QWORD *)(v48 + 112) == 0LL ? 0x80 : 0);
        v47 = v8;
        Scb = NtfsCreateScb(a1, v48, *(_DWORD *)v64[0], (const void **)&v69, 0, 0LL, 0LL);
        v67 = Scb;
        v25 = *(struct _ERESOURCE **)(v48 + 112);
        if ( v25 && !ExIsResourceAcquiredExclusiveLite(v25) && !NtfsAcquirePagingResourceExclusive(a1, v48, 0) )
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 224788LL);
        if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x20) == 0 )
          NtfsUpdateScbFromAttribute(a1, (__int64)Scb, v23);
        if ( (__int64)(*((_QWORD *)&Scb[1].Next + 1) + *(unsigned int *)(v5 + 480)) >> *(_BYTE *)(v5 + 488) > 1 )
        {
          NtfsPreloadAllocationInternal(a1, (__int64)Scb, 0, *(_QWORD *)(v2 + 32), 0x7FFFFFFFFFFFFFFFLL, 0LL);
          v26 = 0;
          v55 = 0;
          do
          {
            v27 = NtfsMergeFileRecords2(a1, (_DWORD)Scb);
            v61 = v27;
            v55 = ++v26;
            if ( v26 >= dword_1C009674C )
            {
              NtfsUpdateAttributeListLastCompactedSize(a1, v48, v64, *(unsigned int *)(v2 + 44));
              NtfsCheckpointCurrentTransaction(a1);
              v26 = 0;
              v55 = 0;
              v28 = v64[0];
              v66 = v64[0];
              if ( v64[4] >= v64[8] )
                break;
              if ( *(_BYTE *)(v64[0] + 8LL) == 1 )
                *(_QWORD *)(v2 + 32) = *(_QWORD *)(v64[0] + 16LL);
              else
                *(_QWORD *)(v2 + 32) = 0LL;
              *(_DWORD *)(v2 + 40) = LODWORD(v64[4]) - LODWORD(v64[7]);
              *(_DWORD *)(v2 + 8) = *(_DWORD *)v28;
              v29 = 2 * *(unsigned __int8 *)(v28 + 9);
              v54 = v29;
              if ( *(_WORD *)(v2 + 18) < v29 )
              {
                v30 = *(void **)(v2 + 24);
                if ( v30 )
                {
                  ExFreePoolWithTag(v30, 0);
                  *(_QWORD *)(v2 + 24) = 0LL;
                }
                v31 = v29 + 7;
                *(_QWORD *)(v2 + 24) = ExAllocatePoolWithTag(
                                         (POOL_TYPE)(PoolType | 0x10),
                                         v31 & 0xFFFFFFF8,
                                         0x4146744Eu);
                *(_WORD *)(v2 + 18) = v31 & 0xFFF8;
                v29 = v54;
              }
              *(_WORD *)(v2 + 16) = v29;
              memmove(*(void **)(v2 + 24), (const void *)(v28 + *(unsigned __int16 *)(v28 + 10)), v29);
              if ( *(_QWORD *)(v48 + 112) && NtfsHasPagingResourceWaiters(v48) || NtfsHasResourceWaiters(v48) )
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 224916LL);
              LOBYTE(v27) = v61;
              LODWORD(Scb) = (_DWORD)v67;
            }
          }
          while ( (v27 & 1) == 0 );
          if ( v26 )
          {
            updated = NtfsUpdateAttributeListLastCompactedSize(a1, v48, v64, *(unsigned int *)(v2 + 44));
            NtfsCheckpointCurrentTransaction(a1);
            v55 = 0;
            v32 = v64[0];
            v66 = v64[0];
            if ( v64[4] >= v64[8] )
            {
              v5 = v57;
              break;
            }
            if ( *(_BYTE *)(v64[0] + 8LL) == 1 )
              *(_QWORD *)(v2 + 32) = *(_QWORD *)(v64[0] + 16LL);
            else
              *(_QWORD *)(v2 + 32) = 0LL;
            *(_DWORD *)(v2 + 40) = LODWORD(v64[4]) - LODWORD(v64[7]);
            *(_DWORD *)(v2 + 8) = *(_DWORD *)v32;
            v33 = 2 * *(unsigned __int8 *)(v32 + 9);
            if ( *(_WORD *)(v2 + 18) < v33 )
            {
              v34 = *(void **)(v2 + 24);
              if ( v34 )
              {
                ExFreePoolWithTag(v34, 0);
                *(_QWORD *)(v2 + 24) = 0LL;
              }
              *(_QWORD *)(v2 + 24) = ExAllocatePoolWithTag(
                                       (POOL_TYPE)(PoolType | 0x10),
                                       (v33 + 7) & 0xFFFFFFF8,
                                       0x4146744Eu);
              *(_WORD *)(v2 + 18) = (v33 + 7) & 0xFFF8;
            }
            *(_WORD *)(v2 + 16) = v33;
            memmove(*(void **)(v2 + 24), (const void *)(v32 + *(unsigned __int16 *)(v32 + 10)), v33);
            if ( *(_QWORD *)(v48 + 112) && NtfsHasPagingResourceWaiters(v48) || NtfsHasResourceWaiters(v48) )
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 225022LL);
          }
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
            || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
          {
            v5 = v57;
          }
          else
          {
            v45 = (size_t)v67;
            v5 = v57;
            WPP_SF_qqqiq(*((_QWORD *)WPP_GLOBAL_Control + 3));
          }
        }
      }
      if ( v64[4] < v64[8]
        && (v64[5]
          ? (LODWORD(v45) = 0, v35 = NtfsLookupExternalAttribute(a1, v48, 0, 0LL, 0LL, 0, 0LL, v45, (__int64)v64))
          : (v35 = NtfsLookupInFileRecord(a1, v48, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v64)),
            v35) )
      {
        v36 = 4;
      }
      else
      {
        v36 = 0;
      }
      v8 = v36 | v8 & 0xFB;
      v47 = v8;
    }
    NtfsUpdateAttributeListLastCompactedSize(a1, v48, v64, *(unsigned int *)(v2 + 44));
    NtfsCommitCurrentTransaction(a1);
    NtfsFreeSnapshotsForFcb((_SLIST_ENTRY *)a1, v48);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqqi(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x32u,
        (__int64)&WPP_4e1ebec4569330efff8858a1368d348f_Traceguids,
        v5,
        a1,
        v48,
        *(_QWORD *)(v48 + 8),
        v45);
    }
  }
LABEL_150:
  v37 = (PDEVICE_OBJECT)v48;
  if ( v48 )
  {
    if ( (*(_DWORD *)(v2 + 48) & 1) != 0 && (*(_DWORD *)(v48 + 16) & 4) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v48 + 24));
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 260));
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qqqi(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x34u,
          (__int64)&WPP_4e1ebec4569330efff8858a1368d348f_Traceguids,
          v5,
          a1,
          v48,
          *(_QWORD *)(v48 + 8));
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) != 0 )
        McTemplateK0jqzr1x_EtwWriteTransfer(
          *(_QWORD *)(v48 + 8),
          &FILE_METADATA_OPTIMIZATION_COMPLETED,
          v70,
          v5 + 7832,
          LOWORD(P[0]) >> 1,
          (__int64)P[1],
          *(_QWORD *)(v48 + 8));
      v37 = (PDEVICE_OBJECT)v48;
      v59 = *(_QWORD *)(v48 + 168);
      v53 = *(_DWORD *)(v48 + 176);
      v50 = 1;
      v8 = v47;
    }
    if ( (v8 & 0x10) != 0 )
    {
      ExAcquirePushLockSharedEx(v5 + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v48 + 28));
      ExReleasePushLockEx(v5 + 656, 0LL);
      v8 = v47 & 0xEF;
      v37 = (PDEVICE_OBJECT)v48;
    }
    if ( (*((_DWORD *)v37 + 1) & 0x100) == 0 )
    {
      if ( (v8 & 1) != 0 )
      {
        NtfsCleanupAttributeContext((__int64)v37, v64);
        v8 &= ~1u;
        v37 = (PDEVICE_OBJECT)v48;
      }
      NtfsTeardownStructures(a1, (__int64)v37, 0LL, 0, &v49);
      v37 = (PDEVICE_OBJECT)v48;
    }
    if ( v49 || (v8 & 2) == 0 )
    {
      v41 = KeQueryPerformanceCounter(0LL);
    }
    else
    {
      if ( *((_QWORD *)v37 + 14) )
      {
        if ( a1 && *(_DWORD *)(a1 + 20) )
        {
          for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
          {
            v39 = *(_DEVICE_OBJECT **)(a1 + 8 * i + 40);
            if ( !v39 || v39 == v37 )
            {
              *(_QWORD *)(a1 + 8 * i + 40) = v37;
              break;
            }
          }
        }
        else
        {
          if ( *(_WORD *)v37 != 1794 )
            v37 = (PDEVICE_OBJECT)*((_QWORD *)v37 + 21);
          ExReleaseResourceLite(*((PERESOURCE *)v37 + 14));
          v37 = (PDEVICE_OBJECT)v48;
          if ( a1 )
          {
            for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
            {
              if ( *(PDEVICE_OBJECT *)(a1 + 8 * j + 40) == v37 )
                *(_QWORD *)(a1 + 8 * j + 40) = 0LL;
            }
          }
        }
      }
      if ( (*(_DWORD *)(v2 + 48) & 1) != 0 )
      {
        v40 = *((_DWORD *)v37 + 4);
        if ( (v40 & 4) != 0 )
        {
          *((_DWORD *)v37 + 4) = v40 & 0xFFFFFFFB;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_qqqi(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x35u,
              (__int64)&WPP_4e1ebec4569330efff8858a1368d348f_Traceguids,
              v5,
              a1,
              v48,
              *(_QWORD *)(v48 + 8));
          }
        }
      }
      v41 = KeQueryPerformanceCounter(0LL);
      NtfsReleaseFcbEx(a1, v48, 0);
    }
    v43 = v41.QuadPart - PerformanceCounter.QuadPart;
    *(_QWORD *)(v2 + 56) += v43;
    if ( v50 && NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryCompactFrs(
        a1 + 112,
        v5,
        v52,
        v59,
        v53,
        *(_QWORD *)(v2 + 64),
        updated,
        (unsigned __int64)(1000LL * *(_QWORD *)(v2 + 56)) / NtfsPerformanceFrequency.QuadPart);
    v37 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqqi(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x38u,
        (__int64)&WPP_4e1ebec4569330efff8858a1368d348f_Traceguids,
        v5,
        a1,
        1000 * v43 / NtfsPerformanceFrequency.QuadPart,
        (unsigned __int64)(1000LL * *(_QWORD *)(v2 + 56)) / NtfsPerformanceFrequency.QuadPart);
    }
  }
  if ( (v8 & 0x20) != 0 )
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
  if ( (v8 & 8) != 0 )
    NtfsReleaseVcb(a1, v5);
  if ( (v8 & 1) != 0 )
    NtfsCleanupAttributeContext((__int64)v37, v64);
  *(_DWORD *)(a1 + 12) &= ~0x2000000u;
  if ( v51[0] )
    ExFreePoolWithTag(P[1], 0);
  return v52;
}
