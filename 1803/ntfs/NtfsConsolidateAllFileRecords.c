/*
 * XREFs of NtfsConsolidateAllFileRecords @ 0x1C0199160
 * Callers:
 *     NtfsInitiateFileMetadataOptimization @ 0x1C01C3614 (NtfsInitiateFileMetadataOptimization.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsTelemetryGuard @ 0x1C000D694 (NtfsTelemetryGuard.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001AFD0 (NtfsFreeSnapshotsForFcb.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     McTemplateK0jqzr1x @ 0x1C003ADC0 (McTemplateK0jqzr1x.c)
 *     NtfsHasPagingResourceWaiters @ 0x1C003AF14 (NtfsHasPagingResourceWaiters.c)
 *     NtfsHasResourceWaiters @ 0x1C003AF58 (NtfsHasResourceWaiters.c)
 *     WPP_SF_qqii @ 0x1C003B008 (WPP_SF_qqii.c)
 *     WPP_SF_qqqx @ 0x1C003B078 (WPP_SF_qqqx.c)
 *     WPP_SF_qqqxD @ 0x1C003B0E8 (WPP_SF_qqqxD.c)
 *     WPP_SF_qqqxDZxDDxDd @ 0x1C003B2F8 (WPP_SF_qqqxDZxDDxDd.c)
 *     WPP_SF_qqqxq @ 0x1C003B610 (WPP_SF_qqqxq.c)
 *     WPP_SF_qqqD @ 0x1C003BA0C (WPP_SF_qqqD.c)
 *     NtfsLookupExternalAttribute @ 0x1C00AD004 (NtfsLookupExternalAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D5B00 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     NtfsTryOpenFcb @ 0x1C012D194 (NtfsTryOpenFcb.c)
 *     NtfsMergeFileRecords2 @ 0x1C0136850 (NtfsMergeFileRecords2.c)
 *     NtfsRepairGetVolumeId @ 0x1C013E654 (NtfsRepairGetVolumeId.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C019B8DC (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C019E22C (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsFixupQuota @ 0x1C01DC690 (NtfsFixupQuota.c)
 *     NtfsTelemetryCompactFrs @ 0x1C01F72A4 (NtfsTelemetryCompactFrs.c)
 */

