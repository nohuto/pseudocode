/*
 * XREFs of NtfsScanEntireBitmap @ 0x1C00C09F0
 * Callers:
 *     NtfsGatherAllocationInformationEx @ 0x1C005A2C0 (NtfsGatherAllocationInformationEx.c)
 *     NtfsAllocateClustersPriv @ 0x1C00BC01C (NtfsAllocateClustersPriv.c)
 *     NtfsGatherAllocationInformation @ 0x1C00C1F8C (NtfsGatherAllocationInformation.c)
 *     NtfsDeallocateClusters @ 0x1C00C5044 (NtfsDeallocateClusters.c)
 *     NtfsInitializeClusterAllocation @ 0x1C015A880 (NtfsInitializeClusterAllocation.c)
 *     NtfsGetVolumeData @ 0x1C018990C (NtfsGetVolumeData.c)
 *     NtfsChangeVolumeSize @ 0x1C01ED734 (NtfsChangeVolumeSize.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C02011F0 (NtfsSetDaxAllocAlignmentHint.c)
 * Callees:
 *     NtfsAcquirePagingResourceShared @ 0x1C0018800 (NtfsAcquirePagingResourceShared.c)
 *     NtfsPerformPrefetch @ 0x1C0021120 (NtfsPerformPrefetch.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C00B907C (NtfsPositionCachedLcnByLength.c)
 *     NtfsAddCachedRun @ 0x1C00C12BC (NtfsAddCachedRun.c)
 *     NtfsMapStream @ 0x1C00C19E0 (NtfsMapStream.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00C1A64 (NtfsAddRecentlyDeallocated.c)
 *     NtfsReinitializeCachedRunsInTier @ 0x1C0148FF0 (NtfsReinitializeCachedRunsInTier.c)
 *     NtfsDeviceIoControl @ 0x1C015E134 (NtfsDeviceIoControl.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C01CF7E0 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsSetTPMap @ 0x1C01CFA94 (NtfsSetTPMap.c)
 */

