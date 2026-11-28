/*
 * XREFs of NtfsDeallocateClusters @ 0x1C010B210
 * Callers:
 *     NtfsReallocateRange @ 0x1C00B4664 (NtfsReallocateRange.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00B5F58 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C01094B0 (NtfsDeleteAllocationInternal.c)
 *     NtfsAllocateClustersPriv @ 0x1C010E9F4 (NtfsAllocateClustersPriv.c)
 *     NtfsPerformHotFix @ 0x1C01D1A30 (NtfsPerformHotFix.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000E9C0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsReserveClusters @ 0x1C0011914 (NtfsReserveClusters.c)
 *     NtfsWriteBytes @ 0x1C0013A88 (NtfsWriteBytes.c)
 *     NtfsAcquireResourceExclusive @ 0x1C00191B0 (NtfsAcquireResourceExclusive.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C001BE58 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_q @ 0x1C003FD1C (WPP_SF_q.c)
 *     WPP_SF_qqq @ 0x1C003FD60 (WPP_SF_qqq.c)
 *     WPP_SF_qiii @ 0x1C003FDBC (WPP_SF_qiii.c)
 *     WPP_SF_qD @ 0x1C003FE2C (WPP_SF_qD.c)
 *     WPP_SF_qqiiDii @ 0x1C003FF84 (WPP_SF_qqiiDii.c)
 *     WPP_SF_qqqqii @ 0x1C00400A8 (WPP_SF_qqqqii.c)
 *     NtfsCheckForTrimThrottling @ 0x1C0109F58 (NtfsCheckForTrimThrottling.c)
 *     NtfsGetDeallocatedClusters @ 0x1C010B10C (NtfsGetDeallocatedClusters.c)
 *     NtfsFreeBitmapRun @ 0x1C010BD30 (NtfsFreeBitmapRun.c)
 *     NtfsAdjustFcbAllocatedClusterCount @ 0x1C01104C0 (NtfsAdjustFcbAllocatedClusterCount.c)
 *     NtfsInitializeMftZone @ 0x1C0168FB8 (NtfsInitializeMftZone.c)
 *     NtfsScanEntireBitmap @ 0x1C0169490 (NtfsScanEntireBitmap.c)
 *     NtfsExtendAllocationForTrim @ 0x1C01BC358 (NtfsExtendAllocationForTrim.c)
 */

