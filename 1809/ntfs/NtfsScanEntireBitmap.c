/*
 * XREFs of NtfsScanEntireBitmap @ 0x1C0169490
 * Callers:
 *     NtfsGatherAllocationInformationEx @ 0x1C0059E60 (NtfsGatherAllocationInformationEx.c)
 *     NtfsDeallocateClusters @ 0x1C010B210 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C010E9F4 (NtfsAllocateClustersPriv.c)
 *     NtfsGatherAllocationInformation @ 0x1C0131A10 (NtfsGatherAllocationInformation.c)
 *     NtfsInitializeClusterAllocation @ 0x1C0168CB8 (NtfsInitializeClusterAllocation.c)
 *     NtfsChangeVolumeSize @ 0x1C01DA870 (NtfsChangeVolumeSize.c)
 *     NtfsGetVolumeData @ 0x1C01E0E64 (NtfsGetVolumeData.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C01EE2D0 (NtfsSetDaxAllocAlignmentHint.c)
 * Callees:
 *     NtfsPerformPrefetch @ 0x1C001325C (NtfsPerformPrefetch.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsAcquirePagingShared @ 0x1C00AE998 (NtfsAcquirePagingShared.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C0109E3C (NtfsAddRecentlyDeallocated.c)
 *     NtfsMapStream @ 0x1C010C450 (NtfsMapStream.c)
 *     NtfsPositionCachedLcnByLength @ 0x1C010E2FC (NtfsPositionCachedLcnByLength.c)
 *     NtfsAddCachedRun @ 0x1C0111880 (NtfsAddCachedRun.c)
 *     NtfsDeviceIoControl @ 0x1C01637C0 (NtfsDeviceIoControl.c)
 *     NtfsReinitializeCachedRunsInTier @ 0x1C0169D00 (NtfsReinitializeCachedRunsInTier.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C01BD170 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsSetTPMap @ 0x1C01BD40C (NtfsSetTPMap.c)
 */

