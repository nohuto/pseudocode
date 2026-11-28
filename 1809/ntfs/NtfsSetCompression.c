/*
 * XREFs of NtfsSetCompression @ 0x1C0107A08
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsFlushStreamThroughCache @ 0x1C00023D8 (NtfsFlushStreamThroughCache.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReleaseAllResources @ 0x1C00114C8 (NtfsReleaseAllResources.c)
 *     NtfsTelemetryGuard @ 0x1C0012178 (NtfsTelemetryGuard.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00181F8 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsEnforceReservation @ 0x1C0018220 (NtfsEnforceReservation.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAllocateDiskFullContext @ 0x1C003E100 (NtfsAllocateDiskFullContext.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00BAAB8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsChangeAttributeCompression @ 0x1C01056F8 (NtfsChangeAttributeCompression.c)
 *     NtfsDeleteAllocation @ 0x1C010908C (NtfsDeleteAllocation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsTelemetryCompression @ 0x1C012B350 (NtfsTelemetryCompression.c)
 *     NtfsDeleteReservedBitmap @ 0x1C012FC64 (NtfsDeleteReservedBitmap.c)
 */

__int64 __fastcall NtfsSetCompression(__int64 a1, __int64 a2)
{
  _IRP *v2; // r12
  __int16 v4; // r13
  __int64 v5; // rax
  _WORD *v6; // rbx
  __int64 v7; // r9
  __int64 v8; // r15
  __int64 v9; // rdi
  unsigned int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // rcx
  int v14; // ecx
  _WORD *v15; // r12
  volatile signed __int32 *v16; // rbx
  _DWORD *v17; // rdx
  DWORD v18; // ecx
  int v19; // ebx
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  _DWORD *v23; // r12
  int v24; // eax
  volatile signed __int32 *v25; // rbx
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned int v30; // edx
  _QWORD *v31; // rcx
  __int64 v33; // rcx
  unsigned int j; // ecx
  __int64 v35; // r8
  unsigned int v36; // ebx
  __int64 v37; // r8
  unsigned int i; // eax
  __int64 v39; // rdx
  int v40; // [rsp+20h] [rbp-B8h]
  int v41; // [rsp+28h] [rbp-B0h]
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
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1195246LL);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v35 = 1195247LL;
    goto LABEL_186;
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
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1195261LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v35 = 1195262LL;
    goto LABEL_186;
  }
  v8 = v48;
  if ( (*(_DWORD *)(v48 + 24) & 0x40000) != 0 )
  {
    v36 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1195271LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073740646, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v36;
    v37 = 1195272LL;
    goto LABEL_149;
  }
  if ( v46 && (*(_DWORD *)(v46 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1195283LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v35 = 1195284LL;
    goto LABEL_186;
  }
  if ( !*v6 )
    goto LABEL_8;
  if ( (dword_1C0090350 & 0x400) != 0 )
  {
    v36 = -1073740762;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226534LL, 1195296LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073740762, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v36;
    v37 = 1195297LL;
    goto LABEL_149;
  }
  if ( (unsigned __int16)(*v6 - 1) > 1u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1195317LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v35 = 1195318LL;
LABEL_186:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v35);
    return 3221225485LL;
  }
  v4 = 1;
  if ( !*(_BYTE *)(v48 + 760) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 1195311LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741808, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1195312LL);
    return 3221225488LL;
  }
LABEL_8:
  if ( (*(_DWORD *)(v48 + 4) & 0x2000000) != 0 )
  {
    v36 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1195328LL);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741662, v7, 0);
    if ( !NtfsStatusDebugFlags )
      return v36;
    v37 = 1195329LL;
