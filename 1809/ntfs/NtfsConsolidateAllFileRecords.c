/*
 * XREFs of NtfsConsolidateAllFileRecords @ 0x1C01B41E0
 * Callers:
 *     NtfsInitiateFileMetadataOptimization @ 0x1C01E1680 (NtfsInitiateFileMetadataOptimization.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsTelemetryGuard @ 0x1C0012178 (NtfsTelemetryGuard.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0014D50 (NtfsFreeSnapshotsForFcb.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     McTemplateK0jqzr1x @ 0x1C003E6C4 (McTemplateK0jqzr1x.c)
 *     NtfsHasPagingResourceWaiters @ 0x1C003EAD0 (NtfsHasPagingResourceWaiters.c)
 *     NtfsHasResourceWaiters @ 0x1C003EB20 (NtfsHasResourceWaiters.c)
 *     WPP_SF_qqqD @ 0x1C003EFB0 (WPP_SF_qqqD.c)
 *     WPP_SF_qqqi @ 0x1C003F0B0 (WPP_SF_qqqi.c)
 *     WPP_SF_qqqiD @ 0x1C003F118 (WPP_SF_qqqiD.c)
 *     WPP_SF_qqqiDZiDDiDd @ 0x1C003F32C (WPP_SF_qqqiDZiDDiDd.c)
 *     WPP_SF_qqqiq @ 0x1C003F9C0 (WPP_SF_qqqiq.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BFF40 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EA120 (NtfsLookupExternalAttribute.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C00FAC30 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsTryOpenFcb @ 0x1C013D558 (NtfsTryOpenFcb.c)
 *     NtfsMergeFileRecords2 @ 0x1C0146C44 (NtfsMergeFileRecords2.c)
 *     NtfsRepairGetVolumeId @ 0x1C016098C (NtfsRepairGetVolumeId.c)
 *     NtfsIsFrsConsolidationAllowedOnFile @ 0x1C01B6AE0 (NtfsIsFrsConsolidationAllowedOnFile.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01B95AC (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsFixupQuota @ 0x1C01FDE58 (NtfsFixupQuota.c)
 *     NtfsTelemetryCompactFrs @ 0x1C021F4F0 (NtfsTelemetryCompactFrs.c)
 */

