/*
 * XREFs of NtfsDeallocateClusters @ 0x1C012623C
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C0122398 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C0123C20 (NtfsDeleteAllocationInternal.c)
 *     NtfsReallocateRange @ 0x1C0125D18 (NtfsReallocateRange.c)
 *     NtfsAllocateClustersPriv @ 0x1C0127C10 (NtfsAllocateClustersPriv.c)
 *     NtfsPerformHotFix @ 0x1C0209770 (NtfsPerformHotFix.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C00047D0 (NtfsReleaseFcbEx.c)
 *     NtfsWriteBytes @ 0x1C00131BC (NtfsWriteBytes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001389C (NtfsRaiseStatusInternal.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C00154D8 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsReserveClusters @ 0x1C00170DC (NtfsReserveClusters.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0017C18 (NtfsAcquireResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0018BA0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0020350 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0021C3C (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0033900 (memset.c)
 *     WPP_SF_iqiq @ 0x1C0043C20 (WPP_SF_iqiq.c)
 *     WPP_SF_iqqDD @ 0x1C0043C90 (WPP_SF_iqqDD.c)
 *     WPP_SF_q @ 0x1C0043D14 (WPP_SF_q.c)
 *     WPP_SF_qqq @ 0x1C0043D58 (WPP_SF_qqq.c)
 *     WPP_SF_qiii @ 0x1C0043DB4 (WPP_SF_qiii.c)
 *     WPP_SF_qD @ 0x1C0043E24 (WPP_SF_qD.c)
 *     WPP_SF_qqiiDii @ 0x1C0043F80 (WPP_SF_qqiiDii.c)
 *     WPP_SF_qqqqii @ 0x1C00440A4 (WPP_SF_qqqqii.c)
 *     NtfsCheckForTrimThrottling @ 0x1C012620C (NtfsCheckForTrimThrottling.c)
 *     NtfsFreeBitmapRun @ 0x1C0126CD0 (NtfsFreeBitmapRun.c)
 *     NtfsGetDeallocatedClusters @ 0x1C01271B8 (NtfsGetDeallocatedClusters.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C012986C (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsInitializeMftZone @ 0x1C018E610 (NtfsInitializeMftZone.c)
 *     NtfsScanEntireBitmap @ 0x1C018E96C (NtfsScanEntireBitmap.c)
 *     NtfsExtendAllocationForTrim @ 0x1C01F5F08 (NtfsExtendAllocationForTrim.c)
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
  __int64 v7; // rdi
  LONGLONG v10; // rbx
  __int64 v11; // r8
  LONGLONG v12; // rbx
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
  __int16 v26; // cx
  NTSTATUS CompressionWorkSpaceSize; // ebx
  unsigned __int64 v28; // rcx
  SIZE_T v29; // rdx
  unsigned int v30; // edi
  char *PoolWithTag; // r14
  __int64 v32; // rax
  UCHAR *v33; // rsi
  char *v34; // rbx
  unsigned __int8 v35; // bl
  __int64 v37; // r14
  ULONG CompressedBufferSize[2]; // [rsp+68h] [rbp-D8h]
  ULONG *UncompressedChunkSize; // [rsp+70h] [rbp-D0h]
  PULONG FinalCompressedSize; // [rsp+78h] [rbp-C8h]
  PVOID WorkSpace; // [rsp+80h] [rbp-C0h]
  unsigned __int8 v42; // [rsp+98h] [rbp-A8h]
  char v43; // [rsp+9Ah] [rbp-A6h]
  LONGLONG SectorCount; // [rsp+A0h] [rbp-A0h] BYREF
  char v45; // [rsp+A8h] [rbp-98h]
  ULONG CompressBufferWorkSpaceSize; // [rsp+ACh] [rbp-94h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+B0h] [rbp-90h] BYREF
  LONGLONG v48; // [rsp+B8h] [rbp-88h] BYREF
  LONGLONG Lbn; // [rsp+C0h] [rbp-80h]
  LONGLONG v50; // [rsp+C8h] [rbp-78h] BYREF
  LONGLONG v51; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v52; // [rsp+D8h] [rbp-68h]
  LONGLONG v53[2]; // [rsp+E0h] [rbp-60h] BYREF
  LONGLONG v54; // [rsp+F0h] [rbp-50h]
  LONGLONG v55; // [rsp+F8h] [rbp-48h]
  __int64 v56; // [rsp+100h] [rbp-40h]
  __int64 v58; // [rsp+160h] [rbp+20h]

  v58 = a4;
  v6 = a4;
  v7 = a3;
  v56 = a3;
  v53[0] = 0LL;
  SectorCount = 0LL;
  v10 = 0LL;
  v48 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v42 = 0;
  v43 = 0;
  v52 = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
  {
    WPP_SF_qqqqii(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, a3 + 384, a1, a2, a3, a3 + 384, a4, a5);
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
    WPP_SF_qqqqii(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x12u, v7 + 384, a1, a2, v7, v7 + 384, v6, a5);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  NtfsCheckForTrimThrottling(a1);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1);
  while ( 1 )
  {
    v53[1] = v6;
    if ( v6 > a5 || !NtfsLookupNtfsMcbEntryWithSyncFlag(v7 + 384, v6, v53, &SectorCount, 0LL, 0LL, 0LL, 0LL) )
      break;
    v11 = v53[0];
    Lbn = v53[0];
    if ( v53[0] != -1 )
    {
      v50 = 0LL;
      v51 = 0LL;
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
      v50 = v53[0];
      v51 = v12;
      if ( *(_DWORD *)(a2 + 320) != 1 )
      {
        NtfsExtendAllocationForTrim(a1, a2, &v50, &v51);
        v11 = v50;
        Lbn = v50;
        v12 = v51;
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
      v52 = DeallocatedClusters;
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
            (__int64)&WPP_c6fd567ff79437a45c7e0e2fad489ccb_Traceguids,
            a2);
        }
        *(_DWORD *)(a1 + 384) = 6;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 265387LL);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 265387LL);
      }
      v15 = v52;
      v16 = v12 + *(_QWORD *)(v52 + 48);
      *(_QWORD *)(v52 + 48) = v16;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
      {
        LODWORD(WorkSpace) = *(_DWORD *)(v15 + 56);
        WPP_SF_qqiiDii(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x15u,
          (__int64)&WPP_c6fd567ff79437a45c7e0e2fad489ccb_Traceguids,
          a2,
          v15,
          *(_QWORD *)(v15 + 40),
          v16,
          WorkSpace,
          *(_QWORD *)(a2 + 312),
          *(_QWORD *)(a2 + 312) + v12);
      }
      *(_QWORD *)(a2 + 312) += v12;
      *(_QWORD *)(a1 + 176) += v12;
      v48 = v12;
      v17 = Lbn;
      v54 = v12 + Lbn;
      v55 = v12 + Lbn;
      *(_DWORD *)(a1 + 4) |= 0x1000u;
      NtfsFreeBitmapRun(a1, a2, v17, (unsigned int)&v48, CompressedBufferSize[0]);
      v42 = 1;
      v45 = 1;
      if ( *(_DWORD *)(v7 + 436) && !*(_BYTE *)(v7 + 444) && (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
        NtfsReserveClusters(a1, v7, v6 << *(_DWORD *)(a2 + 488), (_DWORD)SectorCount << *(_DWORD *)(a2 + 488), 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x4000) != 0
        && *(__int64 *)(a2 + 296) >> 4 < *(_QWORD *)(a2 + 304)
        && NtfsAcquireResourceExclusive(v18, *(_QWORD *)(a2 + 48), 0) )
      {
        NtfsScanEntireBitmap(a1);
        NtfsInitializeMftZone(a1, a2, 0LL, 0LL);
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
        v26 = (unsigned __int8)*(_WORD *)(v7 + 444);
        if ( (unsigned __int8)*(_WORD *)(v7 + 444) )
        {
          CompressBufferWorkSpaceSize = 0;
          CompressFragmentWorkSpaceSize = 0;
          CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                       v26 + 1,
                                       &CompressBufferWorkSpaceSize,
                                       &CompressFragmentWorkSpaceSize);
          if ( CompressionWorkSpaceSize < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)CompressionWorkSpaceSize < 0xFFFFFFED
              && CompressionWorkSpaceSize != -1073741802
              && (unsigned int)(CompressionWorkSpaceSize + 2147483643) > 1
              && CompressionWorkSpaceSize != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)CompressionWorkSpaceSize, 265531LL);
            }
            NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 265531LL);
          }
          v28 = 2LL * *(unsigned int *)(a2 + 356);
          Lbn = v28;
          if ( v28 > 0xFFFFFFFF )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 265536LL);
            ExRaiseStatus(-1073741437);
          }
          v29 = (unsigned int)v28 + CompressBufferWorkSpaceSize;
          if ( (unsigned int)v29 < (unsigned int)v28 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 265540LL);
            ExRaiseStatus(-1073741437);
          }
          v30 = v28 + CompressBufferWorkSpaceSize;
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v29, 0x4246744Eu);
          v32 = *(unsigned int *)(a2 + 356);
          v33 = (UCHAR *)&PoolWithTag[v32];
          v34 = &PoolWithTag[v32 + v32];
          memset(PoolWithTag, 0, v30);
          v7 = a3;
          RtlCompressBuffer(
            (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
            (PUCHAR)PoolWithTag,
            *(_DWORD *)(a2 + 356),
            v33,
            *(_DWORD *)(a2 + 356),
            0x1000u,
            &CompressFragmentWorkSpaceSize,
            v34);
          NtfsWriteBytes(
            a1,
            a2,
            a3,
            (LARGE_INTEGER)(v58 << *(_BYTE *)(a2 + 488)),
            (char *)v33,
            *(_DWORD *)(a2 + 356),
            256);
          ExFreePoolWithTag(PoolWithTag, 0);
          v6 = v58;
          if ( SectorCount > 1 )
            NtfsWriteBytes(
              a1,
              a2,
              a3,
              (LARGE_INTEGER)((v58 + 1) << *(_DWORD *)(a2 + 488)),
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
      if ( v56 == *(_QWORD *)(a2 + 48) || v56 == *(_QWORD *)(a2 + 208) )
        FsRtlAddLargeMcbEntry((PLARGE_MCB)(v7 + 640), v6, v53[0], SectorCount);
      v10 = v48;
    }
    v6 += SectorCount;
    v58 = v6;
  }
  if ( v43 )
    *(_DWORD *)(a1 + 16) &= ~0x40000u;
  if ( v10 )
  {
    v37 = v52;
    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v52 + 16), v54 - v10, v10);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      WPP_SF_qqq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x18u,
        (__int64)&WPP_c6fd567ff79437a45c7e0e2fad489ccb_Traceguids,
        a2,
        *(_QWORD *)(a2 + 312),
        *(_QWORD *)(a2 + 312) - v10,
        FinalCompressedSize,
        WorkSpace);
    }
    *(_QWORD *)(v37 + 48) -= v10;
    *(_QWORD *)(a2 + 312) -= v10;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
  {
    v35 = v42;
  }
  else
  {
    v35 = v42;
    CompressedBufferSize[0] = v42;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x19u,
      (__int64)&WPP_c6fd567ff79437a45c7e0e2fad489ccb_Traceguids,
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
    CompressedBufferSize[0] = v35;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x1Au,
      (__int64)&WPP_c6fd567ff79437a45c7e0e2fad489ccb_Traceguids,
      a1,
      *(_QWORD *)CompressedBufferSize);
  }
  return v35;
}