int __fastcall NtfsScanEntireBitmap(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r15
  PVOID PoolWithTag; // r14
  __int64 v6; // r12
  __int64 *i; // rsi
  char v8; // al
  unsigned __int16 v9; // si
  __int64 v10; // rdx
  __int64 v11; // rdx
  ULONG SizeOfBitMap; // edx
  __int64 v13; // rsi
  __int64 v14; // rcx
  LONGLONG v15; // r12
  __int64 v16; // rsi
  ULONG v17; // esi
  ULONG v18; // eax
  ULONG v19; // esi
  ULONG SetBits; // eax
  __int64 v21; // r12
  ULONG ClearBits; // eax
  unsigned int v23; // r11d
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r9
  ULONG v26; // r10d
  unsigned __int64 v27; // rax
  unsigned int v28; // eax
  int v29; // eax
  char v30; // cl
  ULONG v31; // ecx
  ULONG v32; // r12d
  ULONG v33; // eax
  ULONG v34; // r9d
  ULONG v35; // esi
  PULONG Buffer; // r10
  ULONG v37; // r8d
  ULONG k; // esi
  ULONG ClearRuns; // r12d
  unsigned __int16 m; // si
  __int64 v41; // rax
  __int64 v42; // rax
  signed __int64 v43; // rcx
  signed __int64 v44; // rax
  signed __int64 v45; // rax
  int result; // eax
  char v47; // [rsp+50h] [rbp-338h]
  char v48; // [rsp+51h] [rbp-337h]
  _RTL_BITMAP BitMapHeader; // [rsp+58h] [rbp-330h] BYREF
  unsigned __int16 v50; // [rsp+6Ch] [rbp-31Ch] BYREF
  ULONG Size; // [rsp+70h] [rbp-318h]
  ULONG Size_4; // [rsp+74h] [rbp-314h]
  PVOID Bcb; // [rsp+78h] [rbp-310h] BYREF
  PVOID v54; // [rsp+80h] [rbp-308h]
  ULONG v55; // [rsp+88h] [rbp-300h]
  signed __int64 v56; // [rsp+90h] [rbp-2F8h]
  __int16 v57; // [rsp+98h] [rbp-2F0h]
  int v58; // [rsp+9Ch] [rbp-2ECh]
  LONGLONG v59; // [rsp+A0h] [rbp-2E8h]
  __int64 j; // [rsp+A8h] [rbp-2E0h]
  signed __int64 v61; // [rsp+B0h] [rbp-2D8h]
  __int64 v62; // [rsp+B8h] [rbp-2D0h]
  __int64 v63; // [rsp+C0h] [rbp-2C8h]
  __int64 v64; // [rsp+C8h] [rbp-2C0h]
  __int64 v65; // [rsp+D0h] [rbp-2B8h]
  __int64 v66; // [rsp+D8h] [rbp-2B0h]
  __int64 *v67; // [rsp+E8h] [rbp-2A0h]
  __int64 v68; // [rsp+F0h] [rbp-298h]
  PULONG BitMapBuffer; // [rsp+F8h] [rbp-290h] BYREF
  _RTL_BITMAP v70; // [rsp+108h] [rbp-280h] BYREF
  unsigned __int64 v71; // [rsp+118h] [rbp-270h]
  _DWORD v72[2]; // [rsp+128h] [rbp-260h] BYREF
  LONGLONG v73; // [rsp+130h] [rbp-258h]
  _RTL_BITMAP_RUN RunArray[64]; // [rsp+140h] [rbp-248h] BYREF

  v64 = a2;
  v3 = a1;
  v66 = a1;
  v65 = a2;
  v68 = a2;
  Size = 0;
  v55 = 0;
  PoolWithTag = 0LL;
  v54 = 0LL;
  v56 = 0LL;
  v61 = 0LL;
  v48 = 1;
  Bcb = 0LL;
  if ( a3 )
  {
    if ( *(__int64 *)(a2 + 1488) < 1024 )
    {
      v6 = a2 + 504;
      for ( i = *(__int64 **)(a2 + 504); ; i = (__int64 *)*i )
      {
        v67 = i;
        if ( i == (__int64 *)v6 )
          break;
        v8 = NtfsPositionCachedLcnByLength((__int64)(i + 10), i[16], 0LL, 0LL, 1, &v50);
        if ( v8 )
          goto LABEL_81;
        a1 = v50;
        if ( v50 < *((_WORD *)i + 71) )
        {
          a1 = i[12];
          v8 = *(_WORD *)(a1 + 2LL * v50) != 0xFFFF;
        }
        if ( v8 )
          goto LABEL_81;
      }
    }
  }
  else if ( (*(_DWORD *)(a2 + 5484) & 1) != 0 )
  {
    v47 = 1;
    if ( !KeAreAllApcsDisabled() )
      goto LABEL_13;
  }
  v47 = 0;
LABEL_13:
  v9 = word_1C0090770;
  v57 = word_1C0090770;
  v10 = *(_QWORD *)(a2 + 520);
  if ( v10 )
    NtfsReinitializeCachedRunsInTier(a1, v10, (unsigned __int16)word_1C0090770);
  v11 = *(_QWORD *)(a2 + 528);
  if ( v11 )
    NtfsReinitializeCachedRunsInTier(a1, v11, v9);
  *(_DWORD *)(v3 + 12) |= 0x800u;
  SizeOfBitMap = 0x8000;
  BitMapHeader.SizeOfBitMap = 0x8000;
  v13 = 0LL;
  for ( j = 0LL; v13 < *(_QWORD *)(a2 + 288); j = v13 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
      SizeOfBitMap = BitMapHeader.SizeOfBitMap;
    }
    if ( !(v13 % (SizeOfBitMap << 8)) && NtfsAcquirePagingShared(v3, *(_QWORD *)(a2 + 72), 0, 0LL) )
    {
      NtfsPerformPrefetch(
        *(PFILE_OBJECT *)(*(_QWORD *)(a2 + 72) + 264LL),
        (v13 / BitMapHeader.SizeOfBitMap) << 12,
        0x100000u);
      v14 = *(_QWORD *)(a2 + 72);
      if ( *(_WORD *)v14 != 1794 )
        v14 = *(_QWORD *)(v14 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v14 + 112));
    }
    v15 = v13 & 0xFFFFFFFFFFFF8000uLL;
    v59 = v15;
    v71 = v13 & 0xFFFFFFFFFFFF8000uLL;
    v16 = *(_QWORD *)(a2 + 288);
    v17 = v16 - v15 >= 0x8000 ? 0x8000 : v16 - v15;
    NtfsMapStream(v3, *(_QWORD *)(v68 + 72), (LARGE_INTEGER)(v15 >> 3), (v17 + 7) >> 3, &Bcb, (PVOID *)&BitMapBuffer);
    RtlInitializeBitMap(&BitMapHeader, BitMapBuffer, v17);
    if ( !a3 )
    {
      v18 = RtlNumberOfClearBits(&BitMapHeader);
      v56 += v18;
      v61 = v56;
      if ( *(_QWORD *)(a2 + 8064) && ((*(_DWORD *)(a2 + 8084) & 2) != 0 || *(_DWORD *)(a2 + 8056) == 1) )
      {
        v19 = 0;
        while ( 1 )
        {
          SetBits = RtlFindSetBits(&BitMapHeader, 1u, v19);
          v21 = SetBits;
          if ( SetBits == -1 || SetBits < v19 )
            break;
          ClearBits = RtlFindClearBits(&BitMapHeader, 1u, SetBits);
          v19 = ClearBits;
          if ( ClearBits == -1 || ClearBits < (unsigned int)v21 )
            v19 = BitMapHeader.SizeOfBitMap;
          v23 = v19 - v21;
          v63 = v21;
          v15 = v59;
          v24 = (v59 + v63) << *(_BYTE *)(a2 + 480);
          v25 = *(_QWORD *)(a2 + 8104);
          if ( v24 < v25 )
            v26 = 0;
          else
            v26 = (*(_QWORD *)(a2 + 8104) != 0LL) + (unsigned int)((v24 - v25) / *(_QWORD *)(a2 + 8072));
          v62 = v23;
          v27 = v24 + v23 * (unsigned __int64)*(unsigned int *)(a2 + 348) - 1;
          if ( v27 < v25 )
            v28 = 0;
          else
            v28 = (v25 != 0) + (unsigned int)((v27 - v25) / *(_QWORD *)(a2 + 8072));
          if ( !RtlAreBitsSet((PRTL_BITMAP)(a2 + 8056), v26, v28 - v26 + 1) )
          {
            v29 = NtfsSetTPMap(v3, v15 + v63, v62, 1LL);
            if ( v29 >= 0 )
            {
              v30 = 1;
            }
            else
            {
              v30 = 0;
              if ( v29 == -1073741697 )
                v48 = 0;
            }
            NtfsSendTPMapBitNotSetEvent(v3, a2, v63 + v15, v63 + v62 + v15 - 1, v30);
          }
          if ( v19 >= BitMapHeader.SizeOfBitMap )
            goto LABEL_54;
        }
        v15 = v59;
      }
LABEL_54:
      if ( !v48 )
        break;
    }
    NtfsAddRecentlyDeallocated(v3, a2, v15, &BitMapHeader);
    if ( !v47 )
      goto LABEL_72;
    v72[0] = *(_DWORD *)(a2 + 348);
    v31 = BitMapHeader.SizeOfBitMap;
    v72[1] = BitMapHeader.SizeOfBitMap;
    v73 = v15;
    if ( PoolWithTag )
    {
      v32 = Size;
      if ( 4 * (unsigned __int64)(8 * Size) >= BitMapHeader.SizeOfBitMap )
        goto LABEL_60;
      ExFreePoolWithTag(PoolWithTag, 0);
      v54 = 0LL;
      v31 = BitMapHeader.SizeOfBitMap;
    }
    v32 = 4 * ((v31 + 31) >> 5);
    Size = v32;
    v55 = v32;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v32, 0x4246744Eu);
    v54 = PoolWithTag;
