/*
 * XREFs of NtfsSetSparse @ 0x1C0124128
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0013560 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001C1EC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsWriteBytes @ 0x1C001CDE8 (NtfsWriteBytes.c)
 *     NtfsReleaseAllResources @ 0x1C001DCE0 (NtfsReleaseAllResources.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002FB4F (_local_unwind_0.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsDeleteAllocation @ 0x1C00B667C (NtfsDeleteAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00BB460 (NtfsPreloadAllocationInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0117070 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsChangeAttributeCompression @ 0x1C01254AC (NtfsChangeAttributeCompression.c)
 *     NtfsDeleteReservedBitmap @ 0x1C014D3A0 (NtfsDeleteReservedBitmap.c)
 */

__int64 __fastcall NtfsSetSparse(__int64 a1, __int64 a2)
{
  char v4; // r12
  __int64 v5; // rdx
  __int64 v6; // r15
  __int64 v7; // rdi
  unsigned int i; // eax
  __int64 v9; // rcx
  int v10; // r8d
  __int64 v11; // rcx
  int v12; // r8d
  __int16 v13; // cx
  __int16 v14; // ax
  __int16 v15; // cx
  __int64 v16; // rdx
  unsigned int v17; // edi
  __int64 v19; // r8
  int v20; // eax
  PVOID PoolWithTag; // r13
  unsigned int v22; // r10d
  unsigned int v23; // ecx
  __int64 v24; // r14
  __int64 v25; // rax
  unsigned int v26; // r12d
  __int64 v27; // r15
  unsigned int j; // eax
  __int64 v29; // rcx
  __int64 v30; // rax
  int v31; // r8d
  signed int v32; // eax
  __int64 v33; // rcx
  int v34; // r8d
  int v35; // eax
  __int64 v36; // r9
  __int64 v37; // rax
  __int64 v38; // rcx
  int v39; // eax
  __int64 v40; // [rsp+0h] [rbp-108h] BYREF
  unsigned int v41; // [rsp+40h] [rbp-C8h]
  unsigned int v42; // [rsp+50h] [rbp-B8h]
  __int64 v43; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v45[2]; // [rsp+68h] [rbp-A0h] BYREF
  int v46[2]; // [rsp+78h] [rbp-90h]
  PVOID v47; // [rsp+80h] [rbp-88h]
  unsigned int v48; // [rsp+88h] [rbp-80h]
  unsigned int v49; // [rsp+8Ch] [rbp-7Ch]
  __int64 v50; // [rsp+90h] [rbp-78h]
  __int64 v51; // [rsp+98h] [rbp-70h]
  int v52[2]; // [rsp+A0h] [rbp-68h] BYREF
  _DWORD *v53; // [rsp+A8h] [rbp-60h]
  __int64 v54; // [rsp+B0h] [rbp-58h]
  __int64 v55; // [rsp+B8h] [rbp-50h] BYREF
  PETHREAD CurrentThread; // [rsp+C0h] [rbp-48h]
  char v57; // [rsp+118h] [rbp+10h]
  unsigned int v58; // [rsp+120h] [rbp+18h]
  unsigned int v59; // [rsp+128h] [rbp+20h]

  v45[1] = &v40;
  v4 = 1;
  v57 = 1;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                       (__int64)v45,
                       &v55,
                       (__int64)&v44,
                       (__int64)&v43,
                       0) != 2 )
  {
    v17 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1192497LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v17;
    v19 = 1192498LL;
LABEL_29:
    NtfsStatusTraceAndDebugInternal(0LL, v17, v19);
    return v17;
  }
  v5 = *(_QWORD *)(a2 + 184);
  if ( *(_DWORD *)(v5 + 16) )
  {
    v4 = **(_BYTE **)(a2 + 24);
    v57 = v4;
  }
  v6 = v45[0];
  if ( *(_BYTE *)(v45[0] + 770LL) < 2u )
  {
    v17 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 1192530LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741156, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v17;
    v19 = 1192531LL;
    goto LABEL_29;
  }
  if ( (*(_DWORD *)(v45[0] + 24LL) & 0x40000) != 0 )
  {
    v17 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1192540LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073740646, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v17;
    v19 = 1192541LL;
    goto LABEL_29;
  }
  if ( (*(_DWORD *)(v45[0] + 4LL) & 0x2000000) != 0 )
  {
    v17 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1192550LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741662, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v17;
    v19 = 1192551LL;
    goto LABEL_29;
  }
  if ( (*(_WORD *)(v43 + 104) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v5 + 48) + 75LL) )
  {
    v17 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1192561LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v17;
    v19 = 1192562LL;
    goto LABEL_29;
  }
  v7 = v44;
  if ( !v4 && (*(_WORD *)(v44 + 444) & 0x4000) != 0 && !*(_QWORD *)(v44 + 488) )
  {
    v17 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1192588LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v17;
    v19 = 1192589LL;
    goto LABEL_29;
  }
  if ( (*(_DWORD *)(v43 + 4) & 0x2000) != 0 )
  {
    v17 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1192600LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v17;
    v19 = 1192601LL;
    goto LABEL_29;
  }
  *(_DWORD *)(a1 + 264) = *(_DWORD *)(v43 + 100);
  NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v7 + 168), 1u);
  for ( i = 0; i < 2; ++i )
  {
    v9 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v9 || v9 == *(_QWORD *)(v7 + 168) )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(v7 + 168);
      break;
    }
  }
  NtfsAcquireExclusiveScbEx(a1, v7, 0);
  v10 = *(_DWORD *)(v7 + 496);
  if ( (v10 & 0x10000) != 0 )
  {
    v42 = -1073741202;
LABEL_61:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v42, 1192623LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v42, 1u, (v42 & 0x80000000) == 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v42, 1192624LL);
    return v42;
  }
  if ( (v10 & 0x1000000) != 0 )
  {
    v42 = -1073741816;
    goto LABEL_61;
  }
  v42 = 0;
  v11 = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 320LL);
  if ( v11 && (*(_DWORD *)(v11 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v43) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863945LL, 1192635LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1072103351, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863945LL, 1192636LL);
    return 3222863945LL;
  }
  if ( v4 )
    goto LABEL_19;
  if ( *(__int16 *)(v7 + 444) >= 0 )
    goto LABEL_19;
  v20 = *(_DWORD *)(v7 + 184);
  if ( (v20 & 0x80000) != 0 || (v20 & 8) != 0 )
    goto LABEL_19;
  PoolWithTag = 0LL;
  v47 = 0LL;
  v22 = 0x100000;
  if ( (v12 & 0x40000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225473LL, 1192665LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741823, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 1192666LL);
    return 3221225473LL;
  }
  v23 = *(_DWORD *)(v7 + 436);
  if ( v23 > 0x100000 )
    v22 = *(_DWORD *)(v7 + 436);
  v58 = v22;
  v24 = (__int64)(-v23 & (*(_QWORD *)(v7 + 32) + (int)(v23 - 1))) >> *(_BYTE *)(v6 + 488);
  v54 = v24;
  do
  {
    v25 = 0LL;
    *(_QWORD *)v46 = 0LL;
    v51 = 0LL;
    while ( v25 < v24 )
    {
      v59 = 1 << *(_BYTE *)(v7 + 446);
      v26 = 0;
      v48 = 0;
      v50 = v25;
      if ( (*(_WORD *)(v7 + 444) & 0x4000) != 0 && !PoolWithTag )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v22, 0x6646744Eu);
        v47 = PoolWithTag;
      }
      NtfsPreloadAllocationInternal(a1, v7, 0, 0LL, (*(__int64 *)(v7 + 24) >> *(_BYTE *)(v6 + 488)) - 1, 0LL);
      while ( *(__int64 *)v46 < v24 )
      {
        v53 = (_DWORD *)(v7 + 436);
        if ( v26 + *(_DWORD *)(v7 + 436) > v58 )
          break;
        CurrentThread = KeGetCurrentThread();
        if ( PsIsThreadTerminating(CurrentThread) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225547LL, 1192748LL);
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741749, a2 != 0, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225547LL, 1192749LL);
          local_unwind_0();
        }
        if ( *(_BYTE *)(a2 + 68) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225760LL, 1192758LL);
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741536, a2 != 0, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 1192759LL);
          local_unwind_0();
        }
        v7 = v44;
        v27 = *(_QWORD *)v46;
        if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
                v44 + 384,
                *(__int64 *)v46,
                (LONGLONG *)v52,
                0LL,
                0LL,
                0LL,
                0LL,
                0LL,
                v41)
          || *(_QWORD *)v52 == -1LL )
        {
          v30 = v50;
          if ( !v26 )
            v30 = v27;
          v50 = v30;
          v26 += *v53;
          v48 = v26;
        }
        else if ( v26 )
        {
          v6 = v45[0];
          PoolWithTag = v47;
          break;
        }
        *(_QWORD *)v46 = v59 + v27;
        v6 = v45[0];
        PoolWithTag = v47;
      }
      if ( v26 )
      {
        if ( PoolWithTag )
          memset(PoolWithTag, 0, v26);
        NtfsWriteBytes(a1, v6, v7, (LARGE_INTEGER)(v50 << *(_BYTE *)(v6 + 488)), (char *)PoolWithTag, v26, 0);
        v51 += v26;
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseAllResources(a1);
        NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v7 + 168), 1u);
        for ( j = 0; ; ++j )
        {
          v49 = j;
          if ( j >= 2 )
            break;
          v29 = *(_QWORD *)(a1 + 8LL * j + 40);
          if ( !v29 || v29 == *(_QWORD *)(v7 + 168) )
          {
            *(_QWORD *)(a1 + 8LL * j + 40) = *(_QWORD *)(v7 + 168);
            break;
          }
        }
        NtfsAcquireExclusiveScbEx(a1, v7, 0);
        v31 = *(_DWORD *)(v7 + 496);
        if ( (v31 & 0x10000) != 0 )
          v32 = -1073741202;
        else
          v32 = (v31 & 0x1000000) != 0 ? 0xC0000008 : 0;
        v42 = v32;
        if ( v32 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, v42, 1192813LL);
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v42, a2 != 0, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, v42, 1192814LL);
          local_unwind_0();
        }
        v33 = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 320LL);
        if ( v33 && (*(_DWORD *)(v33 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v43) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863945LL, 1192821LL);
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1072103351, a2 != 0, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863945LL, 1192822LL);
          local_unwind_0();
