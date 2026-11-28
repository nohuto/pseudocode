/*
 * XREFs of NtfsSetSparse @ 0x1C00B0948
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     TxfIsCurrentHandleInTransaction @ 0x1C000196C (TxfIsCurrentHandleInTransaction.c)
 *     NtfsReleaseAllResources @ 0x1C00020C4 (NtfsReleaseAllResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000AD30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsWriteBytes @ 0x1C0013ED8 (NtfsWriteBytes.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002CEAF (_local_unwind_0.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsChangeAttributeCompression @ 0x1C00B0B6C (NtfsChangeAttributeCompression.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAllocation @ 0x1C00EBE74 (NtfsDeleteAllocation.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsDeleteReservedBitmap @ 0x1C011A038 (NtfsDeleteReservedBitmap.c)
 */

__int64 __fastcall NtfsSetSparse(__int64 a1, __int64 a2)
{
  char v4; // r12
  PVOID PoolWithTag; // r13
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // rdi
  unsigned int i; // eax
  __int64 v12; // rcx
  __int64 v13; // r9
  int v14; // r8d
  __int64 v15; // rcx
  int v16; // r8d
  __int16 v17; // ax
  __int16 v18; // ax
  __int64 v19; // r9
  unsigned int v20; // edi
  __int64 v22; // r8
  int v23; // eax
  unsigned int v24; // r10d
  unsigned int v25; // ecx
  __int64 v26; // r14
  unsigned int v27; // r12d
  __int64 v28; // rax
  __int64 v29; // r9
  __int64 v30; // r15
  unsigned int j; // eax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // r9
  int v35; // r8d
  signed int v36; // eax
  __int64 v37; // rcx
  int v38; // r8d
  int v39; // eax
  __int64 v40; // rax
  __int64 v41; // rcx
  int v42; // eax
  __int64 v43; // [rsp+0h] [rbp-108h] BYREF
  unsigned int v44; // [rsp+50h] [rbp-B8h]
  __int64 *v45; // [rsp+58h] [rbp-B0h]
  int v46[2]; // [rsp+60h] [rbp-A8h]
  int v47[2]; // [rsp+68h] [rbp-A0h] BYREF
  int v48[2]; // [rsp+70h] [rbp-98h] BYREF
  PVOID v49; // [rsp+78h] [rbp-90h]
  unsigned int v50; // [rsp+80h] [rbp-88h]
  unsigned int v51; // [rsp+84h] [rbp-84h]
  __int64 v52; // [rsp+88h] [rbp-80h]
  __int64 v53; // [rsp+90h] [rbp-78h]
  __int64 v54; // [rsp+98h] [rbp-70h] BYREF
  int v55[2]; // [rsp+A0h] [rbp-68h] BYREF
  _DWORD *v56; // [rsp+A8h] [rbp-60h]
  __int64 v57; // [rsp+B0h] [rbp-58h]
  __int64 v58; // [rsp+B8h] [rbp-50h] BYREF
  PETHREAD CurrentThread; // [rsp+C0h] [rbp-48h]
  char v60; // [rsp+118h] [rbp+10h]
  unsigned int v61; // [rsp+120h] [rbp+18h]
  unsigned int v62; // [rsp+128h] [rbp+20h]

  v45 = &v43;
  v4 = 1;
  v60 = 1;
  PoolWithTag = 0LL;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                       (__int64)v48,
                       &v58,
                       (__int64)v47,
                       (__int64)&v54,
                       0) != 2 )
  {
    v20 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201666LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v22 = 1201667LL;
LABEL_29:
    NtfsStatusTraceAndDebugInternal(0LL, v20, v22);
    return v20;
  }
  v7 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v7 + 16) )
  {
    v4 = **(_BYTE **)(a2 + 24);
    v60 = v4;
  }
  v8 = *(_QWORD *)v48;
  if ( *(_BYTE *)(*(_QWORD *)v48 + 762LL) < 2u )
  {
    v20 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 1201699LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v22 = 1201700LL;
    goto LABEL_29;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v48 + 24LL) & 0x40000) != 0 )
  {
    v20 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1201709LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073740646, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v22 = 1201710LL;
    goto LABEL_29;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v48 + 4LL) & 0x2000000) != 0 )
  {
    v20 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1201719LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v22 = 1201720LL;
    goto LABEL_29;
  }
  v9 = v54;
  if ( (*(_WORD *)(v54 + 104) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v7 + 48) + 75LL) )
  {
    v20 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1201730LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v22 = 1201731LL;
    goto LABEL_29;
  }
  v10 = *(_QWORD *)v47;
  if ( !v4 && (*(_WORD *)(*(_QWORD *)v47 + 444LL) & 0x4000) != 0 && !*(_QWORD *)(*(_QWORD *)v47 + 488LL) )
  {
    v20 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1201748LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v22 = 1201749LL;
    goto LABEL_29;
  }
  if ( (*(_DWORD *)(v54 + 4) & 0x2000) != 0 )
  {
    v20 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1201760LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v22 = 1201761LL;
    goto LABEL_29;
  }
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(v54 + 100);
  NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v10 + 168), 1u);
  for ( i = 0; i < 2; ++i )
  {
    v12 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v12 || v12 == *(_QWORD *)(v10 + 168) )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(v10 + 168);
      break;
    }
  }
  NtfsAcquireExclusiveScbEx(a1, v10, 0);
  v14 = *(_DWORD *)(v10 + 496);
  if ( (v14 & 0x10000) != 0 )
  {
    v44 = -1073741202;
LABEL_61:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v44, 1201783LL);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, v44, v13, (v44 & 0x80000000) == 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v44, 1201784LL);
    return v44;
  }
  if ( (v14 & 0x1000000) != 0 )
  {
    v44 = -1073741816;
    goto LABEL_61;
  }
  v44 = 0;
  v15 = *(_QWORD *)(*(_QWORD *)(v10 + 168) + 304LL);
  if ( v15 && (*(_DWORD *)(v15 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v9) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863945LL, 1201795LL);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1072103351, v13, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863945LL, 1201796LL);
    return 3222863945LL;
  }
  if ( v4 )
    goto LABEL_19;
  if ( *(__int16 *)(v10 + 444) >= 0 )
    goto LABEL_19;
  v23 = *(_DWORD *)(v10 + 184);
  if ( (v23 & 0x80000) != 0 || (v23 & 8) != 0 )
    goto LABEL_19;
  v49 = 0LL;
  v24 = 0x100000;
  if ( (v16 & 0x40000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225473LL, 1201825LL);
    LOBYTE(v13) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741823, v13, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 1201826LL);
    return 3221225473LL;
  }
  v25 = *(_DWORD *)(v10 + 436);
  if ( v25 > 0x100000 )
    v24 = *(_DWORD *)(v10 + 436);
  v61 = v24;
  v26 = (__int64)(-v25 & (*(_QWORD *)(v10 + 32) + (int)(v25 - 1))) >> *(_BYTE *)(v8 + 480);
  v57 = v26;
  v27 = 0;
  do
  {
    v28 = 0LL;
    *(_QWORD *)v46 = 0LL;
    v53 = 0LL;
    while ( v28 < v26 )
    {
      v62 = 1 << *(_BYTE *)(v10 + 446);
      v50 = 0;
      v52 = v28;
      if ( (*(_WORD *)(v10 + 444) & 0x4000) != 0 && !PoolWithTag )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v24, 0x6646744Eu);
        v49 = PoolWithTag;
      }
      NtfsPreloadAllocation(a1, v10, 0LL, (*(__int64 *)(v10 + 24) >> *(_BYTE *)(v8 + 480)) - 1);
      while ( *(__int64 *)v46 < v26 )
      {
        v56 = (_DWORD *)(v10 + 436);
        if ( v27 + *(_DWORD *)(v10 + 436) > v61 )
          break;
        CurrentThread = KeGetCurrentThread();
        if ( PsIsThreadTerminating(CurrentThread) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225547LL, 1201908LL);
          LOBYTE(v29) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741749, v29, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225547LL, 1201909LL);
          local_unwind_0();
        }
        if ( *(_BYTE *)(a2 + 68) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225760LL, 1201918LL);
          LOBYTE(v29) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741536, v29, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 1201919LL);
          local_unwind_0();
        }
        v10 = *(_QWORD *)v47;
        v30 = *(_QWORD *)v46;
        if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
                *(_QWORD *)v47 + 384LL,
                *(__int64 *)v46,
                (LONGLONG *)v55,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL)
          || *(_QWORD *)v55 == -1LL )
        {
          v33 = v52;
          if ( !v27 )
            v33 = v30;
          v52 = v33;
          v27 += *v56;
          v50 = v27;
        }
        else if ( v27 )
        {
          v8 = *(_QWORD *)v48;
          PoolWithTag = v49;
          break;
        }
        *(_QWORD *)v46 = v62 + v30;
        v8 = *(_QWORD *)v48;
        PoolWithTag = v49;
      }
      if ( v27 )
      {
        if ( PoolWithTag )
          memset(PoolWithTag, 0, v27);
        NtfsWriteBytes(a1, v8, v10, (LARGE_INTEGER)(v52 << *(_BYTE *)(v8 + 480)), (char *)PoolWithTag, v27, 0);
        v53 += v27;
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseAllResources(a1);
        NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v10 + 168), 1u);
        v27 = 0;
        for ( j = 0; ; ++j )
        {
          v51 = j;
          if ( j >= 2 )
            break;
          v32 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v32 || v32 == *(_QWORD *)(v10 + 168) )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = *(_QWORD *)(v10 + 168);
            break;
          }
        }
        NtfsAcquireExclusiveScbEx(a1, v10, 0);
        v35 = *(_DWORD *)(v10 + 496);
        if ( (v35 & 0x10000) != 0 )
          v36 = -1073741202;
        else
          v36 = (v35 & 0x1000000) != 0 ? 0xC0000008 : 0;
        v44 = v36;
        if ( v36 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v44, 1201973LL);
          LOBYTE(v34) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, a2, v44, v34, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v44, 1201974LL);
          local_unwind_0();
        }
        v37 = *(_QWORD *)(*(_QWORD *)(v10 + 168) + 304LL);
        if ( v37 && (*(_DWORD *)(v37 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v54) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863945LL, 1201981LL);
          LOBYTE(v34) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, a2, -1072103351, v34, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863945LL, 1201982LL);
          local_unwind_0();
