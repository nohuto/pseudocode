/*
 * XREFs of NtfsSetSparse @ 0x1C01054C4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000E9C0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReleaseAllResources @ 0x1C00114C8 (NtfsReleaseAllResources.c)
 *     NtfsWriteBytes @ 0x1C0013A88 (NtfsWriteBytes.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00181F8 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C003192F (_local_unwind_0.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsChangeAttributeCompression @ 0x1C01056F8 (NtfsChangeAttributeCompression.c)
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
 *     NtfsDeleteReservedBitmap @ 0x1C012FC64 (NtfsDeleteReservedBitmap.c)
 */

__int64 __fastcall NtfsSetSparse(__int64 a1, __int64 a2)
{
  char v4; // r12
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r14
  __int64 v8; // rdi
  unsigned int i; // eax
  __int64 v10; // rcx
  __int64 v11; // r9
  int v12; // r8d
  __int64 v13; // rcx
  int v14; // r8d
  __int16 v15; // cx
  __int16 v16; // ax
  __int16 v17; // cx
  __int64 v18; // r9
  unsigned int v19; // edi
  __int64 v21; // r8
  int v22; // eax
  PVOID PoolWithTag; // r13
  unsigned int v24; // r10d
  unsigned int v25; // ecx
  __int64 v26; // r15
  __int64 v27; // rax
  unsigned int v28; // r12d
  __int64 v29; // r9
  __int64 v30; // r14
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
  unsigned int v44; // [rsp+40h] [rbp-C8h]
  unsigned int v45; // [rsp+50h] [rbp-B8h]
  __int64 v46; // [rsp+58h] [rbp-B0h] BYREF
  int v47[2]; // [rsp+60h] [rbp-A8h] BYREF
  int v48[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 *v49; // [rsp+70h] [rbp-98h]
  int v50[2]; // [rsp+78h] [rbp-90h]
  PVOID v51; // [rsp+80h] [rbp-88h]
  unsigned int v52; // [rsp+88h] [rbp-80h]
  unsigned int v53; // [rsp+8Ch] [rbp-7Ch]
  __int64 v54; // [rsp+90h] [rbp-78h]
  __int64 v55; // [rsp+98h] [rbp-70h]
  int v56[2]; // [rsp+A0h] [rbp-68h] BYREF
  _DWORD *v57; // [rsp+A8h] [rbp-60h]
  __int64 v58; // [rsp+B0h] [rbp-58h]
  __int64 v59; // [rsp+B8h] [rbp-50h] BYREF
  PETHREAD CurrentThread; // [rsp+C0h] [rbp-48h]
  char v61; // [rsp+118h] [rbp+10h]
  unsigned int v62; // [rsp+120h] [rbp+18h]
  unsigned int v63; // [rsp+128h] [rbp+20h]

  v49 = &v43;
  v4 = 1;
  v61 = 1;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                       (__int64)v48,
                       &v59,
                       (__int64)v47,
                       (__int64)&v46,
                       0) != 2 )
  {
    v19 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1202118LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v19;
    v21 = 1202119LL;
LABEL_33:
    NtfsStatusTraceAndDebugInternal(0LL, v19, v21);
    return v19;
  }
  v6 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v6 + 16) )
  {
    v4 = **(_BYTE **)(a2 + 24);
    v61 = v4;
  }
  v7 = *(_QWORD *)v48;
  if ( *(_BYTE *)(*(_QWORD *)v48 + 762LL) < 2u )
  {
    v19 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 1202151LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741156, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v19;
    v21 = 1202152LL;
    goto LABEL_33;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v48 + 24LL) & 0x40000) != 0 )
  {
    v19 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1202161LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740646, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v19;
    v21 = 1202162LL;
    goto LABEL_33;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v48 + 4LL) & 0x2000000) != 0 )
  {
    v19 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1202171LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v19;
    v21 = 1202172LL;
    goto LABEL_33;
  }
  if ( (*(_WORD *)(v46 + 104) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v6 + 48) + 75LL) )
  {
    v19 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1202182LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v19;
    v21 = 1202183LL;
    goto LABEL_33;
  }
  v8 = *(_QWORD *)v47;
  if ( !v4 && (*(_WORD *)(*(_QWORD *)v47 + 444LL) & 0x4000) != 0 && !*(_QWORD *)(*(_QWORD *)v47 + 488LL) )
  {
    v19 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1202209LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v19;
    v21 = 1202210LL;
    goto LABEL_33;
  }
  if ( (*(_DWORD *)(v46 + 4) & 0x2000) != 0 )
  {
    v19 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1202221LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v5, 0);
    if ( !NtfsStatusDebugFlags )
      return v19;
    v21 = 1202222LL;
    goto LABEL_33;
  }
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(v46 + 100);
  NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v8 + 168), 1u);
  for ( i = 0; i < 2; ++i )
  {
    v10 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v10 || v10 == *(_QWORD *)(v8 + 168) )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(v8 + 168);
      break;
    }
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
  v12 = *(_DWORD *)(v8 + 496);
  if ( (v12 & 0x10000) != 0 )
  {
    v45 = -1073741202;
LABEL_61:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v45, 1202244LL);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v45, v11, (v45 & 0x80000000) == 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v45, 1202245LL);
    return v45;
  }
  if ( (v12 & 0x1000000) != 0 )
  {
    v45 = -1073741816;
    goto LABEL_61;
  }
  v45 = 0;
  v13 = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 320LL);
  if ( v13 && (*(_DWORD *)(v13 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v46) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863945LL, 1202256LL);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1072103351, v11, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863945LL, 1202257LL);
    return 3222863945LL;
  }
  if ( v4 )
    goto LABEL_19;
  if ( *(__int16 *)(v8 + 444) >= 0 )
    goto LABEL_19;
  v22 = *(_DWORD *)(v8 + 184);
  if ( (v22 & 0x80000) != 0 || (v22 & 8) != 0 )
    goto LABEL_19;
  PoolWithTag = 0LL;
  v51 = 0LL;
  v24 = 0x100000;
  if ( (v14 & 0x40000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225473LL, 1202286LL);
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741823, v11, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 1202287LL);
    return 3221225473LL;
  }
  v25 = *(_DWORD *)(v8 + 436);
  if ( v25 > 0x100000 )
    v24 = *(_DWORD *)(v8 + 436);
  v62 = v24;
  v26 = (__int64)(-v25 & (*(_QWORD *)(v8 + 32) + (int)(v25 - 1))) >> *(_BYTE *)(v7 + 480);
  v58 = v26;
  do
  {
    v27 = 0LL;
    *(_QWORD *)v50 = 0LL;
    v55 = 0LL;
    while ( v27 < v26 )
    {
      v63 = 1 << *(_BYTE *)(v8 + 446);
      v28 = 0;
      v52 = 0;
      v54 = v27;
      if ( (*(_WORD *)(v8 + 444) & 0x4000) != 0 && !PoolWithTag )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v24, 0x6646744Eu);
        v51 = PoolWithTag;
      }
      NtfsPreloadAllocationInternal(a1, v8, 0, 0LL, (*(__int64 *)(v8 + 24) >> *(_BYTE *)(v7 + 480)) - 1, 0LL);
      while ( *(__int64 *)v50 < v26 )
      {
        v57 = (_DWORD *)(v8 + 436);
        if ( v28 + *(_DWORD *)(v8 + 436) > v62 )
          break;
        CurrentThread = KeGetCurrentThread();
        if ( PsIsThreadTerminating(CurrentThread) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225547LL, 1202369LL);
          LOBYTE(v29) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741749, v29, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225547LL, 1202370LL);
          local_unwind_0();
        }
        if ( *(_BYTE *)(a2 + 68) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225760LL, 1202379LL);
          LOBYTE(v29) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741536, v29, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 1202380LL);
          local_unwind_0();
        }
        v8 = *(_QWORD *)v47;
        v30 = *(_QWORD *)v50;
        if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
                *(_QWORD *)v47 + 384LL,
                *(__int64 *)v50,
                (LONGLONG *)v56,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                v44)
          || *(_QWORD *)v56 == -1LL )
        {
          v33 = v54;
          if ( !v28 )
            v33 = v30;
          v54 = v33;
          v28 += *v57;
          v52 = v28;
        }
        else if ( v28 )
        {
          v7 = *(_QWORD *)v48;
          PoolWithTag = v51;
          break;
        }
        *(_QWORD *)v50 = v63 + v30;
        v7 = *(_QWORD *)v48;
        PoolWithTag = v51;
      }
      if ( v28 )
      {
        if ( PoolWithTag )
          memset(PoolWithTag, 0, v28);
        NtfsWriteBytes(a1, v7, v8, (LARGE_INTEGER)(v54 << *(_BYTE *)(v7 + 480)), (char *)PoolWithTag, v28, 0);
        v55 += v28;
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseAllResources(a1);
        NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v8 + 168), 1u);
        for ( j = 0; ; ++j )
        {
          v53 = j;
          if ( j >= 2 )
            break;
          v32 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v32 || v32 == *(_QWORD *)(v8 + 168) )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = *(_QWORD *)(v8 + 168);
            break;
          }
        }
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
        v35 = *(_DWORD *)(v8 + 496);
        if ( (v35 & 0x10000) != 0 )
          v36 = -1073741202;
        else
          v36 = (v35 & 0x1000000) != 0 ? 0xC0000008 : 0;
        v45 = v36;
        if ( v36 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v45, 1202434LL);
          LOBYTE(v34) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v45, v34, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v45, 1202435LL);
          local_unwind_0();
        }
        v37 = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 320LL);
        if ( v37 && (*(_DWORD *)(v37 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v46) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863945LL, 1202442LL);
          LOBYTE(v34) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1072103351, v34, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863945LL, 1202443LL);
          local_unwind_0();
