/*
 * XREFs of NtfsDeallocateClusters @ 0x1C00B60E4
 * Callers:
 *     NtfsDeleteAllocationInternal @ 0x1C00B53D4 (NtfsDeleteAllocationInternal.c)
 *     NtfsAllocateClustersPriv @ 0x1C00B8A68 (NtfsAllocateClustersPriv.c)
 *     NtfsReallocateRange @ 0x1C00EBA98 (NtfsReallocateRange.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00ED664 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsPerformHotFix @ 0x1C01B56C0 (NtfsPerformHotFix.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsReserveClusters @ 0x1C0002E7C (NtfsReserveClusters.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0003654 (NtfsAcquireResourceExclusive.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C00060E0 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000AD30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsWriteBytes @ 0x1C0013ED8 (NtfsWriteBytes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_q @ 0x1C003BD68 (WPP_SF_q.c)
 *     WPP_SF_qqqqxx @ 0x1C003BE20 (WPP_SF_qqqqxx.c)
 *     WPP_SF_qqxxDxx @ 0x1C003C0FC (WPP_SF_qqxxDxx.c)
 *     WPP_SF_qxxx @ 0x1C003C198 (WPP_SF_qxxx.c)
 *     WPP_SF_qD @ 0x1C003D140 (WPP_SF_qD.c)
 *     WPP_SF_qqq @ 0x1C003D2C8 (WPP_SF_qqq.c)
 *     NtfsFreeBitmapRun @ 0x1C00B69EC (NtfsFreeBitmapRun.c)
 *     NtfsGetDeallocatedClusters @ 0x1C00B6DA8 (NtfsGetDeallocatedClusters.c)
 *     NtfsCheckForTrimThrottling @ 0x1C00B6FB8 (NtfsCheckForTrimThrottling.c)
 *     NtfsInitializeMftZone @ 0x1C013C398 (NtfsInitializeMftZone.c)
 *     NtfsScanEntireBitmap @ 0x1C013C5EC (NtfsScanEntireBitmap.c)
 *     NtfsExtendAllocationForTrim @ 0x1C01A0EAC (NtfsExtendAllocationForTrim.c)
 */

