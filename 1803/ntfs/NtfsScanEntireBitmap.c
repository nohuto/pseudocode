/*
 * XREFs of NtfsScanEntireBitmap @ 0x1C013C5EC
 * Callers:
 *     NtfsDeallocateClusters @ 0x1C00B60E4 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00B8A68 (NtfsAllocateClustersPriv.c)
 *     NtfsGatherAllocationInformation @ 0x1C011A718 (NtfsGatherAllocationInformation.c)
 *     NtfsInitializeClusterAllocation @ 0x1C013C0AC (NtfsInitializeClusterAllocation.c)
 *     NtfsChangeVolumeSize @ 0x1C01BCA54 (NtfsChangeVolumeSize.c)
 *     NtfsGetVolumeData @ 0x1C01C2E28 (NtfsGetVolumeData.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C01CEF28 (NtfsSetDaxAllocAlignmentHint.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C000D530 (NtfsPerformPrefetch.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C00156A4 (NtfsAcquirePagingResourceShared.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C00B6EA4 (NtfsAddRecentlyDeallocated.c)
 *     NtfsMapStream @ 0x1C00B6FE8 (NtfsMapStream.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C00B7D70 (NtfsPositionCachedLcnByLength.c)
 *     NtfsAddCachedRun @ 0x1C00B8574 (NtfsAddCachedRun.c)
 *     NtfsReinitializeCachedRunsInTier @ 0x1C013CE50 (NtfsReinitializeCachedRunsInTier.c)
 *     NtfsDeviceIoControl @ 0x1C0140408 (NtfsDeviceIoControl.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C01A1C70 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsSetTPMap @ 0x1C01A1EE8 (NtfsSetTPMap.c)
 */

