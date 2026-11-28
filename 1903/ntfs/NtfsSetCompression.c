/*
 * XREFs of NtfsSetCompression @ 0x1C0126734
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsTelemetryGuard @ 0x1C0018D7C (NtfsTelemetryGuard.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0019060 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsFlushStreamThroughCache @ 0x1C001B924 (NtfsFlushStreamThroughCache.c)
 *     NtfsEnforceReservation @ 0x1C001C0E8 (NtfsEnforceReservation.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001C1EC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsReleaseAllResources @ 0x1C001DCE0 (NtfsReleaseAllResources.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0020470 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C00401D8 (NtfsAllocateDiskFullContext.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00B39F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C00B667C (NtfsDeleteAllocation.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00FF214 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C010A6E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsChangeAttributeCompression @ 0x1C01254AC (NtfsChangeAttributeCompression.c)
 *     NtfsTelemetryCompression @ 0x1C0126478 (NtfsTelemetryCompression.c)
 *     NtfsDeleteReservedBitmap @ 0x1C014D3A0 (NtfsDeleteReservedBitmap.c)
 */

__int64 __fastcall NtfsSetCompression(__int64 a1, __int64 a2)
{
  _IRP *v2; // r12
  __int16 v4; // r13
  __int64 v5; // rax
  _WORD *v6; // rbx
  __int64 v7; // r15
  __int64 v8; // rdi
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // ecx
  _WORD *v13; // r12
  volatile signed __int32 *v14; // rbx
  _DWORD *v15; // rdx
  DWORD v16; // ecx
  int v17; // ebx
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  _DWORD *v21; // r12
  int v22; // eax
  volatile signed __int32 *v23; // rbx
  __int64 v24; // r9
  __int64 v25; // r9
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rdx
  unsigned int v31; // edx
  _QWORD *v32; // rcx
  __int64 v34; // rcx
  unsigned int j; // ecx
  unsigned int v36; // ebx
  __int64 v37; // r8
  unsigned int i; // eax
  __int64 v39; // rdx
  __int64 v40; // [rsp+20h] [rbp-B8h]
  __int64 v41; // [rsp+28h] [rbp-B0h]
  __int64 v42; // [rsp+40h] [rbp-98h] BYREF
  __int64 v43; // [rsp+48h] [rbp-90h] BYREF
  unsigned int v44; // [rsp+50h] [rbp-88h]
  _DWORD *v45; // [rsp+58h] [rbp-80h]
  __int64 v46; // [rsp+60h] [rbp-78h] BYREF
  LARGE_INTEGER v47; // [rsp+68h] [rbp-70h] BYREF
  __int64 v48; // [rsp+70h] [rbp-68h] BYREF
  unsigned int v49; // [rsp+78h] [rbp-60h]
  unsigned int v50; // [rsp+7Ch] [rbp-5Ch]
  __int64 v51; // [rsp+80h] [rbp-58h]
  __int64 v52; // [rsp+88h] [rbp-50h]
  __int64 v53; // [rsp+90h] [rbp-48h]
  __int64 v54; // [rsp+98h] [rbp-40h]
  char v56; // [rsp+F0h] [rbp+18h] BYREF
  unsigned int v57; // [rsp+F8h] [rbp+20h]

  v2 = (_IRP *)a2;
  v4 = 0;
  v56 = 0;
  v52 = 0LL;
  v51 = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  v45 = (_DWORD *)(v5 - 72);
  v6 = *(_WORD **)(a2 + 24);
  if ( *(_DWORD *)(v5 + 16) < 2u )
  {
    v36 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1185616LL);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v36;
    v37 = 1185617LL;
    goto LABEL_184;
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v48,
                       &v43,
                       (__int64)&v42,
                       (__int64)&v46,
                       0)
     - 2 > 1
    || (*(_DWORD *)(v43 + 4) & 4) != 0 )
  {
    v36 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1185631LL);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v36;
    v37 = 1185632LL;
    goto LABEL_184;
  }
  v7 = v48;
  if ( (*(_DWORD *)(v48 + 24) & 0x40000) != 0 )
  {
    v36 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1185641LL);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073740646, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v36;
    v37 = 1185642LL;
    goto LABEL_184;
  }
  if ( v46 && (*(_DWORD *)(v46 + 4) & 0x2000) != 0 )
  {
    v36 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1185653LL);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v36;
    v37 = 1185654LL;
    goto LABEL_184;
  }
  if ( *v6 )
  {
    if ( (dword_1C008F250 & 0x400) != 0 )
    {
      v36 = -1073740762;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226534LL, 1185666LL);
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073740762, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v36;
      v37 = 1185667LL;
      goto LABEL_184;
    }
    if ( (unsigned __int16)(*v6 - 1) > 1u )
    {
      v36 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1185687LL);
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v36;
      v37 = 1185688LL;
      goto LABEL_184;
    }
    v4 = 1;
    if ( !*(_BYTE *)(v48 + 768) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 1185681LL);
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741808, 1u, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1185682LL);
      return 3221225488LL;
    }
  }
  if ( (*(_DWORD *)(v48 + 4) & 0x2000000) != 0 )
  {
    v36 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1185698LL);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741662, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v36;
    v37 = 1185699LL;