__int64 __fastcall NtfsConsolidateAllFileRecords(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *v3; // rdi
  __int64 v4; // r15
  __int64 v5; // r12
  char v6; // r14
  __int128 *ActivityIdThread; // rax
  __int64 v8; // r8
  __int64 v9; // rsi
  char v10; // r14
  char v11; // r14
  char v12; // r14
  int v13; // eax
  int v14; // ebx
  unsigned __int8 v15; // r14
  _DWORD *v16; // rbx
  int v17; // r10d
  int v18; // ebx
  __int64 v19; // r12
  int v20; // r8d
  __int16 *Scb; // rbx
  int v22; // r9d
  struct _ERESOURCE *v23; // rcx
  unsigned int v24; // ebx
  int v25; // eax
  __int64 v26; // r12
  unsigned __int16 v27; // ax
  void *v28; // rcx
  __int16 v29; // bx
  __int64 v30; // r12
  unsigned __int16 v31; // bx
  void *v32; // rcx
  int v33; // ebx
  char v34; // al
  bool v35; // zf
  char v36; // al
  __int64 v37; // rbx
  __int64 v38; // rax
  _QWORD *v39; // rcx
  __int64 v40; // rcx
  _QWORD *v41; // rax
  int v42; // eax
  LARGE_INTEGER v43; // rbx
  size_t v45; // [rsp+D0h] [rbp-180h]
  int v46; // [rsp+108h] [rbp-148h]
  char v47; // [rsp+118h] [rbp-138h]
  char v48; // [rsp+119h] [rbp-137h] BYREF
  char v49; // [rsp+11Ah] [rbp-136h]
  char v50; // [rsp+11Bh] [rbp-135h] BYREF
  unsigned int v51; // [rsp+11Ch] [rbp-134h]
  __int64 v52; // [rsp+120h] [rbp-130h] BYREF
  unsigned __int16 v53; // [rsp+128h] [rbp-128h]
  unsigned int v54; // [rsp+12Ch] [rbp-124h]
  int v55; // [rsp+130h] [rbp-120h]
  __int64 v56; // [rsp+138h] [rbp-118h]
  unsigned int updated; // [rsp+144h] [rbp-10Ch]
  __int64 v58; // [rsp+148h] [rbp-108h]
  __int64 v59; // [rsp+150h] [rbp-100h]
  unsigned __int16 v60; // [rsp+158h] [rbp-F8h] BYREF
  PVOID P; // [rsp+160h] [rbp-F0h]
  int v62; // [rsp+168h] [rbp-E8h]
  __int64 v63; // [rsp+170h] [rbp-E0h]
  _QWORD v64[12]; // [rsp+178h] [rbp-D8h] BYREF
  __int64 v65; // [rsp+1D8h] [rbp-78h]
  __int16 *v66; // [rsp+1E0h] [rbp-70h]
  __int64 v67; // [rsp+1E8h] [rbp-68h]
  LARGE_INTEGER PerformanceCounter; // [rsp+1F0h] [rbp-60h]
  LARGE_INTEGER Interval; // [rsp+1F8h] [rbp-58h] BYREF
  const void *v70[2]; // [rsp+200h] [rbp-50h] BYREF
  const GUID *v71; // [rsp+210h] [rbp-40h]
  __int128 v72; // [rsp+218h] [rbp-38h] BYREF

  v3 = (_DWORD *)a1;
  v67 = a1;
  v4 = *(_QWORD *)(a1 + 440);
  v58 = v4;
  v51 = 0;
  v52 = 0LL;
  v5 = *(_QWORD *)(a1 + 64);
  v56 = v5;
  v63 = v5;
  v6 = 0;
  v47 = 0;
  v48 = 0;
  v50 = 0;
  updated = 0;
  v59 = 0LL;
  v55 = 0;
  v49 = 0;
  ActivityIdThread = *(__int128 **)(a1 + 80);
  if ( ActivityIdThread || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1, a2)) != 0LL )
  {
    v72 = *ActivityIdThread;
    v71 = (const GUID *)&v72;
  }
  else
  {
    v71 = 0LL;
  }
  if ( !v5 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 223248LL;
LABEL_8:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v8);
      goto LABEL_9;
    }
    goto LABEL_9;
  }
  v3[3] |= 0x2000000u;
  if ( *(_DWORD *)(v4 + 8) )
  {
    Interval.QuadPart = -(__int64)(unsigned int)dword_1C0087608;
    if ( dword_1C0087608 )
      KeDelayExecutionThread(0, 0, &Interval);
  }
  else
  {
    v6 = 64;
    if ( !(unsigned __int8)NtfsIsFrsConsolidationAllowedOnFile(v4) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v3, 3221225659LL, 223269LL);
      NtfsRaiseStatusInternal((__int64)v3, -1073741637, 0, 0, 223269LL);
    }
  }
  NtfsRepairGetVolumeId((__int64)v3, v5, 1, (__int64)&v60, &v50);
  NtfsAcquireSharedVcb((__int64)v3, v5, 1);
  v11 = v6 | 8;
  v47 = v11;
  a1 = *(unsigned int *)(v5 + 4);
  if ( (*(_DWORD *)(v5 + 4) & 0x8000823) != 1 )
  {
    if ( (a1 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 223297LL);
      v51 = -1073741431;
      goto LABEL_10;
    }
    if ( (a1 & 2) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 223311LL);
      v51 = -1073741202;
      goto LABEL_10;
    }
    if ( NtfsStatusDebugFlags )
    {
      v8 = 223303LL;
      goto LABEL_8;
    }
LABEL_9:
    v51 = -1073741790;
