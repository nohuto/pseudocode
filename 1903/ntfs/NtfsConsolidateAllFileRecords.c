/*
 * XREFs of NtfsConsolidateAllFileRecords @ 0x1C01C8140
 * Callers:
 *     NtfsInitiateFileMetadataOptimization @ 0x1C01F42CC (NtfsInitiateFileMetadataOptimization.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014824 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsTelemetryGuard @ 0x1C0018D7C (NtfsTelemetryGuard.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     McTemplateK0jqzr1x @ 0x1C004079C (McTemplateK0jqzr1x.c)
 *     NtfsHasPagingResourceWaiters @ 0x1C0040918 (NtfsHasPagingResourceWaiters.c)
 *     NtfsHasResourceWaiters @ 0x1C0040968 (NtfsHasResourceWaiters.c)
 *     WPP_SF_qqqD @ 0x1C0040DD8 (WPP_SF_qqqD.c)
 *     WPP_SF_qqqi @ 0x1C0040ED8 (WPP_SF_qqqi.c)
 *     WPP_SF_qqqiD @ 0x1C0040F40 (WPP_SF_qqqiD.c)
 *     WPP_SF_qqqiDZiDDiDd @ 0x1C0041154 (WPP_SF_qqqiDZiDDiDd.c)
 *     WPP_SF_qqqiq @ 0x1C00417E8 (WPP_SF_qqqiq.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     NtfsTryOpenFcb @ 0x1C00D730C (NtfsTryOpenFcb.c)
 *     NtfsTeardownStructures @ 0x1C00EF3E0 (NtfsTeardownStructures.c)
 *     NtfsCleanupAttributeContext @ 0x1C00FF450 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C0103B60 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C01051F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C01120F0 (NtfsCreateScb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0116F00 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0117380 (NtfsCommitCurrentTransaction.c)
 *     NtfsMergeFileRecords2 @ 0x1C01381D8 (NtfsMergeFileRecords2.c)
 *     NtfsLookupExternalAttribute @ 0x1C01398A0 (NtfsLookupExternalAttribute.c)
 *     NtfsRepairGetVolumeId @ 0x1C015C1E8 (NtfsRepairGetVolumeId.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C01CA8B0 (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01CD00C (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsFixupQuota @ 0x1C0210B2C (NtfsFixupQuota.c)
 *     NtfsTelemetryCompactFrs @ 0x1C022A570 (NtfsTelemetryCompactFrs.c)
 */