LABEL_144:
          LOBYTE(v34) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, a2, -1073741823, v34, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 1202005LL);
          local_unwind_0();
        }
        else
        {
          if ( *(__int16 *)(v10 + 444) >= 0 )
            goto LABEL_154;
          v39 = *(_DWORD *)(v10 + 184);
          if ( (v39 & 0x80000) != 0 || (v39 & 8) != 0 )
            goto LABEL_154;
          if ( (v38 & 0x40000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225473LL, 1202004LL);
            goto LABEL_144;
          }
        }
        v26 = (__int64)(-*(_DWORD *)(v10 + 436) & (*(_QWORD *)(v10 + 32) + *(_DWORD *)(v10 + 436) - 1)) >> *(_BYTE *)(v8 + 480);
        v57 = v26;
        goto LABEL_149;
      }
      v27 = 0;
LABEL_149:
      v28 = *(_QWORD *)v46;
      v24 = v61;
    }
  }
  while ( v53 );
LABEL_154:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( (signed __int64)(-*(_DWORD *)(v8 + 348) & (*(_QWORD *)(v10 + 32) + *(_DWORD *)(v8 + 348) - 1)) < *(_QWORD *)(v10 + 24) )
    NtfsDeleteAllocation(a1, -1, 1, 1);
  if ( (*(_DWORD *)(v10 + 184) & 0x10) != 0 )
  {
    v40 = *(_QWORD *)(v10 + 168);
    v41 = *(_QWORD *)(v10 + 456);
    if ( *(_QWORD *)(v40 + 144) != v41 )
    {
      *(_QWORD *)(v40 + 144) = v41;
      *(_DWORD *)(*(_QWORD *)(v10 + 168) + 168LL) |= 0x40000000u;
    }
  }
  _InterlockedOr((volatile signed __int32 *)(v10 + 184), 1u);
  v10 = *(_QWORD *)v47;
  v4 = v60;
LABEL_19:
  v17 = *(_WORD *)(v10 + 444);
  if ( v4 )
    v18 = v17 | 0x8000;
  else
    v18 = v17 & 0x7FFF;
  NtfsChangeAttributeCompression(a1, v18);
  if ( !v4 )
  {
    v42 = *(_DWORD *)(v10 + 184);
    if ( (v42 & 8) == 0 && (v42 & 0x80000) == 0 && !*(_BYTE *)(v10 + 444) && *(_QWORD *)(v10 + 576) )
      NtfsDeleteReservedBitmap(v10);
  }
  *(_DWORD *)(v10 + 440) = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( NtfsStatusDebugFlags )
  {
    if ( v44 )
      NtfsStatusTraceAndDebugInternal(a1, v44, 1202125LL);
  }
  v20 = v44;
  LOBYTE(v19) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v44, v19, (v44 & 0x80000000) == 0);
  return v20;
}