LABEL_10:
    v9 = v52;
    v10 = v47;
    goto LABEL_149;
  }
  memset(v64, 0, 0x58uLL);
  v12 = v11 | 1;
  v13 = v3[1];
  if ( (v13 & 0x10000) == 0 )
  {
    v3[1] = v13 | 0x10000;
    v12 |= 0x20u;
  }
  v14 = NtfsTryOpenFcb((__int64)v3, v5, 13, &v52, *(_QWORD *)v4);
  v51 = v14;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( v14 < 0 )
  {
    if ( !v52 )
      *(_DWORD *)(v4 + 48) &= ~1u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v3, v51, 223343LL);
    NtfsRaiseStatusInternal((__int64)v3, v51, 0, 0, 223343LL);
  }
  v15 = v12 | 0x12;
  v47 = v15;
  a1 = (__int64)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
  {
    v9 = v52;
  }
  else
  {
    v9 = v52;
    if ( (v3[3] & 0x100000) == 0 )
    {
      LODWORD(v45) = (v15 >> 6) & 1;
      WPP_SF_qqqxD(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
  }
  v16 = (_DWORD *)(v9 + 4);
  if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 223365LL);
    v51 = -1073741533;
    goto LABEL_10;
  }
  if ( (v15 & 0x40) != 0 )
  {
    if ( (*(_DWORD *)(v4 + 48) & 1) == 0 && (*(_DWORD *)(v9 + 16) & 4) != 0 )
    {
      a1 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (v3[3] & 0x100000) == 0 )
      {
        WPP_SF_qqqx(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x24u, a3, v5, v3, v9, *(_QWORD *)(v9 + 8));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225899LL, 223387LL);
      v51 = -1073741397;
      goto LABEL_10;
    }
    if ( (*(_DWORD *)(v9 + 16) & 4) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 252));
      _InterlockedIncrement((volatile signed __int32 *)(v52 + 24));
      *(_DWORD *)(v9 + 16) |= 4u;
      *(_DWORD *)(v9 + 16) &= ~8u;
      *(_DWORD *)(v4 + 48) |= 1u;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (v3[3] & 0x100000) != 0 )
      {
        v9 = v52;
      }
      else
      {
        v9 = v52;
        WPP_SF_qqqx(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x25u, a3, v5, v3, v52, *(_QWORD *)(v52 + 8));
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
        McTemplateK0jqzr1x(
          v60 >> 1,
          &FILE_METADATA_OPTIMIZATION_START,
          v71,
          v5 + 7432,
          v60 >> 1,
          (__int64)P,
          *(_QWORD *)(v9 + 8));
    }
  }
  if ( (*v16 & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk((__int64)v3, 1, 0, v9, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v9 + 88) + 4432LL) & 0x10) != 0 )
      NtfsFixupQuota((_DWORD)v3);
  }
  if ( (v15 & 0x40) != 0 )
  {
    LOBYTE(a1) = v15 ^ (v15 ^ (4
                             * NtfsLookupInFileRecord(
                                 (__int64)v3,
                                 v9,
                                 (_DWORD *)(v9 + 8),
                                 0,
                                 0LL,
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)v64))) & 4;
    v10 = a1;
    v47 = a1;
    if ( v64[5] )
    {
      a3 = v64[6];
      if ( *(_BYTE *)(v64[6] + 8LL) == 1 )
        *(_QWORD *)(v4 + 64) = *(_QWORD *)(v64[6] + 56LL);
    }
  }
  else
  {
    v10 = (v15 ^ (4
                * NtfsLookupInFileRecord(
                    (__int64)v3,
                    v9,
                    (_DWORD *)(v9 + 8),
                    *(_DWORD *)(v4 + 8),
                    (PCUNICODE_STRING)(v4 + 16),
                    (_QWORD *)(v4 + 32),
                    0,
                    0LL,
                    0,
                    (__int64)v64))) & 4 ^ v15;
    v47 = v10;
    LOBYTE(a1) = v10;
  }
  if ( (a1 & 4) != 0 )
  {
    if ( v64[5] )
    {
      a3 = v64[6];
      if ( *(_BYTE *)(v64[6] + 8LL) == 1 )
      {
        if ( (a1 & 0x40) == 0 )
        {
          v17 = *(_DWORD *)(v4 + 40);
          v18 = LODWORD(v64[4]) - LODWORD(v64[7]) - v17;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (v3[3] & 0x100000) == 0 )
          {
            v46 = LODWORD(v64[4]) - LODWORD(v64[7]) - v17;
            LODWORD(v45) = *(_DWORD *)(v4 + 8);
            WPP_SF_qqqxDZxDDxDd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              v4 + 16,
              v64[6],
              v5,
              v3,
              v9,
              *(_QWORD *)(v9 + 8),
              v45,
              v4 + 16,
              *(_QWORD *)(v4 + 32),
              *(_DWORD *)(v4 + 40),
              LODWORD(v64[4]) - LODWORD(v64[7]),
              *(_QWORD *)(v64[6] + 56LL),
              v46,
              v46);
          }
          *(_DWORD *)(v4 + 44) = v18;
          if ( v18 < 0 )
            *(_DWORD *)(v4 + 44) = 0;
          *(_QWORD *)(v4 + 32) = *(_QWORD *)(v64[4] + 8LL);
        }
        while ( 1 )
        {
          if ( (v10 & 4) == 0 )
          {
LABEL_143:
            NtfsUpdateAttributeListLastCompactedSize(v3, v9, v64, *(unsigned int *)(v4 + 44));
            NtfsCommitCurrentTransaction((__int64)v3);
            NtfsFreeSnapshotsForFcb((__int64)v3, v9);
            a1 = (__int64)WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!v3 || (v3[3] & 0x100000) == 0) )
            {
              WPP_SF_qqqx(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Au, a3, v5, v3, v9, *(_QWORD *)(v9 + 8), v45);
            }
            goto LABEL_149;
          }
          v19 = v64[0];
          v65 = v64[0];
          if ( !*(_BYTE *)(v64[0] + 8LL) )
            break;
          v20 = *(_DWORD *)v64[0];
          if ( *(_DWORD *)v64[0] == 32 )
            break;
          v70[1] = (const void *)(v64[0] + *(unsigned __int16 *)(v64[0] + 10LL));
          WORD1(v70[0]) = 2 * *(unsigned __int8 *)(v64[0] + 9LL);
          LOWORD(v70[0]) = WORD1(v70[0]);
          v10 = v10 & 0x7F | (*(_QWORD *)(v9 + 104) == 0LL ? 0x80 : 0);
          v47 = v10;
          Scb = NtfsCreateScb((__int64)v3, v9, v20, v70, 0, 0LL, 0LL);
          v66 = Scb;
          v23 = *(struct _ERESOURCE **)(v9 + 104);
          if ( v23 && !ExIsResourceAcquiredExclusiveLite(v23) && !NtfsAcquirePagingResourceExclusive((__int64)v3, v9, 0) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)v3, 3221225688LL, 223563LL);
            NtfsRaiseStatusInternal((__int64)v3, -1073741608, 0, 0, 223563LL);
          }
          if ( (*((_DWORD *)Scb + 46) & 0x20) == 0 )
            NtfsUpdateScbFromAttribute((__int64)v3, (__int64)Scb, v19, v22);
          v5 = v56;
          if ( (__int64)(*((_QWORD *)Scb + 3) + *(unsigned int *)(v56 + 472)) >> *(_BYTE *)(v56 + 480) > 1 )
          {
            NtfsPreloadAllocation((__int64)v3, (__int64)Scb, *(_QWORD *)(v4 + 32), 0x7FFFFFFFFFFFFFFFLL);
            v24 = 0;
            v54 = 0;
            do
            {
              v25 = NtfsMergeFileRecords2((__int64)v3, (__int64)v66, 10, v64);
              v62 = v25;
              v54 = ++v24;
              if ( v24 >= dword_1C008760C )
              {
                NtfsUpdateAttributeListLastCompactedSize(v3, v9, v64, *(unsigned int *)(v4 + 44));
                NtfsCheckpointCurrentTransaction((__int64)v3);
                v24 = 0;
                v54 = 0;
                v26 = v64[0];
                v65 = v64[0];
                if ( v64[4] >= v64[8] )
                  break;
                if ( *(_BYTE *)(v64[0] + 8LL) == 1 )
                  *(_QWORD *)(v4 + 32) = *(_QWORD *)(v64[0] + 16LL);
                else
                  *(_QWORD *)(v4 + 32) = 0LL;
                *(_DWORD *)(v4 + 40) = LODWORD(v64[4]) - LODWORD(v64[7]);
                *(_DWORD *)(v4 + 8) = *(_DWORD *)v26;
                v27 = 2 * *(unsigned __int8 *)(v26 + 9);
                v53 = v27;
                if ( *(_WORD *)(v4 + 18) >= v27 )
                {
                  *(_WORD *)(v4 + 16) = v27;
                }
                else
                {
                  v28 = *(void **)(v4 + 24);
                  if ( v28 )
                  {
                    ExFreePoolWithTag(v28, 0);
                    *(_QWORD *)(v4 + 24) = 0LL;
                    v27 = v53;
                  }
                  v29 = v27 + 7;
                  *(_QWORD *)(v4 + 24) = ExAllocatePoolWithTag((POOL_TYPE)17, (v27 + 7) & 0xFFFFFFF8, 0x4146744Eu);
                  *(_WORD *)(v4 + 18) = v29 & 0xFFF8;
                  v27 = v53;
                  *(_WORD *)(v4 + 16) = v53;
                  v24 = v54;
                }
                memmove(*(void **)(v4 + 24), (const void *)(v26 + *(unsigned __int16 *)(v26 + 10)), v27);
                if ( *(_QWORD *)(v9 + 104) && NtfsHasPagingResourceWaiters(v9) || NtfsHasResourceWaiters(v9) )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)v3, 3221225688LL, 223691LL);
                  NtfsRaiseStatusInternal((__int64)v3, -1073741608, 0, 0, 223691LL);
                }
                LOBYTE(v25) = v62;
              }
            }
            while ( (v25 & 1) == 0 );
            if ( v24 )
            {
              updated = NtfsUpdateAttributeListLastCompactedSize(v3, v9, v64, *(unsigned int *)(v4 + 44));
              NtfsCheckpointCurrentTransaction((__int64)v3);
              v54 = 0;
              v30 = v64[0];
              v65 = v64[0];
              if ( v64[4] >= v64[8] )
              {
                v5 = v56;
                goto LABEL_143;
              }
              if ( *(_BYTE *)(v64[0] + 8LL) == 1 )
                *(_QWORD *)(v4 + 32) = *(_QWORD *)(v64[0] + 16LL);
              else
                *(_QWORD *)(v4 + 32) = 0LL;
              *(_DWORD *)(v4 + 40) = LODWORD(v64[4]) - LODWORD(v64[7]);
              *(_DWORD *)(v4 + 8) = *(_DWORD *)v30;
              v31 = 2 * *(unsigned __int8 *)(v30 + 9);
              v53 = v31;
              if ( *(_WORD *)(v4 + 18) < v31 )
              {
                v32 = *(void **)(v4 + 24);
                if ( v32 )
                {
                  ExFreePoolWithTag(v32, 0);
                  *(_QWORD *)(v4 + 24) = 0LL;
                }
                v33 = v31 + 7;
                *(_QWORD *)(v4 + 24) = ExAllocatePoolWithTag((POOL_TYPE)17, v33 & 0xFFFFFFF8, 0x4146744Eu);
                *(_WORD *)(v4 + 18) = v33 & 0xFFF8;
                v31 = v53;
              }
              *(_WORD *)(v4 + 16) = v31;
              memmove(*(void **)(v4 + 24), (const void *)(v30 + *(unsigned __int16 *)(v30 + 10)), v31);
              if ( *(_QWORD *)(v9 + 104) && NtfsHasPagingResourceWaiters(v9) || NtfsHasResourceWaiters(v9) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)v3, 3221225688LL, 223797LL);
                NtfsRaiseStatusInternal((__int64)v3, -1073741608, 0, 0, 223797LL);
              }
            }
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
              || v3 && (v3[3] & 0x100000) != 0 )
            {
              break;
            }
            v45 = (size_t)v66;
            v5 = v56;
            WPP_SF_qqqxq(*((_QWORD *)WPP_GLOBAL_Control + 3));
          }