__int64 __fastcall NtfsConsolidateAllFileRecords(__int64 a1)
{
  __int64 v2; // r15
  __int64 v3; // rcx
  __int64 v4; // r12
  char v5; // bl
  __int128 *ActivityIdThread; // rax
  __int128 v7; // xmm0
  __int64 v8; // r8
  __int64 v9; // r14
  unsigned __int8 v10; // bl
  char v11; // bl
  char v12; // bl
  int v13; // eax
  int v14; // edi
  LARGE_INTEGER v15; // r8
  _DWORD *v16; // rdi
  int v17; // r10d
  int v18; // edi
  __int64 v19; // r12
  int v20; // r8d
  __int16 *v21; // rdi
  struct _ERESOURCE *v22; // rcx
  unsigned int v23; // edi
  int v24; // eax
  __int64 v25; // r12
  unsigned __int16 v26; // ax
  void *v27; // rcx
  __int16 v28; // di
  __int64 v29; // r12
  unsigned __int16 v30; // di
  void *v31; // rcx
  int v32; // edi
  char v33; // al
  bool v34; // zf
  char v35; // al
  __int64 i; // rax
  __int64 v37; // rdx
  int v38; // eax
  LARGE_INTEGER v39; // rdi
  __int64 v40; // rcx
  __int64 j; // rax
  LONGLONG v42; // rdi
  size_t Size; // [rsp+B8h] [rbp-180h]
  int v45; // [rsp+F0h] [rbp-148h]
  char v46; // [rsp+100h] [rbp-138h]
  char v47; // [rsp+101h] [rbp-137h] BYREF
  char v48; // [rsp+102h] [rbp-136h]
  char v49; // [rsp+103h] [rbp-135h] BYREF
  unsigned int v50; // [rsp+104h] [rbp-134h]
  int v51[2]; // [rsp+108h] [rbp-130h] BYREF
  unsigned __int16 v52; // [rsp+110h] [rbp-128h]
  unsigned int v53; // [rsp+114h] [rbp-124h]
  int v54; // [rsp+118h] [rbp-120h]
  __int64 v55; // [rsp+120h] [rbp-118h]
  unsigned int updated; // [rsp+12Ch] [rbp-10Ch]
  __int64 v57; // [rsp+130h] [rbp-108h] BYREF
  PVOID P; // [rsp+138h] [rbp-100h]
  __int64 v59; // [rsp+140h] [rbp-F8h]
  __int64 v60; // [rsp+148h] [rbp-F0h]
  int v61; // [rsp+150h] [rbp-E8h]
  __int64 v62; // [rsp+158h] [rbp-E0h]
  LARGE_INTEGER PerformanceCounter; // [rsp+160h] [rbp-D8h]
  __int64 v64[12]; // [rsp+170h] [rbp-C8h] BYREF
  __int64 v65; // [rsp+1D0h] [rbp-68h]
  int v66[2]; // [rsp+1D8h] [rbp-60h]
  __int64 v67; // [rsp+1E0h] [rbp-58h]
  const void *v68; // [rsp+1E8h] [rbp-50h] BYREF
  __int64 v69; // [rsp+1F0h] [rbp-48h]
  LARGE_INTEGER Interval; // [rsp+1F8h] [rbp-40h] BYREF
  const GUID *v71; // [rsp+200h] [rbp-38h]
  __int128 v72; // [rsp+208h] [rbp-30h] BYREF

  v67 = a1;
  v2 = *(_QWORD *)(a1 + 472);
  v59 = v2;
  memset(v64, 0, 0x58uLL);
  v50 = 0;
  v68 = 0LL;
  v69 = 0LL;
  *(_QWORD *)v51 = 0LL;
  v4 = *(_QWORD *)(a1 + 96);
  v55 = v4;
  v62 = v4;
  PerformanceCounter.QuadPart = 0LL;
  v57 = 0LL;
  P = 0LL;
  v71 = 0LL;
  v72 = 0uLL;
  v5 = 0;
  v46 = 0;
  v47 = 0;
  v49 = 0;
  updated = 0;
  v60 = 0LL;
  v54 = 0;
  v48 = 0;
  ActivityIdThread = *(__int128 **)(a1 + 112);
  if ( ActivityIdThread || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v3)) != 0LL )
  {
    v7 = *ActivityIdThread;
    v71 = (const GUID *)&v72;
    v72 = v7;
  }
  if ( !v4 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 224457LL;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v8);
      goto LABEL_8;
    }
    goto LABEL_8;
  }
  *(_DWORD *)(a1 + 12) |= 0x2000000u;
  if ( *(_DWORD *)(v2 + 8) )
  {
    Interval.QuadPart = -(__int64)(unsigned int)dword_1C008F648;
    if ( dword_1C008F648 )
      KeDelayExecutionThread(0, 0, &Interval);
  }
  else
  {
    v5 = 64;
    if ( !(unsigned __int8)NtfsIsFrsConsolidationAllowedOnFile(v2) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 224478LL);
      NtfsRaiseStatusInternal(a1, -1073741637, 0, 0, 224478LL);
    }
  }
  NtfsRepairGetVolumeId(a1, v4, 1, (__int64)&v57, &v49);
  NtfsAcquireSharedVcb(a1, v4, 1);
  v11 = v5 | 8;
  v46 = v11;
  v3 = *(unsigned int *)(v4 + 4);
  if ( (*(_DWORD *)(v4 + 4) & 0x8000823) != 1 )
  {
    if ( (v3 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 224506LL);
      v50 = -1073741431;
      goto LABEL_9;
    }
    if ( (v3 & 2) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 224520LL);
      v50 = -1073741202;
      goto LABEL_9;
    }
    if ( NtfsStatusDebugFlags )
    {
      v8 = 224512LL;
      goto LABEL_7;
    }
LABEL_8:
    v50 = -1073741790;