int __fastcall NtfsScanEntireBitmap(__int64 a1, __int64 a2, int a3)
{
  PVOID PoolWithTag; // r12
  ULONG SizeOfBitMap; // edx
  __int64 v7; // rsi
  LONGLONG v8; // r15
  __int64 v9; // rsi
  ULONG v10; // esi
  ULONG v11; // eax
  ULONG ClearRuns; // r15d
  unsigned __int16 j; // si
  __int64 v14; // rcx
  ULONG v15; // ecx
  unsigned int v16; // r15d
  __int64 v17; // rax
  __int64 v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rsi
  _QWORD *v21; // r15
  char v22; // al
  ULONG v23; // esi
  ULONG SetBits; // eax
  __int64 v25; // r15
  ULONG ClearBits; // eax
  unsigned int v27; // r11d
  unsigned __int64 v28; // r8
  unsigned __int64 v29; // r9
  ULONG v30; // r10d
  unsigned __int64 v31; // rax
  unsigned int v32; // eax
  int v33; // eax
  char v34; // cl
  ULONG v35; // eax
  ULONG v36; // r9d
  ULONG v37; // esi
  PULONG Buffer; // r10
  ULONG v39; // r8d
  ULONG k; // esi
  signed __int64 v41; // rcx
  signed __int64 v42; // rax
  signed __int64 v43; // rax
  int result; // eax
  char v45; // [rsp+50h] [rbp-338h]
  char v46; // [rsp+51h] [rbp-337h]
  _RTL_BITMAP BitMapHeader; // [rsp+58h] [rbp-330h] BYREF
  unsigned __int16 v48; // [rsp+6Ch] [rbp-31Ch] BYREF
  unsigned int v49; // [rsp+70h] [rbp-318h]
  ULONG v50; // [rsp+74h] [rbp-314h]
  PVOID Bcb; // [rsp+78h] [rbp-310h] BYREF
  unsigned int v52; // [rsp+80h] [rbp-308h]
  PVOID v53; // [rsp+88h] [rbp-300h]
  signed __int64 v54; // [rsp+90h] [rbp-2F8h]
  int v55; // [rsp+98h] [rbp-2F0h]
  LONGLONG v56; // [rsp+A0h] [rbp-2E8h]
  __int64 i; // [rsp+A8h] [rbp-2E0h]
  signed __int64 v58; // [rsp+B0h] [rbp-2D8h]
  __int64 v59; // [rsp+B8h] [rbp-2D0h]
  __int64 v60; // [rsp+C0h] [rbp-2C8h]
  __int64 v61; // [rsp+C8h] [rbp-2C0h]
  __int64 v62; // [rsp+D0h] [rbp-2B8h]
  __int64 v63; // [rsp+D8h] [rbp-2B0h]
  _QWORD *v64; // [rsp+E8h] [rbp-2A0h]
  __int64 v65; // [rsp+F0h] [rbp-298h]
  PULONG BitMapBuffer; // [rsp+F8h] [rbp-290h] BYREF
  _RTL_BITMAP v67; // [rsp+108h] [rbp-280h] BYREF
  _QWORD *v68; // [rsp+118h] [rbp-270h]
  unsigned __int64 v69; // [rsp+120h] [rbp-268h]
  _DWORD v70[2]; // [rsp+130h] [rbp-258h] BYREF
  LONGLONG v71; // [rsp+138h] [rbp-250h]
  _RTL_BITMAP_RUN RunArray[64]; // [rsp+140h] [rbp-248h] BYREF

  v61 = a2;
  v63 = a1;
  v62 = a2;
  v65 = a2;
  v49 = 0;
  v52 = 0;
  PoolWithTag = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v58 = 0LL;
  v46 = 1;
  Bcb = 0LL;
  if ( !a3 )
  {
    if ( (*(_DWORD *)(a2 + 5204) & 1) != 0 )
    {
      v45 = 1;
      if ( !KeAreAllApcsDisabled() )
        goto LABEL_4;
    }
    goto LABEL_46;
  }
  if ( *(__int64 *)(a2 + 1488) >= 1024 )
  {
LABEL_46:
    v45 = 0;
LABEL_4:
    if ( *(_QWORD *)(a2 + 520) )
      NtfsReinitializeCachedRunsInTier();
    if ( *(_QWORD *)(a2 + 528) )
      NtfsReinitializeCachedRunsInTier();
    *(_DWORD *)(a1 + 12) |= 0x800u;
    SizeOfBitMap = 0x8000;
    BitMapHeader.SizeOfBitMap = 0x8000;
    v7 = 0LL;
    for ( i = 0LL; ; i = v7 )
    {
      if ( v7 >= *(_QWORD *)(a2 + 288) )
        goto LABEL_34;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        SizeOfBitMap = BitMapHeader.SizeOfBitMap;
      }
      if ( !(v7 % (SizeOfBitMap << 8)) && NtfsAcquirePagingResourceShared(a1, *(_QWORD *)(a2 + 72), 0) )
      {
        NtfsPerformPrefetch(
          *(PFILE_OBJECT *)(*(_QWORD *)(a2 + 72) + 264LL),
          (v7 / BitMapHeader.SizeOfBitMap) << 12,
          0x100000u);
        v14 = *(_QWORD *)(a2 + 72);
        if ( *(_WORD *)v14 != 1794 )
          v14 = *(_QWORD *)(v14 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v14 + 104));
      }
      v8 = v7 & 0xFFFFFFFFFFFF8000uLL;
      v56 = v8;
      v69 = v7 & 0xFFFFFFFFFFFF8000uLL;
      v9 = *(_QWORD *)(a2 + 288);
      v10 = v9 - v8 < 0x8000 ? v9 - v8 : 0x8000;
      NtfsMapStream(a1, *(_QWORD *)(v65 + 72), (LARGE_INTEGER)(v8 >> 3), (v10 + 7) >> 3, &Bcb, (PVOID *)&BitMapBuffer);
      RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v10);
      if ( !a3 )
      {
        v11 = RtlNumberOfClearBits(&BitMapHeader);
        v54 += v11;
        v58 = v54;
        if ( *(_QWORD *)(a2 + 7784) && ((*(_DWORD *)(a2 + 7804) & 2) != 0 || *(_DWORD *)(a2 + 7776) == 1) )
        {
          v23 = 0;
          while ( 1 )
          {
            SetBits = RtlFindSetBits(&BitMapHeader, 1u, v23);
            v25 = SetBits;
            if ( SetBits == -1 || SetBits < v23 )
              break;
            ClearBits = RtlFindClearBits(&BitMapHeader, 1u, SetBits);
            v23 = ClearBits;
            if ( ClearBits == -1 || ClearBits < (unsigned int)v25 )
              v23 = BitMapHeader.SizeOfBitMap;
            v27 = v23 - v25;
            v60 = v25;
            v8 = v56;
            v28 = (v56 + v60) << *(_BYTE *)(a2 + 480);
            v29 = *(_QWORD *)(a2 + 7824);
            if ( v28 < v29 )
              v30 = 0;
            else
              v30 = (*(_QWORD *)(a2 + 7824) != 0LL) + (unsigned int)((v28 - v29) / *(_QWORD *)(a2 + 7792));
            v59 = v27;
            v31 = v28 + v27 * (unsigned __int64)*(unsigned int *)(a2 + 348) - 1;
            if ( v31 < v29 )
              v32 = 0;
            else
              v32 = (v29 != 0) + (unsigned int)((v31 - v29) / *(_QWORD *)(a2 + 7792));
            if ( !RtlAreBitsSet((PRTL_BITMAP)(a2 + 7776), v30, v32 - v30 + 1) )
            {
              v33 = NtfsSetTPMap(a1, v8 + v60, v59, 1LL);
              if ( v33 >= 0 )
              {
                v34 = 1;
              }
              else
              {
                v34 = 0;
                if ( v33 == -1073741697 )
                  v46 = 0;
              }
              NtfsSendTPMapBitNotSetEvent(a1, a2, v60 + v8, v60 + v59 + v8 - 1, v34);
            }
            if ( v23 >= BitMapHeader.SizeOfBitMap )
              goto LABEL_17;
          }
          v8 = v56;
        }
LABEL_17:
        if ( !v46 )
        {
LABEL_34:
          *(_QWORD *)(a2 + 1488) = 0LL;
          v17 = *(_QWORD *)(a2 + 528);
          if ( v17 )
            *(_QWORD *)(v17 + 136) = 0LL;
          v18 = *(_QWORD *)(a2 + 520);
          if ( v18 )
            *(_QWORD *)(v18 + 136) = 0LL;
          goto LABEL_81;
        }
      }
      NtfsAddRecentlyDeallocated(a1, a2, v8, &BitMapHeader);
      if ( v45 )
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
    v70[0] = *(_DWORD *)(a2 + 348);
    v15 = BitMapHeader.SizeOfBitMap;
    v70[1] = BitMapHeader.SizeOfBitMap;
    v71 = v8;
    if ( PoolWithTag )
    {
      v16 = v49;
      if ( 4 * (unsigned __int64)(8 * v49) >= BitMapHeader.SizeOfBitMap )
      {
LABEL_31:
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, v16);
          v55 = NtfsDeviceIoControl(a1, *(_QWORD *)(a2 + 216), 5652562LL, 0LL, v70, 16, PoolWithTag, v16, 0LL);
          if ( v55 >= 0 )
          {
            v35 = BitMapHeader.SizeOfBitMap;
            v36 = BitMapHeader.SizeOfBitMap >> 5;
            v37 = BitMapHeader.SizeOfBitMap >> 5;
            v67.SizeOfBitMap = BitMapHeader.SizeOfBitMap;
            Buffer = (PULONG)PoolWithTag;
            v67.Buffer = (PULONG)PoolWithTag;
            v39 = 0;
            v50 = 0;
            while ( v39 < v36 )
            {
              Buffer[v39] |= BitMapHeader.Buffer[v39];
              v50 = ++v39;
              v35 = BitMapHeader.SizeOfBitMap;
              Buffer = v67.Buffer;
            }
            for ( k = 32 * v37; ; ++k )
            {
              v50 = k;
              if ( k >= v35 )
                break;
              if ( RtlTestBit(&BitMapHeader, k) )
                RtlSetBit(&v67, k);
              v35 = BitMapHeader.SizeOfBitMap;
            }
            BitMapHeader.Buffer = (PULONG)PoolWithTag;
          }
          else
          {
            v45 = 0;
            *(_DWORD *)(a2 + 5204) &= ~1u;
          }
        }
        goto LABEL_19;
      }
      ExFreePoolWithTag(PoolWithTag, 0);
      v53 = 0LL;
      v15 = BitMapHeader.SizeOfBitMap;
    }
    v16 = 4 * ((v15 + 31) >> 5);
    v49 = v16;
    v52 = v16;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v16, 0x4246744Eu);
    v53 = PoolWithTag;
    goto LABEL_31;
  }
  v19 = (_QWORD *)(a2 + 504);
  v20 = *(_QWORD **)(a2 + 504);
  while ( 1 )
  {
    v64 = v20;
    if ( v20 == v19 )
      goto LABEL_46;
    v21 = v20 - 1;
    v68 = v20 - 1;
    v22 = NtfsPositionCachedLcnByLength((__int64)(v20 + 10), v20[16], 0LL, 0LL, 1, &v48);
    if ( v22 )
      break;
    if ( v48 < *((_WORD *)v21 + 75) )
      v22 = *(_WORD *)(v21[13] + 2LL * v48) != 0xFFFF;
    if ( v22 )
      break;
    v20 = (_QWORD *)*v20;
    v19 = (_QWORD *)(a2 + 504);
  }
LABEL_81:
  if ( !a3 )
  {
    v41 = v54;
    *(_QWORD *)(a2 + 296) = v54;
    v42 = *(_QWORD *)(a2 + 7928);
    if ( v42 > v41 )
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 7928), v41, v42);
      v41 = *(_QWORD *)(v61 + 296);
    }
    v43 = *(_QWORD *)(a2 + 7936);
    if ( v43 < v41 )
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 7936), v41, v43);
    _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFF7F);
    PoolWithTag = v53;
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