int __fastcall NtfsScanEntireBitmap(__int64 a1, __int64 a2, int a3)
{
  PVOID PoolWithTag; // r15
  ULONG SizeOfBitMap; // edx
  __int64 v7; // rsi
  signed __int64 v8; // r12
  ULONG v9; // esi
  ULONG v10; // eax
  ULONG ClearRuns; // r12d
  unsigned __int16 j; // si
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  ULONG v16; // ecx
  unsigned int v17; // r12d
  __int64 *v18; // r12
  __int64 *m; // rsi
  char v20; // al
  ULONG v21; // esi
  ULONG SetBits; // eax
  __int64 v23; // r12
  ULONG ClearBits; // eax
  unsigned int v25; // r11d
  unsigned __int64 v26; // r8
  unsigned __int64 v27; // r9
  ULONG v28; // r10d
  unsigned __int64 v29; // rax
  unsigned int v30; // eax
  int v31; // eax
  char v32; // cl
  ULONG v33; // eax
  ULONG v34; // r10d
  ULONG v35; // esi
  PULONG Buffer; // r9
  ULONG v37; // r8d
  ULONG k; // esi
  signed __int64 v39; // rcx
  signed __int64 v40; // rax
  signed __int64 v41; // rax
  int result; // eax
  char v43; // [rsp+50h] [rbp-328h]
  char v44; // [rsp+51h] [rbp-327h]
  _RTL_BITMAP BitMapHeader; // [rsp+58h] [rbp-320h] BYREF
  unsigned __int16 v46; // [rsp+6Ch] [rbp-30Ch] BYREF
  unsigned int v47; // [rsp+70h] [rbp-308h]
  ULONG v48; // [rsp+74h] [rbp-304h]
  PVOID Bcb; // [rsp+78h] [rbp-300h] BYREF
  PVOID v50; // [rsp+80h] [rbp-2F8h]
  unsigned int v51; // [rsp+88h] [rbp-2F0h]
  signed __int64 v52; // [rsp+90h] [rbp-2E8h]
  int v53; // [rsp+98h] [rbp-2E0h]
  unsigned __int64 v54; // [rsp+A0h] [rbp-2D8h]
  __int64 i; // [rsp+A8h] [rbp-2D0h]
  signed __int64 v56; // [rsp+B0h] [rbp-2C8h]
  __int64 v57; // [rsp+B8h] [rbp-2C0h]
  __int64 v58; // [rsp+C0h] [rbp-2B8h]
  __int64 v59; // [rsp+C8h] [rbp-2B0h]
  __int64 v60; // [rsp+D0h] [rbp-2A8h]
  __int64 v61; // [rsp+D8h] [rbp-2A0h]
  _RTL_BITMAP v62; // [rsp+E0h] [rbp-298h] BYREF
  __int64 *v63; // [rsp+F8h] [rbp-280h]
  PULONG BitMapBuffer[4]; // [rsp+100h] [rbp-278h] BYREF
  __int64 v65; // [rsp+120h] [rbp-258h] BYREF
  signed __int64 v66; // [rsp+128h] [rbp-250h]
  _RTL_BITMAP_RUN RunArray[64]; // [rsp+130h] [rbp-248h] BYREF

  v59 = a2;
  v61 = a1;
  v60 = a2;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0LL;
  BitMapHeader.Buffer = 0LL;
  v47 = 0;
  v51 = 0;
  PoolWithTag = 0LL;
  v50 = 0LL;
  v52 = 0LL;
  v56 = 0LL;
  v44 = 1;
  Bcb = 0LL;
  if ( !a3 )
  {
    if ( (*(_DWORD *)(a2 + 5500) & 1) != 0 )
    {
      v43 = 1;
      if ( !KeAreAllApcsDisabled() )
        goto LABEL_4;
    }
    goto LABEL_39;
  }
  if ( *(__int64 *)(a2 + 1496) >= 1024 )
  {
LABEL_39:
    v43 = 0;
LABEL_4:
    if ( *(_QWORD *)(a2 + 528) )
      NtfsReinitializeCachedRunsInTier();
    if ( *(_QWORD *)(a2 + 536) )
      NtfsReinitializeCachedRunsInTier();
    *(_DWORD *)(a1 + 12) |= 0x800u;
    *(_DWORD *)(a1 + 4) |= 0x40000000u;
    SizeOfBitMap = 0x8000;
    BitMapHeader.SizeOfBitMap = 0x8000;
    v7 = 0LL;
    for ( i = 0LL; ; i = v7 )
    {
      if ( v7 >= *(_QWORD *)(a2 + 296) )
        goto LABEL_29;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        SizeOfBitMap = BitMapHeader.SizeOfBitMap;
      }
      if ( !(v7 % (SizeOfBitMap << 8)) && (unsigned __int8)NtfsAcquirePagingResourceShared(a1, *(_QWORD *)(a2 + 72), 0) )
      {
        NtfsPerformPrefetch(
          *(PFILE_OBJECT *)(*(_QWORD *)(a2 + 72) + 264LL),
          (v7 / BitMapHeader.SizeOfBitMap) << 12,
          0x100000u);
        v13 = *(_QWORD *)(a2 + 72);
        if ( *(_WORD *)v13 != 1794 )
          v13 = *(_QWORD *)(v13 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v13 + 112));
      }
      v8 = v7 & 0xFFFFFFFFFFFF8000uLL;
      v54 = v7 & 0xFFFFFFFFFFFF8000uLL;
      BitMapBuffer[2] = (PULONG)(v7 & 0xFFFFFFFFFFFF8000uLL);
      v9 = (__int64)(*(_QWORD *)(a2 + 296) - (v7 & 0xFFFFFFFFFFFF8000uLL)) < 0x8000
         ? *(_DWORD *)(a2 + 296) - v8
         : 0x8000;
      NtfsMapStream(a1, *(_QWORD *)(a2 + 72), v8 >> 3, (v9 + 7) >> 3, &Bcb, BitMapBuffer);
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer[0], v9);
      if ( !a3 )
      {
        v10 = RtlNumberOfClearBits(&BitMapHeader);
        v52 += v10;
        v56 = v52;
        if ( *(_QWORD *)(a2 + 8064) && ((*(_DWORD *)(a2 + 8084) & 2) != 0 || *(_DWORD *)(a2 + 8056) == 1) )
        {
          v21 = 0;
          while ( 1 )
          {
            SetBits = RtlFindSetBits(&BitMapHeader, 1u, v21);
            v23 = SetBits;
            if ( SetBits == -1 || SetBits < v21 )
              break;
            ClearBits = RtlFindClearBits(&BitMapHeader, 1u, SetBits);
            v21 = ClearBits;
            if ( ClearBits == -1 || ClearBits < (unsigned int)v23 )
              v21 = BitMapHeader.SizeOfBitMap;
            v25 = v21 - v23;
            v58 = v23;
            v8 = v54;
            v26 = (v54 + v58) << *(_BYTE *)(a2 + 488);
            v27 = *(_QWORD *)(a2 + 8104);
            if ( v26 < v27 )
              v28 = 0;
            else
              v28 = (*(_QWORD *)(a2 + 8104) != 0LL) + (unsigned int)((v26 - v27) / *(_QWORD *)(a2 + 8072));
            v57 = v25;
            v29 = v26 + v25 * (unsigned __int64)*(unsigned int *)(a2 + 356) - 1;
            if ( v29 < v27 )
              v30 = 0;
            else
              v30 = (v27 != 0) + (unsigned int)((v29 - v27) / *(_QWORD *)(a2 + 8072));
            if ( !RtlAreBitsSet((PRTL_BITMAP)(a2 + 8056), v28, v30 - v28 + 1) )
            {
              v31 = NtfsSetTPMap(a1, v8 + v58, v57, 1LL);
              if ( v31 >= 0 )
              {
                v32 = 1;
              }
              else
              {
                v32 = 0;
                if ( v31 == -1073741697 )
                  v44 = 0;
              }
              NtfsSendTPMapBitNotSetEvent(a1, a2, v58 + v8, v58 + v57 + v8 - 1, v32);
            }
            if ( v21 >= BitMapHeader.SizeOfBitMap )
              goto LABEL_17;
          }
          v8 = v54;
        }
LABEL_17:
        if ( !v44 )
        {
LABEL_29:
          *(_QWORD *)(a2 + 1496) = 0LL;
          v14 = *(_QWORD *)(a2 + 536);
          if ( v14 )
            *(_QWORD *)(v14 + 136) = 0LL;
          v15 = *(_QWORD *)(a2 + 528);
          if ( v15 )
            *(_QWORD *)(v15 + 136) = 0LL;
          goto LABEL_81;
        }
      }
      NtfsAddRecentlyDeallocated(a1, a2, v8, &BitMapHeader);
      if ( v43 )
        break;