LABEL_9:
    v9 = *(_QWORD *)v51;
    v10 = v46;
    goto LABEL_153;
  }
  memset(v64, 0, 0x58uLL);
  v12 = v11 | 1;
  v13 = *(_DWORD *)(a1 + 4);
  if ( (v13 & 0x10000) == 0 )
  {
    *(_DWORD *)(a1 + 4) = v13 | 0x10000;
    v12 |= 0x20u;
  }
  v14 = NtfsTryOpenFcb(a1, v4, 13, (__int64 *)v51, *(_QWORD *)v2);
  v50 = v14;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( v14 < 0 )
  {
    if ( !*(_QWORD *)v51 )
      *(_DWORD *)(v2 + 48) &= ~1u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v50, 224552LL);
    NtfsRaiseStatusInternal(a1, v50, 0, 0, 224552LL);
  }
  v10 = v12 | 0x12;
  v46 = v10;
  v3 = (__int64)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
  {
    v9 = *(_QWORD *)v51;
  }
  else
  {
    v9 = *(_QWORD *)v51;
    if ( (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      WPP_SF_qqqiD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        (__int64)&WPP_GLOBAL_Control,
        v15.QuadPart,
        v4,
        a1,
        *(_QWORD *)v51,
        *(_QWORD *)(*(_QWORD *)v51 + 8LL),
        (v10 >> 6) & 1);
  }
  v16 = (_DWORD *)(v9 + 4);
  if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 224574LL);
    v50 = -1073741533;
    goto LABEL_9;
  }
  if ( (v10 & 0x40) != 0 )
  {
    if ( (*(_DWORD *)(v2 + 48) & 1) == 0 && (*(_DWORD *)(v9 + 16) & 4) != 0 )
    {
      v3 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
      {
        WPP_SF_qqqi(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x2Cu,
          (__int64)&WPP_52b5e8427a0b3bd5b5f619c14dd43210_Traceguids,
          v4,
          a1,
          v9,
          *(_QWORD *)(v9 + 8));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225899LL, 224596LL);
      v50 = -1073741397;
      v9 = *(_QWORD *)v51;
      goto LABEL_153;
    }
    if ( (*(_DWORD *)(v9 + 16) & 4) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 260));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v51 + 24LL));
      *(_DWORD *)(v9 + 16) |= 4u;
      *(_DWORD *)(v9 + 16) &= ~8u;
      *(_DWORD *)(v2 + 48) |= 1u;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
      {
        v9 = *(_QWORD *)v51;
      }
      else
      {
        v9 = *(_QWORD *)v51;
        WPP_SF_qqqi(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x2Du,
          (__int64)&WPP_52b5e8427a0b3bd5b5f619c14dd43210_Traceguids,
          v4,
          a1,
          *(_QWORD *)v51,
          *(_QWORD *)(*(_QWORD *)v51 + 8LL));
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
        McTemplateK0jqzr1x(
          (unsigned __int16)v57 >> 1,
          &FILE_METADATA_OPTIMIZATION_START,
          v71,
          v4 + 7712,
          (unsigned __int16)v57 >> 1,
          (__int64)P,
          *(_QWORD *)(v9 + 8));
    }
  }
  if ( (*v16 & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v9, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v9 + 96) + 4440LL) & 0x10) != 0 )
      NtfsFixupQuota(a1, v9);
  }
  if ( (v10 & 0x40) != 0 )
  {
    v10 ^= (v10 ^ (4 * NtfsLookupInFileRecord(a1, v9, (_DWORD *)(v9 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v64))) & 4;
    v46 = v10;
    if ( v64[5] )
    {
      v3 = v64[6];
      if ( *(_BYTE *)(v64[6] + 8) == 1 )
        *(_QWORD *)(v2 + 64) = *(_QWORD *)(v64[6] + 56);
    }
  }
  else
  {
    v10 ^= (v10 ^ (4
                 * NtfsLookupInFileRecord(
                     a1,
                     v9,
                     (_DWORD *)(v9 + 8),
                     *(_DWORD *)(v2 + 8),
                     (PCUNICODE_STRING)(v2 + 16),
                     v2 + 32,
                     0,
                     0LL,
                     0,
                     (__int64)v64))) & 4;
    v46 = v10;
  }
  if ( (v10 & 4) != 0 )
  {
    if ( v64[5] )
    {
      v3 = v64[6];
      if ( *(_BYTE *)(v64[6] + 8) == 1 )
      {
        if ( (v10 & 0x40) == 0 )
        {
          v17 = *(_DWORD *)(v2 + 40);
          v18 = LODWORD(v64[4]) - LODWORD(v64[7]) - v17;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
          {
            v45 = LODWORD(v64[4]) - LODWORD(v64[7]) - v17;
            LODWORD(Size) = *(_DWORD *)(v2 + 8);
            WPP_SF_qqqiDZiDDiDd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              v2 + 16,
              (__int64)WPP_GLOBAL_Control,
              v4,
              a1,
              v9,
              *(_QWORD *)(v9 + 8),
              Size,
              v2 + 16,
              *(_QWORD *)(v2 + 32),
              *(_DWORD *)(v2 + 40),
              LODWORD(v64[4]) - LODWORD(v64[7]),
              *(_QWORD *)(v64[6] + 56),
              v45,
              v45);
          }
          *(_DWORD *)(v2 + 44) = v18;
          if ( v18 < 0 )
            *(_DWORD *)(v2 + 44) = 0;
          *(_QWORD *)(v2 + 32) = *(_QWORD *)(v64[4] + 8);
        }
        while ( 1 )
        {
          if ( (v10 & 4) == 0 )
          {
LABEL_147:
            NtfsUpdateAttributeListLastCompactedSize(a1, v9, v64, *(unsigned int *)(v2 + 44));
            NtfsCommitCurrentTransaction(a1);
            NtfsFreeSnapshotsForFcb(a1, v9);
            v3 = (__int64)WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
            {
              WPP_SF_qqqi(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x32u,
                (__int64)&WPP_52b5e8427a0b3bd5b5f619c14dd43210_Traceguids,
                v4,
                a1,
                v9,
                *(_QWORD *)(v9 + 8),
                Size);
            }
            goto LABEL_153;
          }
          v19 = v64[0];
          v65 = v64[0];
          if ( !*(_BYTE *)(v64[0] + 8) )
            break;
          v20 = *(_DWORD *)v64[0];
          if ( *(_DWORD *)v64[0] == 32 )
            break;
          v69 = v64[0] + *(unsigned __int16 *)(v64[0] + 10);
          WORD1(v68) = 2 * *(unsigned __int8 *)(v64[0] + 9);
          LOWORD(v68) = WORD1(v68);
          v10 = v10 & 0x7F | (*(_QWORD *)(v9 + 112) == 0LL ? 0x80 : 0);
          v46 = v10;
          v21 = NtfsCreateScb(a1, v9, v20, &v68, 0, 0LL, 0LL);
          *(_QWORD *)v66 = v21;
          v22 = *(struct _ERESOURCE **)(v9 + 112);
          if ( v22
            && !ExIsResourceAcquiredExclusiveLite(v22)
            && !(unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v9, 0) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 224772LL);
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 224772LL);
          }
          if ( (*((_DWORD *)v21 + 46) & 0x20) == 0 )
            NtfsUpdateScbFromAttribute(a1, (__int64)v21, v19);
          v4 = v55;
          if ( (__int64)(*((_QWORD *)v21 + 3) + *(unsigned int *)(v55 + 480)) >> *(_BYTE *)(v55 + 488) > 1 )
          {
            NtfsPreloadAllocationInternal(a1, (__int64)v21, 0, *(_QWORD *)(v2 + 32), 0x7FFFFFFFFFFFFFFFLL, 0LL);
            v23 = 0;
            v53 = 0;
            do
            {
              v24 = NtfsMergeFileRecords2(a1, *(__int64 *)v66, 10, v64);
              v61 = v24;
              v53 = ++v23;
              if ( v23 >= dword_1C008F64C )
              {
                NtfsUpdateAttributeListLastCompactedSize(a1, v9, v64, *(unsigned int *)(v2 + 44));
                NtfsCheckpointCurrentTransaction(a1);
                v23 = 0;
                v53 = 0;
                v25 = v64[0];
                v65 = v64[0];
                if ( v64[4] >= (unsigned __int64)v64[8] )
                  break;
                if ( *(_BYTE *)(v64[0] + 8) == 1 )
                  *(_QWORD *)(v2 + 32) = *(_QWORD *)(v64[0] + 16);
                else
                  *(_QWORD *)(v2 + 32) = 0LL;
                *(_DWORD *)(v2 + 40) = LODWORD(v64[4]) - LODWORD(v64[7]);
                *(_DWORD *)(v2 + 8) = *(_DWORD *)v25;
                v26 = 2 * *(unsigned __int8 *)(v25 + 9);
                v52 = v26;
                if ( *(_WORD *)(v2 + 18) >= v26 )
                {
                  *(_WORD *)(v2 + 16) = v26;
                }
                else
                {
                  v27 = *(void **)(v2 + 24);
                  if ( v27 )
                  {
                    ExFreePoolWithTag(v27, 0);
                    *(_QWORD *)(v2 + 24) = 0LL;
                    v26 = v52;
                  }
                  v28 = v26 + 7;
                  *(_QWORD *)(v2 + 24) = ExAllocatePoolWithTag((POOL_TYPE)17, (v26 + 7) & 0xFFFFFFF8, 0x4146744Eu);
                  *(_WORD *)(v2 + 18) = v28 & 0xFFF8;
                  v26 = v52;
                  *(_WORD *)(v2 + 16) = v52;
                  v23 = v53;
                }
                memmove(*(void **)(v2 + 24), (const void *)(v25 + *(unsigned __int16 *)(v25 + 10)), v26);
                if ( *(_QWORD *)(v9 + 112) && NtfsHasPagingResourceWaiters(v9) || NtfsHasResourceWaiters(v9) )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 224900LL);
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 224900LL);
                }
                LOBYTE(v24) = v61;
              }
            }
            while ( (v24 & 1) == 0 );
            if ( v23 )
            {
              updated = NtfsUpdateAttributeListLastCompactedSize(a1, v9, v64, *(unsigned int *)(v2 + 44));
              NtfsCheckpointCurrentTransaction(a1);
              v53 = 0;
              v29 = v64[0];
              v65 = v64[0];
              if ( v64[4] >= (unsigned __int64)v64[8] )
              {
                v4 = v55;
                goto LABEL_147;
              }
              if ( *(_BYTE *)(v64[0] + 8) == 1 )
                *(_QWORD *)(v2 + 32) = *(_QWORD *)(v64[0] + 16);
              else
                *(_QWORD *)(v2 + 32) = 0LL;
              *(_DWORD *)(v2 + 40) = LODWORD(v64[4]) - LODWORD(v64[7]);
              *(_DWORD *)(v2 + 8) = *(_DWORD *)v29;
              v30 = 2 * *(unsigned __int8 *)(v29 + 9);
              v52 = v30;
              if ( *(_WORD *)(v2 + 18) < v30 )
              {
                v31 = *(void **)(v2 + 24);
                if ( v31 )
                {
                  ExFreePoolWithTag(v31, 0);
                  *(_QWORD *)(v2 + 24) = 0LL;
                }
                v32 = v30 + 7;
                *(_QWORD *)(v2 + 24) = ExAllocatePoolWithTag((POOL_TYPE)17, v32 & 0xFFFFFFF8, 0x4146744Eu);
                *(_WORD *)(v2 + 18) = v32 & 0xFFF8;
                v30 = v52;
              }
              *(_WORD *)(v2 + 16) = v30;
              memmove(*(void **)(v2 + 24), (const void *)(v29 + *(unsigned __int16 *)(v29 + 10)), v30);
              if ( *(_QWORD *)(v9 + 112) && NtfsHasPagingResourceWaiters(v9) || NtfsHasResourceWaiters(v9) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 225006LL);
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 225006LL);
              }
            }
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
              || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
            {
              break;
            }
            Size = *(_QWORD *)v66;
            v4 = v55;
            WPP_SF_qqqiq(*((_QWORD *)WPP_GLOBAL_Control + 3));
          }