unsigned __int8 __fastcall NtfsDeallocateClusters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        LONGLONG a5,
        _QWORD *a6)
{
  __int64 v6; // r14
  __int64 v7; // rdi
  LONGLONG v10; // rbx
  LONGLONG v11; // r8
  LONGLONG v12; // rbx
  __int64 DeallocatedClusters; // rax
  char v14; // al
  __int64 v15; // rcx
  LONGLONG v16; // r8
  int v17; // eax
  __int64 v18; // rcx
  LONGLONG v19; // rax
  bool v20; // sf
  char v21; // cl
  __int64 v22; // rcx
  struct _ERESOURCE *v23; // rcx
  int v24; // eax
  NTSTATUS CompressionWorkSpaceSize; // ebx
  unsigned __int64 v26; // rcx
  ULONG v27; // edx
  unsigned int v28; // ecx
  unsigned int v29; // ebx
  char *PoolWithTag; // r14
  __int64 v31; // rax
  UCHAR *v32; // rsi
  char *v33; // rdi
  unsigned __int8 v34; // si
  __int64 v36; // rdi
  ULONG CompressedBufferSize[2]; // [rsp+20h] [rbp-D8h]
  ULONG UncompressedChunkSize[2]; // [rsp+28h] [rbp-D0h]
  PULONG FinalCompressedSize; // [rsp+30h] [rbp-C8h]
  PVOID WorkSpace; // [rsp+38h] [rbp-C0h]
  PVOID WorkSpacea; // [rsp+38h] [rbp-C0h]
  __int64 v42; // [rsp+40h] [rbp-B8h]
  unsigned __int8 v43; // [rsp+50h] [rbp-A8h]
  char v44; // [rsp+52h] [rbp-A6h]
  LONGLONG SectorCount; // [rsp+58h] [rbp-A0h] BYREF
  char v46; // [rsp+60h] [rbp-98h]
  LONGLONG v47; // [rsp+68h] [rbp-90h]
  LONGLONG Lbn; // [rsp+70h] [rbp-88h]
  __int64 v49; // [rsp+78h] [rbp-80h]
  ULONG CompressBufferWorkSpaceSize; // [rsp+80h] [rbp-78h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+84h] [rbp-74h] BYREF
  LONGLONG v52; // [rsp+88h] [rbp-70h] BYREF
  LONGLONG v53; // [rsp+90h] [rbp-68h] BYREF
  LONGLONG v54; // [rsp+98h] [rbp-60h] BYREF
  __int64 v55; // [rsp+A0h] [rbp-58h]
  LONGLONG v56; // [rsp+A8h] [rbp-50h]
  LONGLONG v57; // [rsp+B0h] [rbp-48h]
  __int64 v59; // [rsp+118h] [rbp+20h]

  v59 = (__int64)a4;
  v6 = (__int64)a4;
  v7 = a3;
  v10 = 0LL;
  v47 = 0LL;
  v43 = 0;
  v44 = 0;
  v49 = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    v42 = a5;
    WorkSpace = a4;
    FinalCompressedSize = (PULONG)(a3 + 384);
    *(_QWORD *)UncompressedChunkSize = a3;
    CompressedBufferSize[1] = HIDWORD(a2);
    WPP_SF_qqqqxx(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qxxx(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xDu,
      *(_QWORD *)(v7 + 168),
      a2,
      *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
      v6,
      a5,
      WorkSpace,
      v42);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  NtfsCheckForTrimThrottling(a1);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1, a2, 0LL);
  v55 = v6;
  v56 = v57;
  while ( v6 <= a5 && NtfsLookupNtfsMcbEntryWithSyncFlag(v7 + 384, v6, &v54, &SectorCount, 0LL, 0LL, 0LL, 0LL) )
  {
    v11 = v54;
    Lbn = v54;
    if ( v54 != -1 )
    {
      v12 = SectorCount;
      if ( SectorCount + v6 > a5 )
      {
        v12 = a5 - v6 + 1;
        SectorCount = v12;
      }
      if ( (*(_DWORD *)(v7 + 496) & 0x800000) != 0
        || *(_DWORD *)(v7 + 240) == 128 && *(_DWORD *)(v7 + 436) && (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
      {
        v21 = *(_BYTE *)(a2 + 480);
        if ( (unsigned __int64)(v12 << v21) > 0xFFFFFFFF )
        {
          v12 = 0xFFFFFFFFuLL >> v21;
          SectorCount = 0xFFFFFFFFuLL >> v21;
        }
      }
      v52 = v54;
      v53 = v12;
      if ( *(_DWORD *)(a2 + 312) != 1 )
      {
        NtfsExtendAllocationForTrim(a1, a2, &v52, &v53);
        v11 = v52;
        Lbn = v52;
        v12 = v53;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qxxx(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          v11,
          a2,
          *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
          v11,
          v12);
      }
      DeallocatedClusters = NtfsGetDeallocatedClusters(a1, a2, 0LL);
      v49 = DeallocatedClusters;
      if ( DeallocatedClusters )
      {
        FsRtlAddBaseMcbEntry((PBASE_MCB)(DeallocatedClusters + 16), Lbn, Lbn, v12);
        v14 = 0;
      }
      else
      {
        v14 = 1;
      }
      if ( v14 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xFu,
            (__int64)&WPP_ffa68bbb84ad3582d1983cb4fcb08cbe_Traceguids,
            a2);
        }
        *(_DWORD *)(a1 + 352) = 6;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 265208LL);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 265208LL);
      }
      v15 = v49;
      v16 = v12 + *(_QWORD *)(v49 + 48);
      *(_QWORD *)(v49 + 48) = v16;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(WorkSpacea) = *(_DWORD *)(v15 + 56);
        WPP_SF_qqxxDxx(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          *(_QWORD *)(a2 + 304),
          (__int64)&WPP_ffa68bbb84ad3582d1983cb4fcb08cbe_Traceguids,
          a2,
          v15,
          *(_QWORD *)(v15 + 40),
          v16,
          WorkSpacea,
          *(_QWORD *)(a2 + 304),
          *(_QWORD *)(a2 + 304) + v12);
      }
      *(_QWORD *)(a2 + 304) += v12;
      *(_QWORD *)(a1 + 144) += v12;
      v47 = v12;
      v17 = Lbn;
      v56 = v12 + Lbn;
      v57 = v12 + Lbn;
      *(_DWORD *)(a1 + 4) |= 0x1000u;
      NtfsFreeBitmapRun(a1, a2, v17, CompressedBufferSize[0]);
      v43 = 1;
      v46 = 1;
      if ( *(_DWORD *)(v7 + 436) && !*(_BYTE *)(v7 + 444) && (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
        NtfsReserveClusters(a1, v7, v6 << *(_DWORD *)(a2 + 480), (_DWORD)SectorCount << *(_DWORD *)(a2 + 480), 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x4000) != 0
        && *(__int64 *)(a2 + 288) >> 4 < *(_QWORD *)(a2 + 296)
        && NtfsAcquireResourceExclusive(v18, *(_QWORD *)(a2 + 48), 0) )
      {
        NtfsScanEntireBitmap(a1, a2, 1LL);
        NtfsInitializeMftZone(a1, a2, 0LL);
        v22 = *(_QWORD *)(a2 + 48);
        if ( *(_WORD *)v22 == 1794 )
          v23 = (struct _ERESOURCE *)(*(_QWORD *)(v22 + 96) + 64LL);
        else
          v23 = *(struct _ERESOURCE **)(v22 + 8);
        ExReleaseResourceLite(v23);
      }
      if ( (*(_DWORD *)(v7 + 496) & 0x800000) != 0 )
      {
        v24 = *(_DWORD *)(a1 + 12);
        if ( (v24 & 0x40000) == 0 )
        {
          *(_DWORD *)(a1 + 12) = v24 | 0x40000;
          v44 = 1;
        }
        if ( (unsigned __int8)*(_WORD *)(v7 + 444) )
        {
          CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                       (unsigned __int8)*(_WORD *)(v7 + 444) + 1,
                                       &CompressBufferWorkSpaceSize,
                                       &CompressFragmentWorkSpaceSize);
          if ( CompressionWorkSpaceSize < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)CompressionWorkSpaceSize, 265352LL);
            NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 265352LL);
          }
          v26 = 2LL * *(unsigned int *)(a2 + 348);
          Lbn = v26;
          if ( v26 > 0xFFFFFFFF )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 265357LL);
            ExRaiseStatus(-1073741437);
          }
          v27 = v26;
          v28 = v26 + CompressBufferWorkSpaceSize;
          if ( v27 + CompressBufferWorkSpaceSize < v27 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 265361LL);
            ExRaiseStatus(-1073741437);
          }
          v29 = v28;
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v28, 0x4246744Eu);
          v31 = *(unsigned int *)(a2 + 348);
          v32 = (UCHAR *)&PoolWithTag[v31];
          v33 = &PoolWithTag[v31 + v31];
          memset(PoolWithTag, 0, v29);
          RtlCompressBuffer(
            (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
            (PUCHAR)PoolWithTag,
            *(_DWORD *)(a2 + 348),
            v32,
            *(_DWORD *)(a2 + 348),
            0x1000u,
            &CompressFragmentWorkSpaceSize,
            v33);
          v7 = a3;
          NtfsWriteBytes(
            a1,
            a2,
            a3,
            (LARGE_INTEGER)(v59 << *(_BYTE *)(a2 + 480)),
            (char *)v32,
            *(_DWORD *)(a2 + 348),
            256);
          ExFreePoolWithTag(PoolWithTag, 0);
          v6 = v59;
          if ( SectorCount > 1 )
            NtfsWriteBytes(
              a1,
              a2,
              a3,
              (LARGE_INTEGER)((v59 + 1) << *(_DWORD *)(a2 + 480)),
              0LL,
              ((_DWORD)SectorCount - 1) << *(_DWORD *)(a2 + 480),
              256);
        }
        else
        {
          NtfsWriteBytes(
            a1,
            a2,
            v7,
            (LARGE_INTEGER)(v6 << *(_DWORD *)(a2 + 480)),
            0LL,
            (_DWORD)SectorCount << *(_DWORD *)(a2 + 480),
            256);
        }
      }
      if ( a6 && ((*(_DWORD *)(v7 + 184) & 0x6000000) == 0 || (*(_DWORD *)(a1 + 16) & 2) == 0) )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
        v19 = SectorCount << *(_BYTE *)(a2 + 480);
        v20 = *a6 - v19 < 0;
        *a6 -= v19;
        if ( v20 )
          *a6 = 0LL;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 704));
      }
      NtfsRemoveNtfsMcbEntry((_QWORD *)(v7 + 384), v6, SectorCount);
      if ( v7 + 384 == *(_QWORD *)(a2 + 48) + 384LL || v7 + 384 == *(_QWORD *)(a2 + 200) + 384LL )
        FsRtlAddLargeMcbEntry((PLARGE_MCB)(v7 + 640), v6, v54, SectorCount);
      v10 = v47;
    }
    v6 += SectorCount;
    v59 = v6;
    v55 = v6;
  }
  if ( v44 )
    *(_DWORD *)(a1 + 12) &= ~0x40000u;
  if ( v10 )
  {
    v36 = v49;
    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v49 + 16), v56 - v10, v10);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_ffa68bbb84ad3582d1983cb4fcb08cbe_Traceguids,
        a2,
        *(_QWORD *)(a2 + 304),
        *(_QWORD *)(a2 + 304) - v10,
        FinalCompressedSize);
    }
    *(_QWORD *)(v36 + 48) -= v10;
    *(_QWORD *)(a2 + 304) -= v10;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    return v43;
  }
  v34 = v43;
  CompressedBufferSize[0] = v43;
  WPP_SF_qD(
    *((_QWORD *)WPP_GLOBAL_Control + 3),
    0x12u,
    (__int64)&WPP_ffa68bbb84ad3582d1983cb4fcb08cbe_Traceguids,
    a1,
    *(_QWORD *)CompressedBufferSize,
    *(_QWORD *)UncompressedChunkSize);
  return v34;
}