unsigned __int8 __fastcall NtfsDeallocateClusters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        PULONG a4,
        LONGLONG a5,
        _QWORD *a6)
{
  __int64 v6; // r14
  __int64 v7; // rbx
  LONGLONG v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rcx
  LONGLONG v13; // r8
  LONGLONG v14; // rdi
  char v15; // cl
  _QWORD *DeallocatedClusters; // rax
  char v17; // al
  _QWORD *v18; // rcx
  LONGLONG v19; // r9
  int v20; // eax
  __int64 v21; // rcx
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
  LONGLONG v34; // rax
  bool v35; // sf
  _QWORD *v36; // r14
  unsigned __int8 v37; // di
  ULONG CompressedBufferSize[2]; // [rsp+68h] [rbp-D8h]
  PVOID WorkSpace; // [rsp+80h] [rbp-C0h]
  int v41[2]; // [rsp+88h] [rbp-B8h]
  unsigned __int8 v42; // [rsp+98h] [rbp-A8h]
  char v43; // [rsp+9Ah] [rbp-A6h]
  LONGLONG SectorCount; // [rsp+A0h] [rbp-A0h] BYREF
  char v45; // [rsp+A8h] [rbp-98h]
  _DWORD v46[3]; // [rsp+ACh] [rbp-94h] BYREF
  LONGLONG Lbn; // [rsp+B8h] [rbp-88h]
  _QWORD *v48; // [rsp+C0h] [rbp-80h]
  ULONG CompressBufferWorkSpaceSize; // [rsp+C8h] [rbp-78h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+CCh] [rbp-74h] BYREF
  LONGLONG v51; // [rsp+D0h] [rbp-70h] BYREF
  LONGLONG v52; // [rsp+D8h] [rbp-68h] BYREF
  LONGLONG v53; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v54; // [rsp+E8h] [rbp-58h]
  LONGLONG v55; // [rsp+F0h] [rbp-50h]
  LONGLONG v56; // [rsp+F8h] [rbp-48h]
  __int64 v57; // [rsp+100h] [rbp-40h]
  __int64 v59; // [rsp+160h] [rbp+20h]

  v59 = (__int64)a4;
  v6 = (__int64)a4;
  v7 = a3;
  v57 = a3;
  v10 = 0LL;
  v42 = 0;
  v43 = 0;
  memset(v46, 0, sizeof(v46));
  v48 = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    v41[0] = a5;
    WPP_SF_qqqqii(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, a3 + 384, a1, a2, a3, a3 + 384, a4);
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qiii(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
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
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    v41[0] = a5;
    WPP_SF_qqqqii(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x10u, v7 + 384, a1, a2, v7, v7 + 384, v6);
  }
  if ( *(_DWORD *)(v7 + 240) != 128
    || (v11 = *(_QWORD *)(v7 + 168), *(_DWORD *)(v11 + 8) < 0x10u)
    || (v12 = *(_QWORD *)(a2 + 40)) != 0 && v11 == *(_QWORD *)(v12 + 168)
    || (*(_DWORD *)(v11 + 4) & 0x8000) != 0 )
  {
    v46[0] = 2;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 72), 0);
  NtfsCheckForTrimThrottling(a1);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1, a2, 0LL);
  v54 = v6;
  v55 = v56;
  while ( v6 <= a5 && NtfsLookupNtfsMcbEntryWithSyncFlag(v7 + 384, v6, &v53, &SectorCount, 0LL, 0LL, 0LL, 0LL, v41[0]) )
  {
    v13 = v53;
    Lbn = v53;
    if ( v53 != -1 )
    {
      v14 = SectorCount;
      if ( SectorCount + v6 > a5 )
      {
        v14 = a5 - v6 + 1;
        SectorCount = v14;
      }
      if ( (*(_DWORD *)(v7 + 496) & 0x800000) != 0
        || *(_DWORD *)(v7 + 240) == 128 && *(_DWORD *)(v7 + 436) && (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
      {
        v15 = *(_BYTE *)(a2 + 480);
        if ( (unsigned __int64)(v14 << v15) > 0xFFFFFFFF )
        {
          v14 = 0xFFFFFFFFuLL >> v15;
          SectorCount = 0xFFFFFFFFuLL >> v15;
        }
      }
      v51 = v53;
      v52 = v14;
      if ( *(_DWORD *)(a2 + 312) != 1 )
      {
        NtfsExtendAllocationForTrim(a1, a2, &v51, &v52);
        v13 = v51;
        Lbn = v51;
        v14 = v52;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qiii(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          v13,
          a2,
          *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
          v13,
          v14);
      }
      DeallocatedClusters = NtfsGetDeallocatedClusters(a1, a2, 0);
      v48 = DeallocatedClusters;
      if ( DeallocatedClusters )
      {
        FsRtlAddBaseMcbEntry((PBASE_MCB)(DeallocatedClusters + 2), Lbn, Lbn, v14);
        v17 = 0;
      }
      else
      {
        v17 = 1;
      }
      if ( v17 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x12u,
            (__int64)&WPP_43eaf14cc7df3de3678d02638bce0d3e_Traceguids,
            a2);
        }
        *(_DWORD *)(a1 + 352) = 6;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 265310LL);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 265310LL);
      }
      v18 = v48;
      v19 = v14 + v48[6];
      v48[6] = v19;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        *(_QWORD *)v41 = *(_QWORD *)(a2 + 304);
        LODWORD(WorkSpace) = *((_DWORD *)v18 + 14);
        WPP_SF_qqiiDii(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x13u,
          (__int64)&WPP_43eaf14cc7df3de3678d02638bce0d3e_Traceguids,
          a2,
          v18,
          v18[5],
          v19,
          WorkSpace);
      }
      *(_QWORD *)(a2 + 304) += v14;
      *(_QWORD *)(a1 + 144) += v14;
      *(_QWORD *)&v46[1] = v14;
      v20 = Lbn;
      v55 = v14 + Lbn;
      v56 = v14 + Lbn;
      *(_DWORD *)(a1 + 4) |= 0x1000u;
      NtfsFreeBitmapRun(a1, a2, v20, v46[0]);
      v42 = 1;
      v45 = 1;
      if ( *(_DWORD *)(v7 + 436) && !*(_BYTE *)(v7 + 444) && (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
        NtfsReserveClusters(a1, v7, v6 << *(_DWORD *)(a2 + 480), (_DWORD)SectorCount << *(_DWORD *)(a2 + 480), 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x4000) != 0
        && *(__int64 *)(a2 + 288) >> 4 < *(_QWORD *)(a2 + 296)
        && NtfsAcquireResourceExclusive(v21, *(_QWORD *)(a2 + 48), 0) )
      {
        NtfsScanEntireBitmap(a1, a2, 1LL);
        NtfsInitializeMftZone(a1, a2, 0LL, 0LL);
        v22 = *(_QWORD *)(a2 + 48);
        if ( *(_WORD *)v22 == 1794 )
          v23 = (struct _ERESOURCE *)(*(_QWORD *)(v22 + 104) + 64LL);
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
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)CompressionWorkSpaceSize, 265454LL);
            NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 265454LL);
          }
          v26 = 2LL * *(unsigned int *)(a2 + 348);
          Lbn = v26;
          if ( v26 > 0xFFFFFFFF )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 265459LL);
            ExRaiseStatus(-1073741437);
          }
          v27 = v26;
          v28 = v26 + CompressBufferWorkSpaceSize;
          if ( v27 + CompressBufferWorkSpaceSize < v27 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 265463LL);
            ExRaiseStatus(-1073741437);
          }
          v29 = v28;
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v28, 0x4246744Eu);
          v31 = *(unsigned int *)(a2 + 348);
          v32 = (UCHAR *)&PoolWithTag[v31];
          v33 = &PoolWithTag[v31 + v31];
          memset(PoolWithTag, 0, v29);
          v7 = a3;
          RtlCompressBuffer(
            (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
            (PUCHAR)PoolWithTag,
            *(_DWORD *)(a2 + 348),
            v32,
            *(_DWORD *)(a2 + 348),
            0x1000u,
            &CompressFragmentWorkSpaceSize,
            v33);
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
      if ( a6 && ((*(_DWORD *)(v7 + 184) & 0x6000000) == 0 || *(int *)(a1 + 12) >= 0) )
      {
        NtfsAdjustFcbAllocatedClusterCount(a1, *(_QWORD *)(v7 + 168), -SectorCount);
        v34 = SectorCount << *(_BYTE *)(a2 + 480);
        v35 = *a6 - v34 < 0;
        *a6 -= v34;
        if ( v35 )
          *a6 = 0LL;
      }
      NtfsRemoveNtfsMcbEntry((_QWORD *)(v7 + 384), v6, SectorCount);
      if ( v57 == *(_QWORD *)(a2 + 48) || v57 == *(_QWORD *)(a2 + 200) )
        FsRtlAddLargeMcbEntry((PLARGE_MCB)(v7 + 640), v6, v53, SectorCount);
      v10 = *(_QWORD *)&v46[1];
    }
    v6 += SectorCount;
    v59 = v6;
    v54 = v6;
  }
  if ( v43 )
    *(_DWORD *)(a1 + 12) &= ~0x40000u;
  if ( v10 )
  {
    v36 = v48;
    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v48 + 2), v55 - v10, v10);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x14u,
        (__int64)&WPP_43eaf14cc7df3de3678d02638bce0d3e_Traceguids,
        a2,
        *(_QWORD *)(a2 + 304),
        *(_QWORD *)(a2 + 304) - v10);
    }
    v36[6] -= v10;
    *(_QWORD *)(a2 + 304) -= v10;
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), 0);
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    v37 = v42;
  }
  else
  {
    v37 = v42;
    CompressedBufferSize[0] = v42;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x15u,
      (__int64)&WPP_43eaf14cc7df3de3678d02638bce0d3e_Traceguids,
      a1,
      *(_QWORD *)CompressedBufferSize);
  }
  if ( *(_QWORD *)(v7 + 168) == *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL)
    && *(_DWORD *)(v7 + 240) == 32
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 27) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    CompressedBufferSize[0] = v37;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x16u,
      (__int64)&WPP_43eaf14cc7df3de3678d02638bce0d3e_Traceguids,
      a1,
      *(_QWORD *)CompressedBufferSize);
  }
  return v37;
}