LABEL_139:
          if ( v64[4] >= (unsigned __int64)v64[8]
            || (v64[5]
              ? (LODWORD(Size) = 0, v33 = NtfsLookupExternalAttribute(a1, v9, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v64))
              : (v33 = NtfsLookupInFileRecord(a1, v9, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v64)),
                v34 = v33 == 0,
                v35 = 4,
                v34) )
          {
            v35 = 0;
          }
          v10 = v35 | v10 & 0xFB;
          v46 = v10;
        }
        v4 = v55;
        goto LABEL_139;
      }
    }
  }
LABEL_153:
  if ( v9 )
  {
    if ( (*(_DWORD *)(v2 + 48) & 1) != 0 && (*(_DWORD *)(v9 + 16) & 4) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 24));
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 260));
      v3 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
      {
        v9 = *(_QWORD *)v51;
      }
      else
      {
        v9 = *(_QWORD *)v51;
        WPP_SF_qqqi(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x34u,
          (__int64)&WPP_52b5e8427a0b3bd5b5f619c14dd43210_Traceguids,
          v4,
          a1,
          *(_QWORD *)v51,
          *(_QWORD *)(*(_QWORD *)v51 + 8LL));
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
        McTemplateK0jqzr1x(
          (unsigned __int16)v57 >> 1,
          &FILE_METADATA_OPTIMIZATION_COMPLETED,
          v71,
          v4 + 7712,
          (unsigned __int16)v57 >> 1,
          (__int64)P,
          *(_QWORD *)(v9 + 8));
      v60 = *(_QWORD *)(v9 + 168);
      v54 = *(_DWORD *)(v9 + 176);
      v48 = 1;
      v10 = v46;
    }
    if ( (v10 & 0x10) != 0 )
    {
      ExAcquirePushLockSharedEx(v4 + 648, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
      ExReleasePushLockEx(v4 + 648, 0LL);
      v10 = v46 & 0xEF;
      v9 = *(_QWORD *)v51;
    }
    if ( (*(_DWORD *)(v9 + 4) & 0x100) == 0 )
    {
      if ( (v10 & 1) != 0 )
      {
        NtfsCleanupAttributeContext(v3, v64);
        v10 &= ~1u;
      }
      NtfsTeardownStructures(a1, v9, 0LL, 0, &v47);
    }
    if ( v47 || (v10 & 2) == 0 )
    {
      v39 = KeQueryPerformanceCounter(0LL);
    }
    else
    {
      if ( *(_QWORD *)(v9 + 112) )
      {
        if ( a1 && *(_DWORD *)(a1 + 20) )
        {
          for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
          {
            v37 = *(_QWORD *)(a1 + 8 * i + 40);
            if ( !v37 || v37 == v9 )
            {
              *(_QWORD *)(a1 + 8 * i + 40) = v9;
              break;
            }
          }
        }
        else
        {
          v40 = v9;
          if ( *(_WORD *)v9 != 1794 )
            v40 = *(_QWORD *)(v9 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v40 + 112));
          if ( a1 )
          {
            for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
            {
              if ( *(_QWORD *)(a1 + 8 * j + 40) == v9 )
                *(_QWORD *)(a1 + 8 * j + 40) = 0LL;
            }
          }
        }
      }
      if ( (*(_DWORD *)(v2 + 48) & 1) != 0 )
      {
        v38 = *(_DWORD *)(v9 + 16);
        if ( (v38 & 4) != 0 )
        {
          *(_DWORD *)(v9 + 16) = v38 & 0xFFFFFFFB;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
          {
            WPP_SF_qqqi(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x35u,
              (__int64)&WPP_52b5e8427a0b3bd5b5f619c14dd43210_Traceguids,
              v4,
              a1,
              v9,
              *(_QWORD *)(v9 + 8));
          }
        }
      }
      v39 = KeQueryPerformanceCounter(0LL);
      NtfsReleaseFcbEx(a1, v9, 0);
    }
    v42 = v39.QuadPart - PerformanceCounter.QuadPart;
    *(_QWORD *)(v2 + 56) += v42;
    if ( v48 && NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryCompactFrs(
        a1 + 112,
        v4,
        v50,
        v60,
        v54,
        *(_QWORD *)(v2 + 64),
        updated,
        (unsigned __int64)(1000LL * *(_QWORD *)(v2 + 56)) / NtfsPerformanceFrequency.QuadPart);
    v3 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqqi(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x38u,
        (__int64)&WPP_52b5e8427a0b3bd5b5f619c14dd43210_Traceguids,
        v4,
        a1,
        1000 * v42 / NtfsPerformanceFrequency.QuadPart,
        (unsigned __int64)(1000LL * *(_QWORD *)(v2 + 56)) / NtfsPerformanceFrequency.QuadPart);
    }
  }
  if ( (v10 & 0x20) != 0 )
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
  if ( (v10 & 8) != 0 )
    ExReleaseResourceLite((PERESOURCE)(v4 + 2160));
  if ( (v10 & 1) != 0 )
    NtfsCleanupAttributeContext(v3, v64);
  *(_DWORD *)(a1 + 12) &= ~0x2000000u;
  if ( v49 )
    ExFreePoolWithTag(P, 0);
  return v50;
}