LABEL_144:
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741823, a2 != 0, 0);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 1192845LL);
          local_unwind_0();
        }
        else
        {
          if ( *(__int16 *)(v7 + 444) >= 0 )
            goto LABEL_153;
          v35 = *(_DWORD *)(v7 + 184);
          if ( (v35 & 0x80000) != 0 || (v35 & 8) != 0 )
            goto LABEL_153;
          if ( (v34 & 0x40000) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225473LL, 1192844LL);
            goto LABEL_144;
          }
        }
        v24 = (__int64)(-*(_DWORD *)(v7 + 436) & (*(_QWORD *)(v7 + 32) + *(_DWORD *)(v7 + 436) - 1)) >> *(_BYTE *)(v6 + 488);
        v54 = v24;
      }
      v25 = *(_QWORD *)v46;
      v22 = v58;
    }
  }
  while ( v51 );
LABEL_153:
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  v36 = -*(_DWORD *)(v6 + 356) & (*(_QWORD *)(v7 + 32) + *(_DWORD *)(v6 + 356) - 1);
  if ( v36 < *(_QWORD *)(v7 + 24) )
    NtfsDeleteAllocation(
      a1,
      *(_FILE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL) + 48LL),
      (struct _CC_FILE_SIZES *)v7,
      v36 >> *(_BYTE *)(v6 + 488),
      0x7FFFFFFFFFFFFFFFLL,
      1u,
      1);
  if ( (*(_DWORD *)(v7 + 184) & 0x10) != 0 )
  {
    v37 = *(_QWORD *)(v7 + 168);
    v38 = *(_QWORD *)(v7 + 456);
    if ( *(_QWORD *)(v37 + 160) != v38 )
    {
      *(_QWORD *)(v37 + 160) = v38;
      *(_DWORD *)(*(_QWORD *)(v7 + 168) + 184LL) |= 0x40000000u;
    }
  }
  v4 = v57;
  if ( (*(_DWORD *)(v7 + 184) & 1) == 0 )
    _InterlockedOr((volatile signed __int32 *)(v7 + 184), 1u);
  v7 = v44;
LABEL_19:
  v13 = *(_WORD *)(v7 + 444);
  v14 = v13 & 0x7FFF;
  v15 = v13 | 0x8000;
  if ( !v4 )
    v15 = v14;
  NtfsChangeAttributeCompression(a1, v15);
  if ( !v4 )
  {
    v39 = *(_DWORD *)(v7 + 184);
    if ( (v39 & 8) == 0 && (v39 & 0x80000) == 0 && !*(_BYTE *)(v7 + 444) && *(_QWORD *)(v7 + 576) )
      NtfsDeleteReservedBitmap(v7, v16);
  }
  *(_DWORD *)(v7 + 440) = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( NtfsStatusDebugFlags )
  {
    if ( v42 )
      NtfsStatusTraceAndDebugInternal(a1, v42, 1192965LL);
  }
  v17 = v42;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v42, a2 != 0, (v42 & 0x80000000) == 0);
  return v17;
}
