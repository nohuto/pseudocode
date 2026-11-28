/*
 * XREFs of NtfsDeallocateClusters @ 0x1C00BE048
 * Callers:
 *     NtfsDeleteAllocationInternal @ 0x1C00BF414 (NtfsDeleteAllocationInternal.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00C129C (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAllocateClustersPriv @ 0x1C00EDFE0 (NtfsAllocateClustersPriv.c)
 *     NtfsReallocateRange @ 0x1C0108074 (NtfsReallocateRange.c)
 *     NtfsPerformHotFix @ 0x1C01E31E0 (NtfsPerformHotFix.c)
 * Callees:
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0002AF4 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000B3D0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReserveClusters @ 0x1C0010990 (NtfsReserveClusters.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0011234 (NtfsAcquireResourceExclusive.c)
 *     NtfsWriteBytes @ 0x1C001A414 (NtfsWriteBytes.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_iqiq @ 0x1C0041644 (WPP_SF_iqiq.c)
 *     WPP_SF_iqqDD @ 0x1C00416B4 (WPP_SF_iqqDD.c)
 *     WPP_SF_q @ 0x1C0041738 (WPP_SF_q.c)
 *     WPP_SF_qqq @ 0x1C004177C (WPP_SF_qqq.c)
 *     WPP_SF_qiii @ 0x1C00417D8 (WPP_SF_qiii.c)
 *     WPP_SF_qD @ 0x1C0041848 (WPP_SF_qD.c)
 *     WPP_SF_qqiiDii @ 0x1C00419A0 (WPP_SF_qqiiDii.c)
 *     WPP_SF_qqqqii @ 0x1C0041AC4 (WPP_SF_qqqqii.c)
 *     NtfsFreeBitmapRun @ 0x1C00BEA50 (NtfsFreeBitmapRun.c)
 *     NtfsGetDeallocatedClusters @ 0x1C00BF310 (NtfsGetDeallocatedClusters.c)
 *     NtfsScanEntireBitmap @ 0x1C00ECDB8 (NtfsScanEntireBitmap.c)
 *     NtfsCheckForTrimThrottling @ 0x1C00EDF48 (NtfsCheckForTrimThrottling.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C00EFB3C (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsInitializeMftZone @ 0x1C013CABC (NtfsInitializeMftZone.c)
 *     NtfsExtendAllocationForTrim @ 0x1C01CDA08 (NtfsExtendAllocationForTrim.c)
 */