LABEL_135:
          if ( v64[4] >= v64[8]
            || (v64[5]
              ? (LODWORD(v45) = 0,
                 v34 = NtfsLookupExternalAttribute((__int64)v3, v9, 0, 0LL, 0LL, 0, 0LL, v45, (__int64)v64))
              : (v34 = NtfsLookupInFileRecord((__int64)v3, v9, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v64)),
                v35 = v34 == 0,
                v36 = 4,
                v35) )
          {
            v36 = 0;
          }
          v10 = v36 | v10 & 0xFB;
          v47 = v10;
        }
        v5 = v56;
        goto LABEL_135;
      }
    }
  }
LABEL_149:
  if ( v9 )
  {
    if ( (*(_DWORD *)(v4 + 48) & 1) != 0 && (*(_DWORD *)(v9 + 16) & 4) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 24));
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 252));
      a1 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || v3 && (v3[3] & 0x100000) != 0 )
      {
        v9 = v52;
      }
      else
      {
        v9 = v52;
        WPP_SF_qqqx(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Cu, a3, v5, v3, v52, *(_QWORD *)(v52 + 8), v45);
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
        McTemplateK0jqzr1x(
          v60 >> 1,
          &FILE_METADATA_OPTIMIZATION_COMPLETED,
          v71,
          v5 + 7432,
          v60 >> 1,
          (__int64)P,
          *(_QWORD *)(v9 + 8));
      v59 = *(_QWORD *)(v9 + 152);
      v55 = *(_DWORD *)(v9 + 160);
      v49 = 1;
      v10 = v47;
    }
    if ( (v10 & 0x10) != 0 )
    {
      ExAcquirePushLockSharedEx(v5 + 640, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
      ExReleasePushLockEx(v5 + 640, 0LL);
      v10 = v47 & 0xEF;
      v9 = v52;
    }
    if ( (*(_DWORD *)(v9 + 4) & 0x100) == 0 )
    {
      if ( (v10 & 1) != 0 )
      {
        NtfsCleanupAttributeContext(a1, v64);
        v10 &= ~1u;
      }
      NtfsTeardownStructures((__int64)v3, v9, 0LL, 0, &v48);
    }
    if ( v48 || (v37 = 2LL, (v10 & 2) == 0) )
    {
      v43 = KeQueryPerformanceCounter(0LL);
    }
    else
    {
      if ( *(_QWORD *)(v9 + 104) )
      {
        if ( v3 && v3[6] )
        {
          v38 = 0LL;
          v39 = v3 + 10;
          while ( *v39 && *v39 != v9 )
          {
            v38 = (unsigned int)(v38 + 1);
            ++v39;
            if ( (unsigned int)v38 >= 2 )
              goto LABEL_186;
          }
          *(_QWORD *)&v3[2 * v38 + 10] = v9;
        }
        else
        {
          v40 = v9;
          if ( *(_WORD *)v9 != 1794 )
            v40 = *(_QWORD *)(v9 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v40 + 104));
          if ( v3 )
          {
            v41 = v3 + 10;
            do
            {
              if ( *v41 == v9 )
                *v41 = 0LL;
              ++v41;
              --v37;
            }
            while ( v37 );
          }
        }
      }
LABEL_186:
      if ( (*(_DWORD *)(v4 + 48) & 1) != 0 )
      {
        v42 = *(_DWORD *)(v9 + 16);
        if ( (v42 & 4) != 0 )
        {
          *(_DWORD *)(v9 + 16) = v42 & 0xFFFFFFFB;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!v3 || (v3[3] & 0x100000) == 0) )
          {
            WPP_SF_qqqx(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Du, a3, v5, v3, v9, *(_QWORD *)(v9 + 8));
          }
        }
      }
      v43 = KeQueryPerformanceCounter(0LL);
      NtfsReleaseFcbEx((__int64)v3, v9, 0);
    }
    *(_QWORD *)(v4 + 56) += v43.QuadPart - PerformanceCounter.QuadPart;
    if ( v49 && NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryCompactFrs(
        (_DWORD)v3 + 80,
        v5,
        v51,
        v59,
        v55,
        *(_QWORD *)(v4 + 64),
        updated,
        (unsigned __int64)(1000LL * *(_QWORD *)(v4 + 56)) / NtfsPerformanceFrequency.QuadPart);
    a1 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v3 || (v3[3] & 0x100000) == 0) )
    {
      WPP_SF_qqii(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
  }
  if ( (v10 & 0x20) != 0 )
    v3[1] &= ~0x10000u;
  if ( (v10 & 8) != 0 )
    ExReleaseResourceLite((PERESOURCE)(v5 + 2152));
  if ( (v10 & 1) != 0 )
    NtfsCleanupAttributeContext(a1, v64);
  v3[3] &= ~0x2000000u;
  if ( v50 )
    ExFreePoolWithTag(P, 0);
  return v51;
}