LABEL_19:
      ClearRuns = RtlFindClearRuns(&BitMapHeader, RunArray, 0x40u, 1u);
      if ( ClearRuns )
      {
        for ( j = 0; j < ClearRuns; ++j )
          NtfsAddCachedRun(a1, a2, i + RunArray[j].StartingIndex, RunArray[j].NumberOfBits, 2);
      }
      SizeOfBitMap = BitMapHeader.SizeOfBitMap;
      v7 = BitMapHeader.SizeOfBitMap + i;
    }
    v65 = 0LL;
    v66 = 0LL;
    LODWORD(v65) = *(_DWORD *)(a2 + 356);
    v16 = BitMapHeader.SizeOfBitMap;
    HIDWORD(v65) = BitMapHeader.SizeOfBitMap;
    v66 = v8;
    if ( PoolWithTag )
    {
      v17 = v47;
      if ( 4 * (unsigned __int64)(8 * v47) >= BitMapHeader.SizeOfBitMap )
      {
LABEL_35:
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, v17);
          v53 = NtfsDeviceIoControl(a1, *(_QWORD *)(a2 + 224), 5652562LL, 0LL, &v65, 16, PoolWithTag, v17, 0LL);
          if ( v53 >= 0 )
          {
            *(&v62.SizeOfBitMap + 1) = 0;
            v33 = BitMapHeader.SizeOfBitMap;
            v34 = BitMapHeader.SizeOfBitMap >> 5;
            v35 = BitMapHeader.SizeOfBitMap >> 5;
            v62.SizeOfBitMap = BitMapHeader.SizeOfBitMap;
            Buffer = (PULONG)PoolWithTag;
            v62.Buffer = (PULONG)PoolWithTag;
            v37 = 0;
            v48 = 0;
            while ( v37 < v34 )
            {
              Buffer[v37] |= BitMapHeader.Buffer[v37];
              v48 = ++v37;
              v33 = BitMapHeader.SizeOfBitMap;
              Buffer = v62.Buffer;
            }
            for ( k = 32 * v35; ; ++k )
            {
              v48 = k;
              if ( k >= v33 )
                break;
              if ( RtlTestBit(&BitMapHeader, k) )
                RtlSetBit(&v62, k);
              v33 = BitMapHeader.SizeOfBitMap;
            }
            BitMapHeader.Buffer = (PULONG)PoolWithTag;
          }
          else
          {
            v43 = 0;
            *(_DWORD *)(a2 + 5500) &= ~1u;
          }
        }
        goto LABEL_19;
      }
      ExFreePoolWithTag(PoolWithTag, 0);
      v50 = 0LL;
      v16 = BitMapHeader.SizeOfBitMap;
    }
    v17 = 4 * ((v16 + 31) >> 5);
    v47 = v17;
    v51 = v17;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v17, 0x4246744Eu);
    v50 = PoolWithTag;
    goto LABEL_35;
  }
  v18 = (__int64 *)(a2 + 512);
  for ( m = *(__int64 **)(a2 + 512); ; m = (__int64 *)*m )
  {
    v63 = m;
    if ( m == v18 )
      goto LABEL_39;
    v20 = NtfsPositionCachedLcnByLength((__int64)(m + 10), m[16], 0LL, 0LL, 1, &v46);
    if ( v20 )
      break;
    if ( v46 < *((_WORD *)m + 71) )
      v20 = *(_WORD *)(m[12] + 2LL * v46) != 0xFFFF;
    if ( v20 )
      break;
  }
LABEL_81:
  if ( !a3 )
  {
    v39 = v52;
    *(_QWORD *)(a2 + 304) = v52;
    v40 = *(_QWORD *)(a2 + 8208);
    if ( v40 > v39 )
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8208), v39, v40);
      v39 = *(_QWORD *)(v59 + 304);
    }
    v41 = *(_QWORD *)(a2 + 8216);
    if ( v41 < v39 )
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8216), v39, v41);
    if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFF7F);
    PoolWithTag = v50;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  result = *(_DWORD *)(a1 + 12);
  if ( (result & 0x800) != 0 )
  {
    result &= ~0x800u;
    *(_DWORD *)(a1 + 12) = result;
  }
  return result;
}