LABEL_144:
          LOBYTE(v34) = a2 != 0;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741823, v34, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 1202466LL);
          local_unwind_0();
        }
        else
        {
          if ( *(__int16 *)(v8 + 444) >= 0 )
            goto LABEL_153;
          v39 = *(_DWORD *)(v8 + 184);
          if ( (v39 & 0x80000) != 0 || (v39 & 8) != 0 )
            goto LABEL_153;
          if ( (v38 & 0x40000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225473LL, 1202465LL);
            goto LABEL_144;
          }
        }
        v26 = (__int64)(-*(_DWORD *)(v8 + 436) & (*(_QWORD *)(v8 + 32) + *(_DWORD *)(v8 + 436) - 1)) >> *(_BYTE *)(v7 + 480);
        v58 = v26;
      }
      v27 = *(_QWORD *)v50;
      v24 = v62;
    }
  }
  while ( v55 );
LABEL_153:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( (signed __int64)(-*(_DWORD *)(v7 + 348) & (*(_QWORD *)(v8 + 32) + *(_DWORD *)(v7 + 348) - 1)) < *(_QWORD *)(v8 + 24) )
    NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
  if ( (*(_DWORD *)(v8 + 184) & 0x10) != 0 )
  {
    v40 = *(_QWORD *)(v8 + 168);
    v41 = *(_QWORD *)(v8 + 456);
    if ( *(_QWORD *)(v40 + 160) != v41 )
    {
      *(_QWORD *)(v40 + 160) = v41;
      *(_DWORD *)(*(_QWORD *)(v8 + 168) + 184LL) |= 0x40000000u;
    }
  }
  v4 = v61;
  if ( (*(_DWORD *)(v8 + 184) & 1) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v8 + 184), 1u);
  v8 = *(_QWORD *)v47;
LABEL_19:
  v15 = *(_WORD *)(v8 + 444);
  v16 = v15 & 0x7FFF;
  v17 = v15 | 0x8000;
  if ( !v4 )
    v17 = v16;
  NtfsChangeAttributeCompression(a1, v17);
  if ( !v4 )
  {
    v42 = *(_DWORD *)(v8 + 184);
    if ( (v42 & 8) == 0 && (v42 & 0x80000) == 0 && !*(_BYTE *)(v8 + 444) && *(_QWORD *)(v8 + 576) )
      NtfsDeleteReservedBitmap(v8);
  }
  *(_DWORD *)(v8 + 440) = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( NtfsStatusDebugFlags )
  {
    if ( v45 )
      NtfsStatusTraceAndDebugInternal(a1, v45, 1202586LL);
  }
  v19 = v45;
  LOBYTE(v18) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v45, v18, (v45 & 0x80000000) == 0);
  return v19;
}