LABEL_149:
    NtfsStatusTraceAndDebugInternal(0LL, v36, v37);
    return v36;
  }
  v9 = v42;
  if ( *(_QWORD *)(v42 + 16) )
  {
    NtfsAcquirePagingResourceExclusive(a1, v43, 1u);
    v10 = 0;
    v49 = 0;
    while ( v10 < 2 )
    {
      v11 = *(_QWORD *)(a1 + 8LL * v10 + 40);
      if ( !v11 || v11 == v43 )
      {
        *(_QWORD *)(a1 + 8LL * v10 + 40) = v43;
        break;
      }
      v49 = ++v10;
    }
    v56 = 1;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v9, 0);
  v13 = *(_QWORD *)(*(_QWORD *)(v9 + 168) + 320LL);
  if ( v13 && (*(_DWORD *)(v13 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v46) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863958LL, 1195355LL);
    v57 = -1072103338;
    goto LABEL_61;
  }
  v14 = *(_DWORD *)(v9 + 496);
  if ( (v14 & 0x10000) != 0 )
  {
    v44 = -1073741202;
LABEL_70:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v44, 1195360LL);
    v57 = v44;
    goto LABEL_61;
  }
  if ( (v14 & 0x1000000) != 0 )
  {
    v44 = -1073741816;
    goto LABEL_70;
  }
  v15 = (_WORD *)(v9 + 444);
  if ( (*(_WORD *)(v9 + 444) & 0x4000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_76:
      v57 = -1073741808;
      goto LABEL_60;
    }
    v22 = 1195372LL;
LABEL_75:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, v22);
    goto LABEL_76;
  }
  if ( (v14 & 0x400000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_76;
    v22 = 1195380LL;
    goto LABEL_75;
  }
  if ( *(_DWORD *)(v9 + 240) == 160 && !*(_DWORD *)(v9 + 704) )
    NtfsUpdateIndexScbFromAttribute(a1, v9, 0LL, 0);
  if ( (unsigned __int16)(*(_WORD *)v9 - 1795) <= 1u )
  {
    NtfsChangeAttributeCompression(a1, v9, v8, v46, v4 | *v15 & 0xFF00);
    v57 = 0;
LABEL_60:
    v2 = (_IRP *)a2;
LABEL_61:
    v9 = v42;
    goto LABEL_31;
  }
  v16 = (volatile signed __int32 *)(v9 + 184);
  if ( (*(_DWORD *)(v9 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v9, 0LL);
  v57 = NtfsEnforceReservation(a1, v9);
  if ( (v57 & 0x80000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v57, 1195428LL);
    goto LABEL_60;
  }
  v17 = v45;
  v18 = v45[2];
  if ( v18 != -1 )
  {
    if ( !v4 )
    {
      if ( (*v16 & 0x80000) != 0 )
      {
        _InterlockedAnd(v16, 0xFFF7FFFF);
        v17[2] = 0;
        v17[4] = 0;
        v18 = 0;
        v9 = v42;
        v8 = v48;
      }
      if ( !*(_BYTE *)v15 )
        goto LABEL_30;
    }
LABEL_42:
    v47.LowPart = v18;
    v47.HighPart = v17[4];
    if ( v17[6] > 5u )
    {
      NtfsAllocateDiskFullContext(a1, *(_QWORD *)(v9 + 32));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 1195564LL);
      v57 = -1073741697;
    }
    else
    {
      if ( (*v16 & 8) == 0 )
      {
        v52 = *(_QWORD *)(v9 + 456);
        NtfsReleaseAllResources(a1);
        v56 = 0;
        v2 = (_IRP *)a2;
        v19 = NtfsFlushStreamThroughCache(a1, a2, v9, &v47, v40, v41, &v56);
        v57 = v19;
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v9, 0);
        if ( v19 < 0 )
          goto LABEL_31;
        v51 = *(_QWORD *)(v9 + 456);
      }
      if ( v4 )
      {
        if ( NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryCompression(v8, v46 + 16, v52, v51);
        goto LABEL_30;
      }
      if ( !v56 && *(_QWORD *)(v9 + 16) )
      {
        NtfsAcquirePagingResourceExclusive(a1, v43, 1u);
        v20 = 0;
        v50 = 0;
        while ( v20 < 2 )
        {
          v21 = *(_QWORD *)(a1 + 8LL * v20 + 40);
          if ( !v21 || v21 == v43 )
          {
            *(_QWORD *)(a1 + 8LL * v20 + 40) = v43;
            break;
          }
          v50 = ++v20;
        }
        v56 = 1;
      }
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v9, 0);
      v23 = (_DWORD *)(v9 + 496);
      v24 = *(_DWORD *)(v9 + 496);
      if ( (v24 & 0x10000) != 0 )
      {
        v44 = -1073741202;
      }
      else
      {
        if ( (v24 & 0x1000000) == 0 )
        {
          v25 = (volatile signed __int32 *)(v9 + 184);
          if ( (*(_DWORD *)(v9 + 184) & 8) == 0 )
          {
            if ( (signed __int64)(-*(_DWORD *)(v9 + 436) & (*(_QWORD *)(v9 + 32) + *(_DWORD *)(v9 + 436) - 1)) < *(_QWORD *)(v9 + 24) )
            {
              v53 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
              NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
            }
            if ( *(__int16 *)(v9 + 444) < 0 )
            {
              v26 = *(_QWORD *)(v9 + 448);
              if ( v26 <= *(_QWORD *)(v9 + 40) )
                v26 = *(_QWORD *)(v9 + 40);
              v27 = *(_QWORD *)(v9 + 24);
              if ( (__int64)(-*(_DWORD *)(v9 + 436) & (unsigned __int64)(*(_DWORD *)(v9 + 436) - 1 + v26)) < v27 )
              {
                v54 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
                NtfsDeleteAllocation(a1, (v27 >> *(_BYTE *)(v8 + 480)) - 1, 1, 1);
              }
            }
            if ( (*v25 & 0x10) != 0 )
            {
              v28 = *(_QWORD *)(v9 + 168);
              v29 = *(_QWORD *)(v9 + 456);
              if ( *(_QWORD *)(v28 + 160) != v29 )
              {
                *(_QWORD *)(v28 + 160) = v29;
                *(_DWORD *)(*(_QWORD *)(v9 + 168) + 184LL) |= 0x40000000u;
              }
            }
            if ( (*v25 & 1) == 0 )
              _InterlockedOr(v25, 1u);
            v8 = v48;
            v9 = v42;
          }
          NtfsChangeAttributeCompression(a1, v9, v8, v46, *(_WORD *)(v9 + 444) & 0xFF00);
          *(_QWORD *)(v9 + 448) = 0LL;
          if ( (*v25 & 8) == 0 && *(__int16 *)(v9 + 444) >= 0 && *(_QWORD *)(v9 + 576) )
            NtfsDeleteReservedBitmap(v9);
          *v23 &= ~0x40000u;
          goto LABEL_30;
        }
        v44 = -1073741816;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v44, 1195638LL);
      v57 = v44;
    }
    goto LABEL_60;
  }
  if ( (*(_DWORD *)(v9 + 496) & 0x40000) == 0 )
  {
    if ( v4 )
    {
      if ( !*(_QWORD *)(v9 + 264) )
        NtfsCreateInternalAttributeStream(a1, v9, 0, 0, 0LL, 0LL);
      NtfsChangeAttributeCompression(a1, v9, v8, v46, v4 | *v15 & 0xFF00);
      *(_QWORD *)(v9 + 448) = *(_QWORD *)(v9 + 40);
      v17 = v45;
      if ( (*v16 & 0x80000) == 0 )
        _InterlockedOr(v16, 0x80000u);
    }
    else
    {
      if ( !*(_BYTE *)v15 )
        goto LABEL_30;
      if ( (*v16 & 0x80000) != 0 )
        _InterlockedAnd(v16, 0xFFF7FFFF);
    }
    *(_DWORD *)(v9 + 496) |= 0x40000u;
    v17[2] = 0;
    v17[4] = 0;
    v18 = 0;
    v9 = v42;
    v8 = v48;
    goto LABEL_42;
  }
LABEL_30:
  v57 = 0;
  v2 = (_IRP *)a2;
LABEL_31:
  if ( v45[2] != -1 )
  {
    if ( *(_BYTE *)(v9 + 444) )
    {
      if ( (*(_DWORD *)(v9 + 184) & 0x80000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v9 + 184), 0x80000u);
      v9 = v42;
    }
    *(_DWORD *)(v9 + 496) &= ~0x40000u;
  }
  if ( v56 )
  {
    v30 = 0;
    v31 = (_QWORD *)(a1 + 40);
    while ( *v31 != v43 )
    {
      ++v30;
      ++v31;
      if ( v30 >= 2 )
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
          v33 = v43;
          if ( *(_WORD *)v43 != 1794 )
            v33 = *(_QWORD *)(v43 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v33 + 112));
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
    NtfsStatusTraceAndDebugInternal(a1, v57, 1195920LL);
  LOBYTE(v12) = v2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, v2, v57, v12, (v57 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags )
  {
    if ( v57 )
      NtfsStatusTraceAndDebugInternal(0LL, v57, 1195921LL);
  }
  return v57;
}