__int64 __fastcall NtfsConsolidateAllFileRecords(__int64 a1)
{
  _DWORD *v1; // rdi
  __int64 v2; // r15
  __int64 v3; // r12
  char v4; // r14
  __int128 *ActivityIdThread; // rax
  __int64 v6; // r8
  __int64 v7; // rsi
  char v8; // r14
  char v9; // r14
  char v10; // r14
  int v11; // eax
  int v12; // ebx
  LARGE_INTEGER v13; // r8
  unsigned __int8 v14; // r14
  _DWORD *v15; // rbx
  int v16; // r10d
  int v17; // ebx
  __int64 v18; // r12
  int v19; // r8d
  __int16 *Scb; // rbx
  int v21; // r9d
  struct _ERESOURCE *v22; // rcx
  unsigned int v23; // ebx
  int v24; // eax
  __int64 v25; // r12
  unsigned __int16 v26; // ax
  void *v27; // rcx
  __int16 v28; // bx
  __int64 v29; // r12
  unsigned __int16 v30; // bx
  void *v31; // rcx
  int v32; // ebx
  char v33; // al
  bool v34; // zf
  char v35; // al
  __int64 v36; // rbx
  __int64 v37; // rax
  _QWORD *v38; // rcx
  __int64 v39; // rcx
  _QWORD *v40; // rax
  int v41; // eax
  LARGE_INTEGER v42; // rbx
  LONGLONG v43; // rbx
  __int64 Size; // [rsp+D0h] [rbp-180h]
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
  __int64 v64[12]; // [rsp+178h] [rbp-D8h] BYREF
  __int64 v65; // [rsp+1D8h] [rbp-78h]
  __int16 *v66; // [rsp+1E0h] [rbp-70h]
  __int64 v67; // [rsp+1E8h] [rbp-68h]
  LARGE_INTEGER PerformanceCounter; // [rsp+1F0h] [rbp-60h]
  LARGE_INTEGER Interval; // [rsp+1F8h] [rbp-58h] BYREF
  const void *v70[2]; // [rsp+200h] [rbp-50h] BYREF
  const GUID *v71; // [rsp+210h] [rbp-40h]
  __int128 v72; // [rsp+218h] [rbp-38h] BYREF

  v1 = (_DWORD *)a1;
  v67 = a1;
  v2 = *(_QWORD *)(a1 + 440);
  v58 = v2;
  v51 = 0;
  v52 = 0LL;
  v3 = *(_QWORD *)(a1 + 64);
  v56 = v3;
  v63 = v3;
  v4 = 0;
  v47 = 0;
  v48 = 0;
  v50 = 0;
  updated = 0;
  v59 = 0LL;
  v55 = 0;
  v49 = 0;
  ActivityIdThread = *(__int128 **)(a1 + 80);
  if ( ActivityIdThread || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1)) != 0LL )
  {
    v72 = *ActivityIdThread;
    v71 = (const GUID *)&v72;
  }
  else
  {
    v71 = 0LL;
  }
  if ( !v3 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v6 = 224623LL;
LABEL_8:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v6);
      goto LABEL_9;
    }
    goto LABEL_9;
  }
  v1[3] |= 0x2000000u;
  if ( *(_DWORD *)(v2 + 8) )
  {
    Interval.QuadPart = -(__int64)(unsigned int)dword_1C0090750;
    if ( dword_1C0090750 )
      KeDelayExecutionThread(0, 0, &Interval);
  }
  else
  {
    v4 = 64;
    if ( !(unsigned __int8)NtfsIsFrsConsolidationAllowedOnFile(v2) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v1, 3221225659LL, 224644LL);
      NtfsRaiseStatusInternal((__int64)v1, -1073741637, 0, 0, 224644LL);
    }
  }
  NtfsRepairGetVolumeId((__int64)v1, v3, 1, (__int64)&v60, &v50);
  NtfsAcquireSharedVcb((__int64)v1, v3, 1);
  v9 = v4 | 8;
  v47 = v9;
  a1 = *(unsigned int *)(v3 + 4);
  if ( (*(_DWORD *)(v3 + 4) & 0x8000823) != 1 )
  {
    if ( (a1 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225865LL, 224672LL);
      v51 = -1073741431;
      goto LABEL_10;
    }
    if ( (a1 & 2) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 224686LL);
      v51 = -1073741202;
      goto LABEL_10;
    }
    if ( NtfsStatusDebugFlags )
    {
      v6 = 224678LL;
      goto LABEL_8;
    }
LABEL_9:
    v51 = -1073741790;