LABEL_184:
    NtfsStatusTraceAndDebugInternal(0LL, v36, v37);
    return v36;
  }
  v8 = v42;
  if ( *(_QWORD *)(v42 + 16) )
  {
    NtfsAcquirePagingResourceExclusive(a1, v43, 1u);
    v9 = 0;
    v49 = 0;
    while ( v9 < 2 )
    {
      v10 = *(_QWORD *)(a1 + 8LL * v9 + 40);
      if ( !v10 || v10 == v43 )
      {
        *(_QWORD *)(a1 + 8LL * v9 + 40) = v43;
        break;
      }
      v49 = ++v9;
    }
    v56 = 1;
  }
  NtfsAcquireExclusiveScbEx(a1, v8, 0);
  v11 = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 320LL);
  if ( v11 && (*(_DWORD *)(v11 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v46) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863958LL, 1185725LL);
    v57 = -1072103338;
    goto LABEL_119;
  }
  v12 = *(_DWORD *)(v8 + 496);
  if ( (v12 & 0x10000) != 0 )
  {
    v44 = -1073741202;
LABEL_65:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v44, 1185730LL);
    v57 = v44;
    goto LABEL_119;
  }
  if ( (v12 & 0x1000000) != 0 )
  {
    v44 = -1073741816;
    goto LABEL_65;
  }
  v13 = (_WORD *)(v8 + 444);
  if ( (*(_WORD *)(v8 + 444) & 0x4000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_71:
      v57 = -1073741808;
LABEL_118:
      v2 = (_IRP *)a2;
LABEL_119:
      v8 = v42;
      goto LABEL_31;
    }
    v20 = 1185742LL;
LABEL_70:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, v20);
    goto LABEL_71;
  }
  if ( (v12 & 0x400000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_71;
    v20 = 1185750LL;
    goto LABEL_70;
  }
  if ( *(_DWORD *)(v8 + 240) == 160 && !*(_DWORD *)(v8 + 704) )
    NtfsUpdateIndexScbFromAttribute(a1, v8, 0LL, 0);
  if ( (unsigned __int16)(*(_WORD *)v8 - 1795) <= 1u )
  {
    NtfsChangeAttributeCompression(a1, v8, v7, v46, v4 | *v13 & 0xFF00);
    v57 = 0;
    goto LABEL_118;
  }
  v14 = (volatile signed __int32 *)(v8 + 184);
  if ( (*(_DWORD *)(v8 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v8, 0LL);
  v57 = NtfsEnforceReservation(a1, v8);
  if ( (v57 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v57, 1185798LL);
    goto LABEL_118;
  }
  v15 = v45;
  v16 = v45[2];
  if ( v16 != -1 )
  {
    if ( !v4 )
    {
      if ( (*v14 & 0x80000) != 0 )
      {
        _InterlockedAnd(v14, 0xFFF7FFFF);
        v15[2] = 0;
        v15[4] = 0;
        v16 = 0;
        v8 = v42;
        v7 = v48;
      }
      if ( !*(_BYTE *)v13 )
        goto LABEL_30;
    }
LABEL_42:
    v47.LowPart = v16;
    v47.HighPart = v15[4];
    if ( v15[6] > 5u )
    {
      NtfsAllocateDiskFullContext(a1, *(_QWORD *)(v8 + 32));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 1185934LL);
      v57 = -1073741697;
    }
    else
    {
      if ( (*v14 & 8) == 0 )
      {
        v52 = *(_QWORD *)(v8 + 456);
        NtfsReleaseAllResources(a1);
        v56 = 0;
        v2 = (_IRP *)a2;
        v17 = NtfsFlushStreamThroughCache(a1, a2, v8, &v47, v40, v41, &v56);
        v57 = v17;
        NtfsAcquireExclusiveScbEx(a1, v8, 0);
        if ( v17 < 0 )
          goto LABEL_31;
        v51 = *(_QWORD *)(v8 + 456);
      }
      if ( v4 )
      {
        if ( NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryCompression(v7, (unsigned __int16 *)(v46 + 16), v52, v51);
        goto LABEL_30;
      }
      if ( !v56 && *(_QWORD *)(v8 + 16) )
      {
        NtfsAcquirePagingResourceExclusive(a1, v43, 1u);
        v18 = 0;
        v50 = 0;
        while ( v18 < 2 )
        {
          v19 = *(_QWORD *)(a1 + 8LL * v18 + 40);
          if ( !v19 || v19 == v43 )
          {
            *(_QWORD *)(a1 + 8LL * v18 + 40) = v43;
            break;
          }
          v50 = ++v18;
        }
        v56 = 1;
      }
      NtfsAcquireExclusiveScbEx(a1, v8, 0);
      v21 = (_DWORD *)(v8 + 496);
      v22 = *(_DWORD *)(v8 + 496);
      if ( (v22 & 0x10000) != 0 )
      {
        v44 = -1073741202;
      }
      else
      {
        if ( (v22 & 0x1000000) == 0 )
        {
          v23 = (volatile signed __int32 *)(v8 + 184);
          if ( (*(_DWORD *)(v8 + 184) & 8) == 0 )
          {
            v24 = -*(_DWORD *)(v8 + 436) & (*(_QWORD *)(v8 + 32) + *(_DWORD *)(v8 + 436) - 1);
            if ( v24 < *(_QWORD *)(v8 + 24) )
            {
              v53 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
              NtfsDeleteAllocation(
                a1,
                *(_FILE_OBJECT **)(v53 + 48),
                (struct _CC_FILE_SIZES *)v8,
                v24 >> *(_BYTE *)(v7 + 488),
                0x7FFFFFFFFFFFFFFFLL,
                1u,
                1);
            }
            if ( *(__int16 *)(v8 + 444) < 0 )
            {
              v25 = *(_QWORD *)(v8 + 448);
              if ( v25 <= *(_QWORD *)(v8 + 40) )
                v25 = *(_QWORD *)(v8 + 40);
              v26 = -*(_DWORD *)(v8 + 436) & (unsigned __int64)(*(_DWORD *)(v8 + 436) - 1 + v25);
              v27 = *(_QWORD *)(v8 + 24);
              if ( v26 < v27 )
              {
                v54 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
                NtfsDeleteAllocation(
                  a1,
                  *(_FILE_OBJECT **)(v54 + 48),
                  (struct _CC_FILE_SIZES *)v8,
                  v26 >> *(_BYTE *)(v7 + 488),
                  (v27 >> *(_BYTE *)(v7 + 488)) - 1,
                  1u,
                  1);
              }
            }
            if ( (*v23 & 0x10) != 0 )
            {
              v28 = *(_QWORD *)(v8 + 168);
              v29 = *(_QWORD *)(v8 + 456);
              if ( *(_QWORD *)(v28 + 160) != v29 )
              {
                *(_QWORD *)(v28 + 160) = v29;
                *(_DWORD *)(*(_QWORD *)(v8 + 168) + 184LL) |= 0x40000000u;
              }
            }
            if ( (*v23 & 1) == 0 )
              _InterlockedOr(v23, 1u);
            v7 = v48;
            v8 = v42;
          }
          NtfsChangeAttributeCompression(a1, v8, v7, v46, *(_WORD *)(v8 + 444) & 0xFF00);
          *(_QWORD *)(v8 + 448) = 0LL;
          if ( (*v23 & 8) == 0 && *(__int16 *)(v8 + 444) >= 0 && *(_QWORD *)(v8 + 576) )
            NtfsDeleteReservedBitmap(v8, v30);
          *v21 &= ~0x40000u;
          goto LABEL_30;
        }
        v44 = -1073741816;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v44, 1186008LL);
      v57 = v44;
    }
    goto LABEL_118;
  }
  if ( (*(_DWORD *)(v8 + 496) & 0x40000) == 0 )
  {
    if ( v4 )
    {
      if ( !*(_QWORD *)(v8 + 264) )
        NtfsCreateInternalAttributeStream(a1, v8, 0, 0, 0LL, 0LL);
      NtfsChangeAttributeCompression(a1, v8, v7, v46, v4 | *v13 & 0xFF00);
      *(_QWORD *)(v8 + 448) = *(_QWORD *)(v8 + 40);
      v15 = v45;
      if ( (*v14 & 0x80000) == 0 )
        _InterlockedOr(v14, 0x80000u);
    }
    else
    {
      if ( !*(_BYTE *)v13 )
        goto LABEL_30;
      if ( (*v14 & 0x80000) != 0 )
        _InterlockedAnd(v14, 0xFFF7FFFF);
    }
    *(_DWORD *)(v8 + 496) |= 0x40000u;
    v15[2] = 0;
    v15[4] = 0;
    v16 = 0;
    v8 = v42;
    v7 = v48;
    goto LABEL_42;
  }
LABEL_30:
  v57 = 0;
  v2 = (_IRP *)a2;
LABEL_31:
  if ( v45[2] != -1 )
  {
    if ( *(_BYTE *)(v8 + 444) )
    {
      if ( (*(_DWORD *)(v8 + 184) & 0x80000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v8 + 184), 0x80000u);
      v8 = v42;
    }
    *(_DWORD *)(v8 + 496) &= ~0x40000u;
  }
  if ( v56 )
  {
    v31 = 0;
    v32 = (_QWORD *)(a1 + 40);
    while ( *v32 != v43 )
    {
      ++v31;
      ++v32;
      if ( v31 >= 2 )
      {
        if ( a1 && *(_DWORD *)(a1 + 20) )
        {
          for ( i = 0; i < 2; ++i )
          {
            v39 = *(_QWORD *)(a1 + 8LL * i + 40);
            if ( !v39 || v39 == v43 )
            {
              *(_QWORD *)(a1 + 8LL * i + 40) = v43;
              goto LABEL_123;
            }
          }
        }
        else
        {
          v34 = v43;
          if ( *(_WORD *)v43 != 1794 )
            v34 = *(_QWORD *)(v43 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v34 + 112));
          if ( a1 )
          {
            for ( j = 0; j < 2; ++j )
            {
              if ( *(_QWORD *)(a1 + 8LL * j + 40) == v43 )
                *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
            }
          }
        }
        break;
      }
    }
  }
LABEL_123:
  if ( NtfsStatusDebugFlags && v57 )
    NtfsStatusTraceAndDebugInternal(a1, v57, 1186290LL);
  NtfsExtendedCompleteRequestInternal(a1, v2, v57, v2 != 0LL, (v57 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags )
  {
    if ( v57 )
      NtfsStatusTraceAndDebugInternal(0LL, v57, 1186291LL);
  }
  return v57;
}