unsigned __int8 __fastcall NtfsDeallocateClusters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        LONGLONG a5,
        ULONG *a6)
{
  __int64 v6; // r14
  __int64 v7; // rbx
  LONGLONG v10; // rdi
  LONGLONG v11; // r8
  LONGLONG v12; // rdi
  __int64 DeallocatedClusters; // rax
  char v14; // al
  __int64 v15; // rcx
  LONGLONG v16; // r9
  int v17; // eax
  __int64 v18; // rcx
  LONGLONG v19; // rax
  bool v20; // sf
  ULONG *v21; // rdx
  char v22; // cl
  __int64 v23; // rcx
  struct _ERESOURCE *v24; // rcx
  int v25; // eax
  NTSTATUS CompressionWorkSpaceSize; // ebx
  unsigned __int64 v27; // rcx
  SIZE_T v28; // rdx
  unsigned int v29; // ebx
  char *PoolWithTag; // r14
  __int64 v31; // rax
  UCHAR *v32; // rsi
  char *v33; // rdi
  unsigned __int8 v34; // di
  __int64 v36; // r14
  ULONG CompressedBufferSize[2]; // [rsp+20h] [rbp-D8h]
  ULONG *UncompressedChunkSize; // [rsp+28h] [rbp-D0h]
  PULONG FinalCompressedSize; // [rsp+30h] [rbp-C8h]
  PVOID WorkSpace; // [rsp+38h] [rbp-C0h]
  __int64 v41; // [rsp+40h] [rbp-B8h]
  unsigned __int8 v42; // [rsp+50h] [rbp-A8h]
  char v43; // [rsp+52h] [rbp-A6h]
  LONGLONG SectorCount; // [rsp+58h] [rbp-A0h] BYREF
  char v45; // [rsp+60h] [rbp-98h]
  LONGLONG v46; // [rsp+68h] [rbp-90h]
  LONGLONG Lbn; // [rsp+70h] [rbp-88h]
  __int64 v48; // [rsp+78h] [rbp-80h]
  ULONG CompressBufferWorkSpaceSize; // [rsp+80h] [rbp-78h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+84h] [rbp-74h] BYREF
  LONGLONG v51; // [rsp+88h] [rbp-70h] BYREF
  LONGLONG v52; // [rsp+90h] [rbp-68h] BYREF
  LONGLONG v53; // [rsp+98h] [rbp-60h] BYREF
  __int64 v54; // [rsp+A0h] [rbp-58h]
  LONGLONG v55; // [rsp+A8h] [rbp-50h]
  LONGLONG v56; // [rsp+B0h] [rbp-48h]
  __int64 v57; // [rsp+B8h] [rbp-40h]
  __int64 v59; // [rsp+118h] [rbp+20h]

  v59 = a4;
  v6 = a4;
  v7 = a3;
  v57 = a3;
  v10 = 0LL;
  v46 = 0LL;
  v42 = 0;
  v43 = 0;
  v48 = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    LODWORD(v41) = a5;
    WPP_SF_qqqqii(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, a3 + 384, a1, a2, a3, a3 + 384, a4);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_qiii(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x11u,
      *(_QWORD *)(v7 + 168),
      a2,
      *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
      v6,
      a5);
  }
  if ( *(_QWORD *)(v7 + 168) == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL)
    && *(_DWORD *)(v7 + 240) == 32
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    LODWORD(v41) = a5;
    WPP_SF_qqqqii(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, v7 + 384, a1, a2, v7, v7 + 384, v6);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  NtfsCheckForTrimThrottling(a1);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1, a2, 0LL);
  v54 = v6;
  v55 = v56;
  while ( v6 <= a5 && NtfsLookupNtfsMcbEntryWithSyncFlag(v7 + 384, v6, &v53, &SectorCount, 0LL, 0LL, 0LL, 0LL, v41) )
  {
    v11 = v53;
    Lbn = v53;
    if ( v53 != -1 )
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
        v22 = *(_BYTE *)(a2 + 488);
        if ( (unsigned __int64)(v12 << v22) > 0xFFFFFFFF )
        {
          v12 = 0xFFFFFFFFuLL >> v22;
          SectorCount = 0xFFFFFFFFuLL >> v22;
        }
      }
      v51 = v53;
      v52 = v12;
      if ( *(_DWORD *)(a2 + 320) != 1 )
      {
        NtfsExtendAllocationForTrim(a1, a2, &v51, &v52);
        v11 = v51;
        Lbn = v51;
        v12 = v52;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        WPP_SF_qiii(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x13u,
          v11,
          a2,
          *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
          v11,
          v12);
      }
      DeallocatedClusters = NtfsGetDeallocatedClusters(a1, a2, 0LL);
      v48 = DeallocatedClusters;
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
          && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x14u,
            (__int64)&WPP_6536ccd0be80306960219a2ac23df0c7_Traceguids,
            a2);
        }
        *(_DWORD *)(a1 + 384) = 6;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 265318LL);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 265318LL);
      }
      v15 = v48;
      v16 = v12 + *(_QWORD *)(v48 + 48);
      *(_QWORD *)(v48 + 48) = v16;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        v41 = *(_QWORD *)(a2 + 312);
        LODWORD(WorkSpace) = *(_DWORD *)(v15 + 56);
        WPP_SF_qqiiDii(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x15u,
          (__int64)&WPP_6536ccd0be80306960219a2ac23df0c7_Traceguids,
          a2,
          v15,
          *(_QWORD *)(v15 + 40),
          v16,
          WorkSpace);
      }
      *(_QWORD *)(a2 + 312) += v12;
      *(_QWORD *)(a1 + 176) += v12;
      v46 = v12;
      v17 = Lbn;
      v55 = v12 + Lbn;
      v56 = v12 + Lbn;
      *(_DWORD *)(a1 + 4) |= 0x1000u;
      NtfsFreeBitmapRun(a1, a2, v17, CompressedBufferSize[0]);
      v42 = 1;
      v45 = 1;
      if ( *(_DWORD *)(v7 + 436) && !*(_BYTE *)(v7 + 444) && (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
        NtfsReserveClusters(a1, v7, v6 << *(_DWORD *)(a2 + 488), (_DWORD)SectorCount << *(_DWORD *)(a2 + 488), 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x4000) != 0
        && *(__int64 *)(a2 + 296) >> 4 < *(_QWORD *)(a2 + 304)
        && NtfsAcquireResourceExclusive(v18, *(_QWORD *)(a2 + 48), 0) )
      {
        NtfsScanEntireBitmap(a1, a2, 1LL);
        NtfsInitializeMftZone(a1, a2, 0LL);
        v23 = *(_QWORD *)(a2 + 48);
        if ( *(_WORD *)v23 == 1794 )
          v24 = (struct _ERESOURCE *)(*(_QWORD *)(v23 + 104) + 64LL);
        else
          v24 = *(struct _ERESOURCE **)(v23 + 8);
        ExReleaseResourceLite(v24);
      }
      if ( (*(_DWORD *)(v7 + 496) & 0x800000) != 0 )
      {
        v25 = *(_DWORD *)(a1 + 16);
        if ( (v25 & 0x40000) == 0 )
        {
          *(_DWORD *)(a1 + 16) = v25 | 0x40000;
          v43 = 1;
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
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)CompressionWorkSpaceSize, 265462LL);
            NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 265462LL);
          }
          v27 = 2LL * *(unsigned int *)(a2 + 356);
          Lbn = v27;
          if ( v27 > 0xFFFFFFFF )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 265467LL);
            ExRaiseStatus(-1073741437);
          }
          v28 = (unsigned int)v27 + CompressBufferWorkSpaceSize;
          if ( (unsigned int)v28 < (unsigned int)v27 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 265471LL);
            ExRaiseStatus(-1073741437);
          }
          v29 = v27 + CompressBufferWorkSpaceSize;
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v28, 0x4246744Eu);
          v31 = *(unsigned int *)(a2 + 356);
          v32 = (UCHAR *)&PoolWithTag[v31];
          v33 = &PoolWithTag[v31 + v31];
          memset(PoolWithTag, 0, v29);
          v7 = a3;
          RtlCompressBuffer(
            (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
            (PUCHAR)PoolWithTag,
            *(_DWORD *)(a2 + 356),
            v32,
            *(_DWORD *)(a2 + 356),
            0x1000u,
            &CompressFragmentWorkSpaceSize,
            v33);
          NtfsWriteBytes(
            a1,
            a2,
            a3,
            (LARGE_INTEGER)(v59 << *(_BYTE *)(a2 + 488)),
            (char *)v32,
            *(_DWORD *)(a2 + 356),
            256);
          ExFreePoolWithTag(PoolWithTag, 0);
          v6 = v59;
          if ( SectorCount > 1 )
            NtfsWriteBytes(
              a1,
              a2,
              a3,
              (LARGE_INTEGER)((v59 + 1) << *(_DWORD *)(a2 + 488)),
              0LL,
              ((_DWORD)SectorCount - 1) << *(_DWORD *)(a2 + 488),
              256);
        }
        else
        {
          NtfsWriteBytes(
            a1,
            a2,
            v7,
            (LARGE_INTEGER)(v6 << *(_DWORD *)(a2 + 488)),
            0LL,
            (_DWORD)SectorCount << *(_DWORD *)(a2 + 488),
            256);
        }
      }
      if ( a6 && ((*(_DWORD *)(v7 + 184) & 0x6000000) == 0 || *(int *)(a1 + 16) >= 0) )
      {
        NtfsAdjustFcbAllocatedClusterCount(a1, *(_QWORD *)(v7 + 168), -SectorCount);
        v19 = SectorCount << *(_BYTE *)(a2 + 488);
        v20 = *(_QWORD *)a6 - v19 < 0;
        *(_QWORD *)a6 -= v19;
        v21 = *(ULONG **)a6;
        if ( v20 )
        {
          *(_QWORD *)a6 = 0LL;
          v21 = 0LL;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
        {
          FinalCompressedSize = a6;
          UncompressedChunkSize = v21;
          CompressedBufferSize[1] = HIDWORD(v7);
          WPP_SF_iqiq(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        LODWORD(WorkSpace) = *(_DWORD *)(a1 + 16);
        LODWORD(FinalCompressedSize) = *(_DWORD *)(v7 + 184);
        UncompressedChunkSize = a6;
        CompressedBufferSize[1] = HIDWORD(v7);
        WPP_SF_iqqDD(*((_QWORD *)WPP_GLOBAL_Control + 3));
      }
      NtfsRemoveNtfsMcbEntry((_QWORD *)(v7 + 384), v6, SectorCount);
      if ( v57 == *(_QWORD *)(a2 + 48) || v57 == *(_QWORD *)(a2 + 208) )
        FsRtlAddLargeMcbEntry((PLARGE_MCB)(v7 + 640), v6, v53, SectorCount);
      v10 = v46;
    }
    v6 += SectorCount;
    v59 = v6;
    v54 = v6;
  }
  if ( v43 )
    *(_DWORD *)(a1 + 16) &= ~0x40000u;
  if ( v10 )
  {
    v36 = v48;
    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v48 + 16), v55 - v10, v10);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_qqq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x18u,
        (__int64)&WPP_6536ccd0be80306960219a2ac23df0c7_Traceguids,
        a2,
        *(_QWORD *)(a2 + 312),
        *(_QWORD *)(a2 + 312) - v10,
        FinalCompressedSize,
        WorkSpace);
    }
    *(_QWORD *)(v36 + 48) -= v10;
    *(_QWORD *)(a2 + 312) -= v10;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
  {
    v34 = v42;
  }
  else
  {
    v34 = v42;
    CompressedBufferSize[0] = v42;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x19u,
      (__int64)&WPP_6536ccd0be80306960219a2ac23df0c7_Traceguids,
      a1,
      *(_QWORD *)CompressedBufferSize,
      UncompressedChunkSize);
  }
  if ( *(_QWORD *)(v7 + 168) == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL)
    && *(_DWORD *)(v7 + 240) == 32
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    CompressedBufferSize[0] = v34;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Au,
      (__int64)&WPP_6536ccd0be80306960219a2ac23df0c7_Traceguids,
      a1,
      *(_QWORD *)CompressedBufferSize);
  }
  return v34;
}