LABEL_10:
    v7 = v52;
    v8 = v47;
    goto LABEL_138;
  }
  memset(v64, 0, 0x58uLL);
  v10 = v9 | 1;
  v11 = v1[1];
  if ( (v11 & 0x10000) == 0 )
  {
    v1[1] = v11 | 0x10000;
    v10 |= 0x20u;
  }
  v12 = NtfsTryOpenFcb((__int64)v1, v3, 13, &v52, *(_QWORD *)v2);
  v51 = v12;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  if ( v12 < 0 )
  {
    if ( !v52 )
      *(_DWORD *)(v2 + 48) &= ~1u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)v1, v51, 224718LL);
    NtfsRaiseStatusInternal((__int64)v1, v51, 0, 0, 224718LL);
  }
  v14 = v10 | 0x12;
  v47 = v14;
  a1 = (__int64)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
  {
    v7 = v52;
  }
  else
  {
    v7 = v52;
    if ( (v1[3] & 0x100000) == 0 )
      WPP_SF_qqqiD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        (__int64)&WPP_GLOBAL_Control,
        v13.QuadPart,
        v3,
        v1,
        v52,
        *(_QWORD *)(v52 + 8),
        (v14 >> 6) & 1);
  }
  v15 = (_DWORD *)(v7 + 4);
  if ( (*(_DWORD *)(v7 + 4) & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 224740LL);
    v51 = -1073741533;
    goto LABEL_10;
  }
  if ( (v14 & 0x40) != 0 )
  {
    if ( (*(_DWORD *)(v2 + 48) & 1) == 0 && (*(_DWORD *)(v7 + 16) & 4) != 0 )
    {
      a1 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (v1[3] & 0x100000) == 0 )
      {
        WPP_SF_qqqi(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x2Cu,
          (__int64)&WPP_901022662ec139b5b6edd8714ad5e019_Traceguids,
          v3,
          v1,
          v7,
          *(_QWORD *)(v7 + 8));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225899LL, 224762LL);
      v51 = -1073741397;
      goto LABEL_10;
    }
    if ( (*(_DWORD *)(v7 + 16) & 4) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 252));
      _InterlockedIncrement((volatile signed __int32 *)(v52 + 24));
      *(_DWORD *)(v7 + 16) |= 4u;
      *(_DWORD *)(v7 + 16) &= ~8u;
      *(_DWORD *)(v2 + 48) |= 1u;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (v1[3] & 0x100000) != 0 )
      {
        v7 = v52;
      }
      else
      {
        v7 = v52;
        WPP_SF_qqqi(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x2Du,
          (__int64)&WPP_901022662ec139b5b6edd8714ad5e019_Traceguids,
          v3,
          v1,
          v52,
          *(_QWORD *)(v52 + 8));
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
        McTemplateK0jqzr1x(
          v60 >> 1,
          &FILE_METADATA_OPTIMIZATION_START,
          v71,
          v3 + 7712,
          v60 >> 1,
          (__int64)P,
          *(_QWORD *)(v7 + 8));
    }
  }
  if ( (*v15 & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk((__int64)v1, 1, 0, v7, 0LL, 0LL);
    if ( (*(_DWORD *)(*(_QWORD *)(v7 + 96) + 4432LL) & 0x10) != 0 )
      NtfsFixupQuota((int)v1);
  }
  if ( (v14 & 0x40) != 0 )
  {
    LOBYTE(a1) = v14 ^ (v14 ^ (4
                             * NtfsLookupInFileRecord(
                                 (__int64)v1,
                                 v7,
                                 (_DWORD *)(v7 + 8),
                                 0,
                                 0LL,
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)v64))) & 4;
    v8 = a1;
    v47 = a1;
    if ( v64[5] && *(_BYTE *)(v64[6] + 8) == 1 )
      *(_QWORD *)(v2 + 64) = *(_QWORD *)(v64[6] + 56);
  }
  else
  {
    v8 = (v14 ^ (4
               * NtfsLookupInFileRecord(
                   (__int64)v1,
                   v7,
                   (_DWORD *)(v7 + 8),
                   *(_DWORD *)(v2 + 8),
                   (PCUNICODE_STRING)(v2 + 16),
                   v2 + 32,
                   0,
                   0LL,
                   0,
                   (__int64)v64))) & 4 ^ v14;
    v47 = v8;
    LOBYTE(a1) = v8;
  }
  if ( (a1 & 4) != 0 && v64[5] && *(_BYTE *)(v64[6] + 8) == 1 )
  {
    if ( (a1 & 0x40) == 0 )
    {
      v16 = *(_DWORD *)(v2 + 40);
      v17 = LODWORD(v64[4]) - LODWORD(v64[7]) - v16;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (v1[3] & 0x100000) == 0 )
      {
        v46 = LODWORD(v64[4]) - LODWORD(v64[7]) - v16;
        LODWORD(Size) = *(_DWORD *)(v2 + 8);
        WPP_SF_qqqiDZiDDiDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          v2 + 16,
          v64[6],
          v3,
          v1,
          v7,
          *(_QWORD *)(v7 + 8),
          Size,
          v2 + 16,
          *(_QWORD *)(v2 + 32),
          *(_DWORD *)(v2 + 40),
          LODWORD(v64[4]) - LODWORD(v64[7]),
          *(_QWORD *)(v64[6] + 56),
          v46,
          v46);
      }
      *(_DWORD *)(v2 + 44) = v17;
      if ( v17 < 0 )
        *(_DWORD *)(v2 + 44) = 0;
      *(_QWORD *)(v2 + 32) = *(_QWORD *)(v64[4] + 8);
    }
    while ( 1 )
    {
      if ( (v8 & 4) == 0 )
      {
LABEL_132:
        NtfsUpdateAttributeListLastCompactedSize(v1, v7, v64, *(unsigned int *)(v2 + 44));
        NtfsCommitCurrentTransaction((__int64)v1);
        NtfsFreeSnapshotsForFcb((__int64)v1, v7);
        a1 = (__int64)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!v1 || (v1[3] & 0x100000) == 0) )
        {
          WPP_SF_qqqi(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x32u,
            (__int64)&WPP_901022662ec139b5b6edd8714ad5e019_Traceguids,
            v3,
            v1,
            v7,
            *(_QWORD *)(v7 + 8),
            Size);
        }
        goto LABEL_138;
      }
      v18 = v64[0];
      v65 = v64[0];
      if ( !*(_BYTE *)(v64[0] + 8) )
        break;
      v19 = *(_DWORD *)v64[0];
      if ( *(_DWORD *)v64[0] == 32 )
        break;
      v70[1] = (const void *)(v64[0] + *(unsigned __int16 *)(v64[0] + 10));
      WORD1(v70[0]) = 2 * *(unsigned __int8 *)(v64[0] + 9);
      LOWORD(v70[0]) = WORD1(v70[0]);
      v8 = v8 & 0x7F | (*(_QWORD *)(v7 + 112) == 0LL ? 0x80 : 0);
      v47 = v8;
      Scb = NtfsCreateScb((__int64)v1, v7, v19, v70, 0, 0LL, 0LL);
      v66 = Scb;
      v22 = *(struct _ERESOURCE **)(v7 + 112);
      if ( v22
        && !ExIsResourceAcquiredExclusiveLite(v22)
        && !(unsigned __int8)NtfsAcquirePagingResourceExclusive((__int64)v1, v7, 0) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)v1, 3221225688LL, 224938LL);
        NtfsRaiseStatusInternal((__int64)v1, -1073741608, 0, 0, 224938LL);
      }
      if ( (*((_DWORD *)Scb + 46) & 0x20) == 0 )
        NtfsUpdateScbFromAttribute((__int64)v1, (__int64)Scb, v18, v21);
      v3 = v56;
      if ( (__int64)(*((_QWORD *)Scb + 3) + *(unsigned int *)(v56 + 472)) >> *(_BYTE *)(v56 + 480) > 1 )
      {
        NtfsPreloadAllocationInternal((__int64)v1, (__int64)Scb, 0, *(_QWORD *)(v2 + 32), 0x7FFFFFFFFFFFFFFFLL, 0LL);
        v23 = 0;
        v54 = 0;
        do
        {
          v24 = NtfsMergeFileRecords2((__int64)v1, (__int64)v66, 10, v64);
          v62 = v24;
          v54 = ++v23;
          if ( v23 >= dword_1C0090754 )
          {
            NtfsUpdateAttributeListLastCompactedSize(v1, v7, v64, *(unsigned int *)(v2 + 44));
            NtfsCheckpointCurrentTransaction((__int64)v1);
            v23 = 0;
            v54 = 0;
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
            v53 = v26;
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
                v26 = v53;
              }
              v28 = v26 + 7;
              *(_QWORD *)(v2 + 24) = ExAllocatePoolWithTag((POOL_TYPE)17, (v26 + 7) & 0xFFFFFFF8, 0x4146744Eu);
              *(_WORD *)(v2 + 18) = v28 & 0xFFF8;
              v26 = v53;
              *(_WORD *)(v2 + 16) = v53;
              v23 = v54;
            }
            memmove(*(void **)(v2 + 24), (const void *)(v25 + *(unsigned __int16 *)(v25 + 10)), v26);
            if ( *(_QWORD *)(v7 + 112) && NtfsHasPagingResourceWaiters(v7) || NtfsHasResourceWaiters(v7) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)v1, 3221225688LL, 225066LL);
              NtfsRaiseStatusInternal((__int64)v1, -1073741608, 0, 0, 225066LL);
            }
            LOBYTE(v24) = v62;
          }
        }
        while ( (v24 & 1) == 0 );
        if ( v23 )
        {
          updated = NtfsUpdateAttributeListLastCompactedSize(v1, v7, v64, *(unsigned int *)(v2 + 44));
          NtfsCheckpointCurrentTransaction((__int64)v1);
          v54 = 0;
          v29 = v64[0];
          v65 = v64[0];
          if ( v64[4] >= (unsigned __int64)v64[8] )
          {
            v3 = v56;
            goto LABEL_132;
          }
          if ( *(_BYTE *)(v64[0] + 8) == 1 )
            *(_QWORD *)(v2 + 32) = *(_QWORD *)(v64[0] + 16);
          else
            *(_QWORD *)(v2 + 32) = 0LL;
          *(_DWORD *)(v2 + 40) = LODWORD(v64[4]) - LODWORD(v64[7]);
          *(_DWORD *)(v2 + 8) = *(_DWORD *)v29;
          v30 = 2 * *(unsigned __int8 *)(v29 + 9);
          v53 = v30;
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
            v30 = v53;
          }
          *(_WORD *)(v2 + 16) = v30;
          memmove(*(void **)(v2 + 24), (const void *)(v29 + *(unsigned __int16 *)(v29 + 10)), v30);
          if ( *(_QWORD *)(v7 + 112) && NtfsHasPagingResourceWaiters(v7) || NtfsHasResourceWaiters(v7) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)v1, 3221225688LL, 225172LL);
            NtfsRaiseStatusInternal((__int64)v1, -1073741608, 0, 0, 225172LL);
          }
        }
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
          || v1 && (v1[3] & 0x100000) != 0 )
        {
          break;
        }
        Size = (__int64)v66;
        v3 = v56;
        WPP_SF_qqqiq(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
LABEL_124:
      if ( v64[4] >= (unsigned __int64)v64[8]
        || (v64[5]
          ? (LODWORD(Size) = 0,
             v33 = NtfsLookupExternalAttribute((__int64)v1, v7, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v64))
          : (v33 = NtfsLookupInFileRecord((__int64)v1, v7, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v64)),
            v34 = v33 == 0,
            v35 = 4,
            v34) )
      {
        v35 = 0;
      }
      v8 = v35 | v8 & 0xFB;
      v47 = v8;
    }
    v3 = v56;
    goto LABEL_124;
  }