LABEL_60:
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, v32);
      v58 = NtfsDeviceIoControl(v3, *(_DEVICE_OBJECT **)(a2 + 216), 0x564052u, 0, v72, 0x10u, PoolWithTag, v32, 0LL);
      if ( v58 < 0 )
      {
        v47 = 0;
        *(_DWORD *)(a2 + 5484) &= ~1u;
      }
      else
      {
        v33 = BitMapHeader.SizeOfBitMap;
        v34 = BitMapHeader.SizeOfBitMap >> 5;
        v35 = BitMapHeader.SizeOfBitMap >> 5;
        v70.SizeOfBitMap = BitMapHeader.SizeOfBitMap;
        Buffer = (PULONG)PoolWithTag;
        v70.Buffer = (PULONG)PoolWithTag;
        v37 = 0;
        Size_4 = 0;
        while ( v37 < v34 )
        {
          Buffer[v37] |= BitMapHeader.Buffer[v37];
          Size_4 = ++v37;
          v33 = BitMapHeader.SizeOfBitMap;
          Buffer = v70.Buffer;
        }
        for ( k = 32 * v35; ; ++k )
        {
          Size_4 = k;
          if ( k >= v33 )
            break;
          if ( RtlTestBit(&BitMapHeader, k) )
            RtlSetBit(&v70, k);
          v33 = BitMapHeader.SizeOfBitMap;
        }
        BitMapHeader.Buffer = (PULONG)PoolWithTag;
      }
    }
LABEL_72:
    ClearRuns = RtlFindClearRuns(&BitMapHeader, RunArray, 0x40u, 1u);
    if ( ClearRuns )
    {
      for ( m = 0; m < ClearRuns; ++m )
        NtfsAddCachedRun(v3, a2, j + RunArray[m].StartingIndex, RunArray[m].NumberOfBits, 2);
    }
    SizeOfBitMap = BitMapHeader.SizeOfBitMap;
    v13 = BitMapHeader.SizeOfBitMap + j;
  }
  *(_QWORD *)(a2 + 1488) = 0LL;
  v41 = *(_QWORD *)(a2 + 528);
  if ( v41 )
    *(_QWORD *)(v41 + 136) = 0LL;
  v42 = *(_QWORD *)(a2 + 520);
  if ( v42 )
    *(_QWORD *)(v42 + 136) = 0LL;
LABEL_81:
  if ( !a3 )
  {
    v43 = v56;
    *(_QWORD *)(a2 + 296) = v56;
    v44 = *(_QWORD *)(a2 + 8208);
    if ( v44 > v43 )
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8208), v43, v44);
      v43 = *(_QWORD *)(v64 + 296);
    }
    v45 = *(_QWORD *)(a2 + 8216);
    if ( v45 < v43 )
      _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8216), v43, v45);
    if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
      _InterlockedAnd((volatile signed __int32 *)(a2 + 4), 0xFFFFFF7F);
    PoolWithTag = v54;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  result = *(_DWORD *)(v3 + 12);
  if ( (result & 0x800) != 0 )
  {
    result &= ~0x800u;
    *(_DWORD *)(v3 + 12) = result;
  }
  return result;
}