LABEL_138:
  if ( v7 )
  {
    if ( (*(_DWORD *)(v2 + 48) & 1) != 0 && (*(_DWORD *)(v7 + 16) & 4) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v7 + 24));
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 252));
      a1 = (__int64)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || v1 && (v1[3] & 0x100000) != 0 )
      {
        v7 = v52;
      }
      else
      {
        v7 = v52;
        WPP_SF_qqqi(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x34u,
          (__int64)&WPP_901022662ec139b5b6edd8714ad5e019_Traceguids,
          v3,
          v1,
          v52,
          *(_QWORD *)(v52 + 8));
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
        McTemplateK0jqzr1x(
          v60 >> 1,
          &FILE_METADATA_OPTIMIZATION_COMPLETED,
          v71,
          v3 + 7712,
          v60 >> 1,
          (__int64)P,
          *(_QWORD *)(v7 + 8));
      v59 = *(_QWORD *)(v7 + 168);
      v55 = *(_DWORD *)(v7 + 176);
      v49 = 1;
      v8 = v47;
    }
    if ( (v8 & 0x10) != 0 )
    {
      ExAcquirePushLockSharedEx(v3 + 640, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
      ExReleasePushLockEx(v3 + 640, 0LL);
      v8 = v47 & 0xEF;
      v7 = v52;
    }
    if ( (*(_DWORD *)(v7 + 4) & 0x100) == 0 )
    {
      if ( (v8 & 1) != 0 )
      {
        NtfsCleanupAttributeContext(a1, v64);
        v8 &= ~1u;
      }
      NtfsTeardownStructures((__int64)v1, v7, 0LL, 0, &v48);
    }
    if ( v48 || (v36 = 2LL, (v8 & 2) == 0) )
    {
      v42 = KeQueryPerformanceCounter(0LL);
    }
    else
    {
      if ( *(_QWORD *)(v7 + 112) )
      {
        if ( v1 && v1[5] )
        {
          v37 = 0LL;
          v38 = v1 + 10;
          while ( *v38 && *v38 != v7 )
          {
            v37 = (unsigned int)(v37 + 1);
            ++v38;
            if ( (unsigned int)v37 >= 2 )
              goto LABEL_175;
          }
          *(_QWORD *)&v1[2 * v37 + 10] = v7;
        }
        else
        {
          v39 = v7;
          if ( *(_WORD *)v7 != 1794 )
            v39 = *(_QWORD *)(v7 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v39 + 112));
          if ( v1 )
          {
            v40 = v1 + 10;
            do
            {
              if ( *v40 == v7 )
                *v40 = 0LL;
              ++v40;
              --v36;
            }
            while ( v36 );
          }
        }
      }
LABEL_175:
      if ( (*(_DWORD *)(v2 + 48) & 1) != 0 )
      {
        v41 = *(_DWORD *)(v7 + 16);
        if ( (v41 & 4) != 0 )
        {
          *(_DWORD *)(v7 + 16) = v41 & 0xFFFFFFFB;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!v1 || (v1[3] & 0x100000) == 0) )
          {
            WPP_SF_qqqi(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x35u,
              (__int64)&WPP_901022662ec139b5b6edd8714ad5e019_Traceguids,
              v3,
              v1,
              v7,
              *(_QWORD *)(v7 + 8));
          }
        }
      }
      v42 = KeQueryPerformanceCounter(0LL);
      NtfsReleaseFcbEx((__int64)v1, v7, 0);
    }
    v43 = v42.QuadPart - PerformanceCounter.QuadPart;
    *(_QWORD *)(v2 + 56) += v43;
    if ( v49 && NtfsTelemetryGuard(0x200u) )
      NtfsTelemetryCompactFrs(
        (_DWORD)v1 + 80,
        v3,
        v51,
        v59,
        v55,
        *(_QWORD *)(v2 + 64),
        updated,
        (unsigned __int64)(1000LL * *(_QWORD *)(v2 + 56)) / NtfsPerformanceFrequency.QuadPart);
    a1 = (__int64)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v1 || (v1[3] & 0x100000) == 0) )
    {
      WPP_SF_qqqi(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x38u,
        (__int64)&WPP_901022662ec139b5b6edd8714ad5e019_Traceguids,
        v3,
        v1,
        1000 * v43 / NtfsPerformanceFrequency.QuadPart,
        (unsigned __int64)(1000LL * *(_QWORD *)(v2 + 56)) / NtfsPerformanceFrequency.QuadPart);
    }
  }
  if ( (v8 & 0x20) != 0 )
    v1[1] &= ~0x10000u;
  if ( (v8 & 8) != 0 )
    ExReleaseResourceLite((PERESOURCE)(v3 + 2152));
  if ( (v8 & 1) != 0 )
    NtfsCleanupAttributeContext(a1, v64);
  v1[3] &= ~0x2000000u;
  if ( v50 )
    ExFreePoolWithTag(P, 0);
  return v51;
}
